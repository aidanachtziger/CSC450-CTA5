#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>

using namespace std;

// Function to reverse file content and store in another file
void reverseFileContent(const string &inputFile, const string &outputFile) {
    ifstream inFile(inputFile);
    if (!inFile) {
        cerr << "Error opening input file: " << inputFile << endl;
        return;
    }

    // Read entire file content into a string
    string content((istreambuf_iterator<char>(inFile)),
                   (istreambuf_iterator<char>()));
    inFile.close();

    // Reverse the content
    reverse(content.begin(), content.end());

    // Write reversed content to new file
    ofstream outFile(outputFile);
    if (!outFile) {
        cerr << "Error creating output file: " << outputFile << endl;
        return;
    }

    outFile << content;
    outFile.close();
}

int main() {
    string userInput;
    string inputFile = "CSC450_CT5_mod5.txt";
    string outputFile = "CSC450-mod5-reverse.txt";

    // Prompt user for input
    cout << "Enter text to append to " << inputFile << ": ";
    getline(cin, userInput);

    // Append user input to file
    ofstream outFile(inputFile, ios::app);
    if (!outFile) {
        cerr << "Error opening file: " << inputFile << endl;
        return 1;
    }
    outFile << userInput << endl;
    outFile.close();

    cout << "Text successfully appended to " << inputFile << endl;

    // Reverse contents of file into new file
    reverseFileContent(inputFile, outputFile);
    cout << "Reversed contents written to " << outputFile << endl;

    return 0;
}
