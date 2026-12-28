#include <iostream>
using namespace std;


int add(int a, int b){
    return a + b;
}

int main(){
    cout << "Hello world" << endl;
    int a = 20;
    int b = 34;
    cout << a + b << endl;

    int x = 23;
    int y = 45;
    cout << add(x, y) << endl;

    cout << "Hello another world";
    return 0;
}