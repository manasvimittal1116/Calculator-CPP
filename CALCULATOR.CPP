#include<bits/stdc++.h>
using namespace std ;

int main(){

    cout << "------CALCULATOR------" << endl ;

    float num1 , num2 ;
    char op ;

    cout << " Enter num1 : " << endl;
    cin >> num1 ;

    cout << "Enter operator (+,-,*,/,%,^) : " << endl ;
    cin >> op ;

    cout << "Enter num2 : " << endl;
    cin >> num2 ;

    if(op == '+'){
        cout << " Result = " << num1+num2;
    }
    else if(op == '-'){
        cout << " Result = " << num1-num2;
    }
    else if(op == '*'){
        cout << " Result = " << num1*num2;
    }
    else if(op == '/'){
        if(num2 == 0){
            cout << " Invalid input" << endl;
        }
        else {
            cout << "Result = " << num1/num2 ;
        }
    }
    else if(op == '%'){
        float dividend = num1;
        float divisor = num2 ;
        float quotient = num1/num2;
        cout << "Result = " << (dividend - (divisor*(quotient)));
    }
    else if (op == '^'){
        cout << "Result = " << pow(num1,num2);
    }
    else {
        cout << " Invalid operator." ;
    }
    return 0;
}