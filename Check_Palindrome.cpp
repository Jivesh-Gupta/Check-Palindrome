#include<iostream>
#include<string>
using namespace std;

bool isstringpalindrome(string str){

    int st = 0;
    int end = str.length()-1;

    while(st<=end){
        if(str[st] != str[end]){
            return false;
        }
        st++;
        end--;
    }

    return true;
}

bool isnumberpalindrome(int num){
    
    int original = num;
    int reversed = 0;

    while(num > 0){
        int digit = num%10;
        reversed = reversed * 10 + digit;
        num = num/10;
    }

    return original == reversed;
}

int main(){

    string inpstr;
    cout << "Enter a string: " << endl;
    cin >> inpstr;

    if(isstringpalindrome(inpstr)){
        cout << "The string is Palindrome !!" << endl;
    }
    else{
        cout << "The string is not palindrome !!" << endl;
    }

    int inpnum;
    cout << "Enter a number: " << endl;
    cin >> inpnum;

    if(isnumberpalindrome(inpnum)){
        cout << "The number is palindrmome !!" << endl;
    }
    else{
        cout << "The number is not palindrome !!" << endl;
    }

}