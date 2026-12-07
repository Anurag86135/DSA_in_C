#include <iostream>
using namespace std;

class Calculator {
    public:
    int add(int a, int b) {
        return a+b;
    }
    int add (int a, int b, int c) {
        return a+b+c;
            }
    double add(double a, double b) {
        return a+b;
    }
};
int main(){
    Calculator ca;
    cout<< ca.add(10,20)<<endl;
    return 0;
}