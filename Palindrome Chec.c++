#include <iostream>
#include <string>
using namespace std;

int main() {
    string text;
    cout << "Enter word: ";
    cin >> text;

    string rev = string(text.rbegin(), text.rend());
    if (rev == text) cout << "It's a palindrome!\n";
    else cout << "Not a palindrome.\n";
    return 0;
}
