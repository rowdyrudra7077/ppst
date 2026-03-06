#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number n: ";
    cin >> n;

    int i = 2 , r = 1;
    while(i<=n/2 && r != 0) {
        r = n%i;
        i = i+1;
    }
    if(r!=0)
    cout << "Prime number" << endl;
    else 
    cout << "Not Prime" << endl;
    return 0;
}