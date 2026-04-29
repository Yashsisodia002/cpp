#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

string generatePassword(int length) {
    // Character pool
    const string charset = "abcdefghijklmnopqrstuvwxyz"
                           "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
                           "0123456789"
                           "!@#$%^&*()-_=+";
    
    string password = "";
    int poolSize = charset.length();

    for (int i = 0; i < length; i++) {
        int randomIndex = rand() % poolSize;
        password += charset[randomIndex];
    }
    return password;
}

int main() {
    
    srand(static_cast<unsigned int>(time(0)));
    int length;
    cout << "Enter the desired password length: ";
    cin >> length;
    if (length <= 0) {
        cout << "Please enter a valid length!" << endl;
    } else {
        string newPassword = generatePassword(length);
        cout << "Your generated password is: " << newPassword << endl;
    }
    return 0;
}