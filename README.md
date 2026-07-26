# File Append and Reverse

This project was developed to strengthen my understanding of file input and output in C++. The program accepts text from the user, appends it to an existing input file, reads the complete file, reverses every character, and writes the result to a separate output file.

The program also verifies that the required input file exists and provides error messages when file operations cannot be completed.

## Features

- Verifies that the required input file exists
- Accepts multiple lines of text from the user
- Uses an empty line to end user input
- Appends new text without deleting existing content
- Reads the complete input file into memory
- Reverses every character in the file
- Writes the reversed content to a separate output file
- Replaces previous output when the program runs again
- Reports whether text was appended
- Handles file errors with exceptions
- Includes pseudocode describing the program logic

## Concepts Demonstrated

- File input and output
- Input and output file streams
- Append mode
- Binary file mode
- File truncation
- File-existence checking
- String manipulation
- Character reversal
- Standard Library algorithms
- Stream-buffer iterators
- Functions
- Constants
- Exception handling
- Console input
- Loops and conditional statements
- Pseudocode and program planning

## Technologies Used

- C++
- C++ Standard Library
- Visual Studio Code
- GCC/G++ compiler
- Git
- GitHub
- Terminal / Command Line

## Project Structure

```text
FileAppendAndReverse/
├── Screenshots/
│   ├── CSC450-mod5-reverse.png
│   ├── CSC450_CT5_mod5.png
│   ├── Terminal.png
│   └── pseudocode.png
├── CSC450_CT5_mod5.txt
├── CSC450-mod5-reverse.txt
├── mod5.cpp
├── pseudocode.txt
├── README.md
└── .gitignore
```

- `mod5.cpp` – C++ program implementation
- `CSC450_CT5_mod5.txt` – Seed file and destination for appended text
- `CSC450-mod5-reverse.txt` – Generated file containing the reversed text
- `pseudocode.txt` – Pseudocode describing the program logic
- `Screenshots/` – Input file, output file, terminal, and pseudocode screenshots
- `.gitignore` – Excludes compiled executables and editor files
- `README.md` – Project documentation

## How to Run

### Prerequisites

- A C++ compiler such as `g++`
- Git
- A terminal or command-line environment

Verify that the required tools are installed:

```bash
g++ --version
git --version
```

### Steps

1. Clone the repository:

```bash
git clone https://github.com/aliramirez08/FileAppendAndReverse.git
```

2. Navigate to the project directory:

```bash
cd FileAppendAndReverse
```

3. Confirm that the seed file is present:

```text
CSC450_CT5_mod5.txt
```

The program must be run from the project directory so it can locate this file.

4. Compile the program:

```bash
g++ -std=c++17 -O2 -Wall -Wextra -pedantic mod5.cpp -o file_reverse
```

5. Run the program:

```bash
./file_reverse
```

6. Enter one or more lines of text. Press Enter on an empty line when finished.

The program appends the entered lines to `CSC450_CT5_mod5.txt` and creates or replaces `CSC450-mod5-reverse.txt`.

## Code Examples

### Checking Whether the Input File Exists

```cpp
bool file_exists(const char* path) {
    std::ifstream file(path, std::ios::binary);
    return static_cast<bool>(file);
}
```

This function attempts to open the specified file. The stream converts to `true` when the file opens successfully.

### Appending User Input

```cpp
std::ofstream out(path, std::ios::binary | std::ios::app);

while (true) {
    std::getline(std::cin, line);

    if (line.empty()) {
        break;
    }

    out << line << '\n';
}
```

The `std::ios::app` flag places all new output at the end of the existing file. Entering an empty line stops the input loop.

### Reading the Complete File

```cpp
std::string data(
    std::istreambuf_iterator<char>(in),
    std::istreambuf_iterator<char>()
);
```

Stream-buffer iterators read every character from the input file into a string.

### Reversing the File Contents

```cpp
std::reverse(data.begin(), data.end());
```

The Standard Library `reverse` algorithm reverses all characters in the string, including letters, punctuation, spaces, and newline characters.

### Writing the Reversed File

```cpp
std::ofstream out(
    outputPath,
    std::ios::binary | std::ios::trunc
);

out.write(
    data.data(),
    static_cast<std::streamsize>(data.size())
);
```

The `std::ios::trunc` flag replaces any existing output file contents before writing the newly reversed text.

## Example Output

```text
Enter text to append (empty line to finish):
The end.

Append complete.
Success.
Appended to: CSC450_CT5_mod5.txt
Reversed output: CSC450-mod5-reverse.txt
```

If the user immediately submits an empty line, the program displays:

```text
No lines entered; nothing appended.
Success.
Appended to: CSC450_CT5_mod5.txt
Reversed output: CSC450-mod5-reverse.txt
```

The output file reverses the entire input file character by character. It does not only reverse the order of the lines or the characters within each individual line.

## What I Learned

This project strengthened my understanding of reading from and writing to files in C++. I learned how file-opening modes such as `std::ios::app`, `std::ios::binary`, and `std::ios::trunc` affect file operations.

I also learned how to read an entire file with stream-buffer iterators and reverse its contents with a Standard Library algorithm. Separating the program into file-checking, appending, and reversing functions helped me practice organizing code according to responsibility.

Implementing exception handling helped me understand how a program can report file-operation failures without continuing in an invalid state.

## Future Improvements

- Allow the user to provide custom input and output filenames
- Add an option to reverse individual lines instead of the entire file
- Preserve the original output file with timestamped versions
- Display the number of characters reversed
- Add confirmation before replacing an existing output file
- Process large files in smaller blocks
- Add automated tests for each function
- Add command-line arguments
- Create a menu for append, view, and reverse operations
- Improve handling of empty or missing input files

## Screenshots

### Original and Appended Input File

![Original and Appended Input File](Screenshots/CSC450_CT5_mod5.png)

### Reversed Output File

![Reversed Output File](Screenshots/CSC450-mod5-reverse.png)

### Program Compilation and Output

![Program Compilation and Output](Screenshots/Terminal.png)

### Program Pseudocode

![Program Pseudocode](Screenshots/pseudocode.png)
