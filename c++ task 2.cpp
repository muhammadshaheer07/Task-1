#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void registerUser() {
    string username, password;
    cout << "Enter username: ";
    cin >> username;

    // Check if user already exists
    ifstream check((username + ".txt").c_str());
    if (check.is_open()) {
        cout << "User already exists!" << endl;
        check.close();
        return;
    }

    cout << "Enter password: ";
    cin >> password;

    ofstream file((username + ".txt").c_str());
    if (!file.is_open()) {
        cout << "Error creating file!" << endl;
        return;
    }

    file << username << endl;
    file << password << endl;
    file.close();

    cout << "Registration successful!" << endl;
}

void loginUser() {
    string username, password, u, p;
    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;

    ifstream file((username + ".txt").c_str());
    if (!file.is_open()) {
        cout << "User not found!" << endl;
        return;
    }

    file >> u >> p;
    file.close();

    if (u == username && p == password)
        cout << "Login successful!" << endl;
    else
        cout << "Invalid credentials!" << endl;
}

int main() {
    int choice;
    cout << "1. Register\n2. Login\nChoice: ";
    cin >> choice;

    if (choice == 1)
        registerUser();
    else if (choice == 2)
        loginUser();
    else
        cout << "Invalid choice!" << endl;

    return 0;
}

