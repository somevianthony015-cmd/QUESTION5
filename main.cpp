#include <iostream>
using namespace std;

int main() {
    double R1, R2, R3, largest;

    cout << "Enter first resistance (R1): ";
    cin >> R1;
    cout << "Enter second resistance (R2): ";
    cin >> R2;
    cout << "Enter third resistance (R3): ";
    cin >> R3;

    if (R1 > R2 && R1 > R3) {
        largest = R1;
    } 
    else if (R2 > R1 && R2 > R3) {
        largest = R2;
    } 
    else {
        largest = R3;
    }

    cout << "The largest resistance is: " << largest << " ohms" << endl;

    return 0;
}
