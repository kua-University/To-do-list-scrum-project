#include <iostream>
#include <string>
using namespace std;

int main() {
    string task;

    cout << "Enter your task: ";
    getline(cin, task);

    cout << "\nTask added successfully!\n";
    cout << "Your task: " << task << endl;

    return 0;
}
