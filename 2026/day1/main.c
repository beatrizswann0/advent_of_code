
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define TABLE_SIZE 1000 //defines that the table will have 1000 positions

typedef struct {
    int key;
    int frequency;
} HashEntry;

int main() {

    FILE *file /*pointer to the archive*/ = fopen("ids.txt", "r"); /*open the arquive on read mode*/
    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    HashEntry table[TABLE_SIZE] = {0}; //creating hash tablle and initializes all camps at 0

    // initialize the table
    for (int i = 0; i < TABLE_SIZE; i++) {
        table[i].key = i;
    }

    char id[32];

    // read IDs from the file
    while (fscanf/*reads and put in id*/(file, "%31s"/*limits reading to 31 carcters leaving space for \0*/, id) == 1) {

        // check if the ID has exactly 3 digits
        if (strlen(id) != 3 ||
            !isdigit((unsigned char)id[0]) ||
            !isdigit((unsigned char)id[1]) ||
            !isdigit((unsigned char)id[2])) {
            continue;
        }

        // convert the ID into an integer
        /* 
        
        example 

        if the id is 027 then it will be

        (0x100) + (2x10) + 7 = 27
        
        we need to do the -0 too because of the codes in tha ASCII table. it converts to their integer value
        
        */
        int key = (id[0] - '0') * 100 + (id[1] - '0') * 10 + (id[2] - '0');

        // update frequency
        table[key].frequency++;

        /*because the key value corresponds to the table id, we can check the frequency withou searching the ID in other positions*/
    }

    fclose(file);

    // find the top 3 IDs
    for (int i = 0; i < 3; i++) {

        int max_frequency = 0;
        int max_id = -1;

        for (int j = 0; j < TABLE_SIZE; j++) {

            if (table[j].frequency > max_frequency) {
                max_frequency = table[j].frequency;
                max_id = j;
            }
        }

        if (max_id == -1) {
            break;
        }

        printf("ID: %03d | Frequency: %d\n",
               max_id, max_frequency);

        // remove the selected ID from consideration
        table[max_id].frequency = 0;
    }

    return 0;
}