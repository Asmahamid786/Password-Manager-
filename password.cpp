#include <iostream>
#include <string>
using namespace std;

int main() {
    string username, password;
    
    cout << "--- Create Account ---" << endl;
    cout << "Set Username: ";
    cin >> username;
    cout << "Set Password: ";
    cin >> password;
    
    cout << "\nAccount Created! Now try to Login.\n" << endl;
    
    string enteredUser, enteredPass;
    cout << "Enter Username: ";
    cin >> enteredUser;
    cout << "Enter Password: ";
    cin >> enteredPass;
    
    if (enteredUser == username && enteredPass == password) {
        cout << "\nLogin Successful! Welcome to the Dashboard." << endl;
    } else {
        cout << "\nLogin Failed! Wrong username or password." << endl;
    }
    
    return 0;
}
