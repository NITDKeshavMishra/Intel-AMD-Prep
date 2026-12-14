#include <iostream>
using namespace std;

int main(){
    int a = 10;
    int* ptr=&a;
    int** parptr=&ptr;
    cout<<&a<<endl;
    cout<<ptr<<endl;
    cout<<parptr<<endl;
    cout<<&parptr<<endl;
    cout<<*ptr<<endl; //dereferencing pointer
    return 0;
}