#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void writeFile(string filename) {
    ofstream out(filename);
    if (!out) {
        cout << "Error: cannot open file!" << endl;
        return;
    }
    cout << "Enter text (write END in new line to stop):" << endl;
    string str;
    while (getline(cin, str)) {
        if (str == "END") {
            break;
        }
        out << str << endl;
    }
    out.close();
    cout << "File saved successfully." << endl;
}

void readFile(string filename) {
    ifstream in(filename);
    if (!in) {
        cout << "Error: File not found!" << endl;
        return;
    }
    cout << "--- File Content ---" << endl;
    string str;
    while (getline(in, str)) {
        cout << str << endl;
    }
    in.close();
    cout << "--------------------" << endl;
}

void appendFile(string filename) {
    ofstream out(filename, ios::app);
    if (!out) {
        cout << "Error: cannot open file!" << endl;
        return;
    }
    cout << "Enter text to add (write END to stop):" << endl;
    string str;
    while (getline(cin, str)) {
        if (str == "END") {
            break;
        }
        out << str << endl;
    }
    out.close();
    cout << "Text added successfully." << endl;
}

int main() {
    int choice;
    string name;
    
    do {
        cout << "--- SIMPLE NOTEPAD ---" << endl;
        cout << "1. Write File" << endl;
        cout << "2. Read File" << endl;
        cout << "3. Append File" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        cin.ignore();
        
        switch (choice) {
            case 1:
                cout << "Enter file name: ";
                getline(cin, name);
                writeFile(name);
                break;
            case 2:
                cout << "Enter file name to read: ";
                getline(cin, name);
                readFile(name);
                break;
            case 3:
                cout << "Enter file name to append: ";
                getline(cin, name);
                appendFile(name);
                break;
            case 4:
                cout << "Bye Bye!" << endl;
                break;
            default:
                cout << "Wrong choice! Try again." << endl;
                break;
        }
    } while (choice != 4);
    
    return 0;
}