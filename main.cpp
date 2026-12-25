// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 6 - Task 1: Recursive Binary to Decimal Conversion

#include <iostream>
using namespace std;

int binaryToDecimal(long long binary, int power) {
    if (binary == 0) {
        return 0;
    }
    int lastDigit = binary % 10;
    return lastDigit * power + binaryToDecimal(binary / 10, power * 2);
}

int main() {
    long long binary;
    cout << "Enter a binary number: ";
    cin >> binary;
    cout << "Decimal = " << binaryToDecimal(binary, 1) << endl;
    return 0;
}
