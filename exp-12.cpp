#include <iostream>
using namespace std;
class Complex {
    int a, b;
public:
    Complex(int r = 0, int i = 0) {
        a = r;
        b    = i;
    }
    void operator-() {
        a = -a;
        b = -b;
    }
    Complex operator+(Complex c) {
        Complex temp;
        temp.a = a + c.a;
        temp.b = b + c.b;
        return temp;
    }
    void display() {
        cout << a << " + " << b << "i" << endl;
    }
};
int main() {
    Complex c1(3, 4), c2(2, 5), c3;
    cout << "First Complex Number: ";
    c1.display();
    -c1;
    cout << "After Unary (-): ";
    c1.display();
    c3 = c1 + c2;
    cout << "After Binary (+): ";
    c3.display();
    return 0;
}