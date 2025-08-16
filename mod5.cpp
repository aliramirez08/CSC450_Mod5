#include <algorithm>
#include <fstream>
#include <iostream>
#include <iterator>
#include <string>

// Constants required by the assignment
// Changed from constexpr to const, as constexpr may not be supported by older compilers.
const char* kInput  = "CSC450_CT5_mod5.txt";
const char* kOutput = "CSC450-mod5-reverse.txt";

// This function checks if a file exists at the given path.
bool file_exists(const char* path) {
    std::ifstream f(path, std::ios::binary);
    return static_cast<bool>(f);
}

// This function gets user input and appends it to the specified file.
void append_user_input(const char* path) {
    std::cout << "Enter text to append (empty line to finish):\n";
    std::ofstream out(path, std::ios::binary | std::ios::app);
    if (!out) {
        throw std::runtime_error(std::string("Could not open for append: ") + path);
    }
    std::string line;
    bool wroteAny = false;
    // Read lines from the console until an empty line is entered.
    while (true) {
        std::getline(std::cin, line);
        if (line.empty()) break;
        out << line << '\n';
        wroteAny = true;
    }
    out.flush();
    std::cout << (wroteAny ? "Append complete.\n" : "No lines entered; nothing appended.\n");
}

// This function reads the content of one file, reverses it, and writes it to another file.
void reverse_file(const char* inputPath, const char* outputPath) {
    std::ifstream in(inputPath, std::ios::binary);
    if (!in) {
        throw std::runtime_error(std::string("Could not open for read: ") + inputPath);
    }
    // Read the entire file content into a single string.
    std::string data((std::istreambuf_iterator<char>(in)),
                     std::istreambuf_iterator<char>());

    // Reverse the string in-place.
    std::reverse(data.begin(), data.end());

    std::ofstream out(outputPath, std::ios::binary | std::ios::trunc);
    if (!out) {
        throw std::runtime_error(std::string("Could not open for write: ") + outputPath);
    }
    // Write the reversed data to the output file.
    out.write(data.data(), static_cast<std::streamsize>(data.size()));
    out.flush();
}

int main() {
    try {
        if (!file_exists(kInput)) {
            std::cerr << "ERROR: '" << kInput << "' not found in the current folder.\n"
                         "Place the provided seed file here (do not delete its first three lines) and run again.\n";
            return 1;
        }

        // Call the functions to handle the program's logic.
        append_user_input(kInput);
        reverse_file(kInput, kOutput);

        std::cout << "Success.\n"
                     "Appended to: " << kInput << "\n"
                     "Reversed output: " << kOutput << "\n";
        return 0;
    } catch (const std::exception& ex) {
        std::cerr << "Failure: " << ex.what() << "\n";
        return 2;
    }
}