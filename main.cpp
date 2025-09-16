#include <iostream>
#include <string>
# include <fstream>

using namespace std;
void writing();
void reading();

int main() {
    cout << "(1) Write \n";
    cout << "(2) Read \n";
    int choice;
    cin >> choice;

    if(choice == 1) {
        writing();
    } else if (choice==2) {
        reading();
    }


}


void writing() {
    // writing


    ofstream outFile("main.txt", ios::app); //creating a txt file, ios::app--to append new data..
    if (outFile.is_open()) {
        outFile << "Hello There \n";
        outFile.close();
    } else {
        cout << "Cant open the file";
        
    }
}


void reading() {
    ifstream inFile("main.txt");
    string line;
    getline(inFile, line);
    cout << line << endl;
    inFile.close();
}