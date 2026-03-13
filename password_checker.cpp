#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string password;
    bool hasUpper = false;
    bool hasLower = false;
    bool hasDigit = false;
    bool hasSpecial = false;

    cout << "Enter a password: ";
    cin >> password;

    for (char c : password) {
        if (isupper(c)) {
            hasUpper = true;
        }
        else if (islower(c)) {
            hasLower = true;
        }
        else if (isdigit(c)) {
            hasDigit = true;
        }
        else {
            hasSpecial = true;
        }
    }

    int strength = hasUpper + hasLower + hasDigit + hasSpecial;

    if (strength == 4) {
        cout << "Password Strength: STRONG" << endl;
    }
    else if (strength >= 2) {
        cout << "Password Strength: MEDIUM" << endl;
    }
    else {
        cout << "Password Strength: WEAK" << endl;
    }

    return 0;
}
