#include <iostream>
using namespace std;

int main() {

    int x = 5;
    int y = 2;

    int z = x & y;
    int k = x | y;
    int l = x >> 1;
    int m = x ^ y;
    int n = x << 2;

    cout << "z:" << z << endl;
    cout << "k:" << k << endl;
    cout << "l:" << l << endl;
    cout << "m:" << m << endl;
    cout << "n:" << n << endl;

   
    return 0;
}