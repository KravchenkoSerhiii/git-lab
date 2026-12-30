#include <fstream>
#include <iostream>
#include <sstream>
#include <string>

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cerr << "Usage: textstat <file>\n";
        return 1;
    }
    std::ifstream file(argv[1]);
    if (!file) {
        std::cerr << "Cannot open file\n";
        return 1;
    }
    int lines = 0, words = 0, chars = 0;
    std::string line, word;
    while (std::getline(file, line)) {
        ++lines;
        chars += line.size();
        std::istringstream stream(line);
        while (stream >> word) ++words;
    }
    std::cout << "Lines: " << lines << "\n";
    std::cout << "Words: " << words << "\n";
    std::cout << "Bytes: " << chars << "\n";
    return 0;
}
// тимчасовий рядок
