#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number n: ";
    cin>>n;
    int temp=n;
    int range=0;
   int reverse=0;
    while(temp>0){
         range=temp%10;
         reverse=(reverse*10)+range;
         temp=temp/10;
    }
    if(reverse==n){
        cout<<"palindrome"<<endl;
    }
    else
    cout << "Not a palindrome";
    return 0;
    }