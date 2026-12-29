# Finding the Three Most Frequent IDs

The program reads a `.txt` file containing three-digit IDs and identifies the three IDs that appear most frequently.

### 1. File Reading
- Opens `ids.txt` using `fopen()`.
- Reads one ID at a time using `fscanf()`.
- Continues reading until reaching the end of the file.

### 2. Conversion
- Converts the ID from a string into an integer.

### 3. Frequency Counting
- Uses a table with 1,000 positions, representing all possible three-digit IDs (000–999).
- Each position stores an ID (`key`) and its frequency (`frequency`).
- Increments the corresponding frequency every time an ID appears.

### 4. Finding the Top 3
- Iterates through the table to find the ID with the highest frequency.
- Prints the ID and its occurrence count.
- Sets its frequency to zero to prevent selecting it again.
- Repeats the process three times.