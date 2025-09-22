#include <iostream>
using namespace std;
#include "src/addOne.hpp"

int main() {
    int x = 3;

    cout << "x: " << x << endl;
    cout << "Adding One by Value: " << addOne_value(x) << endl;
    cout << "x: " << x << endl;
    cout << "Adding One by Reference...";
    addOne_reference(x);
    cout << "\nx: " << x << endl;
    cout << "Adding One by Reference...";
    addOne_reference(x);
    cout << "\nx: " << x << endl;

    return 0;
}
