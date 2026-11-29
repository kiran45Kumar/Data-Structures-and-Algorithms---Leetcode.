#include <iostream>
#include <vector>
using namespace std;

bool isPalindrome(int x){
    int original = x;
    int rev = 0;
    while(x > 0){
        int digit = x % 10;
        rev = rev * 10 + digit;
        x /= 10;
    }

    if(rev == original){
        return true;
    } else {
        return false;
    }
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    if (isPalindrome(num)) {
        cout << num << " is a palindrome." << endl;
    } else {
        cout << num << " is not a palindrome." << endl;
    }

    return 0;
}