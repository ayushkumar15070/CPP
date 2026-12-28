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

    cout << "Hello another world \n";

    // adding the new line this one is the comment which won't get executed when we run the program

    cout << "Hello another time \n";
    // we can use \n as well as the endl following << this operator 
    cout << "Hello another time world" << endl;

    int num1 = 121212;

    cout << num1;
    return 0;
}