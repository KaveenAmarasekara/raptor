#include <iostream>
#include <fstream>

using namespace std;

void getInput()
{
    string fileName;

    cout << "Enter the file name: ";
    cin >> fileName;

    if(fileName.empty()){
        cout << "File name cannot be empty." << endl;
        return;
    }
}

void readFile(string fileName)
{
    ifstream file(fileName);

    if(!file.is_open()){
        cerr << "Error: Failed to open file" << fileName << endl;
        return;
    }

    else if (file.peek() == ifstream::traits_type::eof()) {
        cerr << "Error: File is empty"<< endl;
        return;
    }
    else if (file.bad()) {
        cerr << "Error: An I/O error occurred while reading the file" << fileName << endl;
        return;
    }

    while (!file.eof()) {
        stringstream buffer;
        buffer << file.rdbuf();
    }
}

void writeFile()
{
}

void getPlainText()
{
}

void vernam_encrypt()
{
}

void vernam_decrypt()
{
}