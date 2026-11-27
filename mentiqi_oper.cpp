#include <iostream>
using namespace std;
int main() {
    // mentiqi operatorlar
    // 1. && bu and operatorudur
    int a(5), b(10), c(7);
    bool result = (a < b) && (c > 10);
    cout << boolalpha << result << endl;
    // 2. || bu or operatorudur
    bool result1 = (a <= b) || (c > 10);
    cout << boolalpha << result1 << endl;
    // 2. ! bu not operatorudur
    bool result2 = ! (a <= b);
    cout << boolalpha << result2 << endl;

    return 0;
}