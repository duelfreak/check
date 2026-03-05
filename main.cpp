#include <iostream>
using namespace std;

// Intended to return factorial of n
int brokenFactorial(int n) {
    if (n == 0) //changed from (n == 1)
        return 1;//changed from "return;". function must return a value
    return n * brokenFactorial(n - 1);//moved n * dataType.
}

// Intended to return sum from 1 to n
int mysterySum(int n) {
    if (n == 1)//changed from (n<=1)
        return 1;
    return n + mysterySum(n - 1);//moved n + dataType.
}

int main() {
    int num = 5;
    cout << "Factorial of " << num << ": " << brokenFactorial(num) << endl;
    cout << "Sum to " << num << ": " << mysterySum(num) << endl;
    return 0;
}
