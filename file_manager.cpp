#include <iostream>
#include <fstream>
using namespace std;

void writeFile() {
    ofstream file("data.txt");

    if (!file) {
        cout << "Error creating file!" << endl;
        return;
    }

    string text;
    cout << "Enter text to write: ";
    cin.ignore();
    getline(cin, text);

    file << text << endl;
    file.close();

    cout << "Data written successfully." << endl;
}

void appendFile() {
    ofstream file("data.txt", ios::app);

    if (!file) {
        cout << "Error opening file!" << endl;
        return;
    }

    string text;
    cout << "Enter text to append: ";
    cin.ignore();
    getline(cin, text);

    file << text << endl;
    file.close();

    cout << "Data appended successfully." << endl;
}

void readFile() {
    ifstream file("data.txt");

    if (!file) {
        cout << "File not found!" << endl;
        return;
    }

    string line;

    cout << "\n--- File Content ---" << endl;

    while (getline(file, line)) {
        cout << line << endl;
    }

    file.close();
}

int main() {
    int choice;

    while (true) {
        cout << "\n===== FILE MANAGEMENT TOOL =====" << endl;
        cout << "1. Write File" << endl;
        cout << "2. Append File" << endl;
        cout << "3. Read File" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                writeFile();
                break;

            case 2:
                appendFile();
                break;

            case 3:
                readFile();
                break;

            case 4:
                exit(0);

            default:
                cout << "Invalid choice!" << endl;
        }
    }

    return 0;
}
