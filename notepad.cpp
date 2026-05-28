#include "notepad.h"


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
    
    cout << " File Content " << endl;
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