#include <iostream>
#include <vector>
#include <string>


using namespace std;

string generatePassword(int length) {
    string characters = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    string result = "";

    for (int i = 0; i < length; i++ ) {
        int randomIndex = rand() % characters.length();
        result += characters[randomIndex];

    }
    return result;
}



int main() {
    int length_;

    cout << "Length of the password?: " <<endl;
    cin >> length_;
    cout << generatePassword(length_) << endl;

    return 0;
}