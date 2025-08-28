#include<iostream>
using namespace std;

//this is my first c++ code today mki
// int main(){
//     int sum= 6;
//     int a= 4;
//     int b =5;
//     float pi= 3.14;
//     cout<<"Hello World. Here the value of a is "<<a<<". THE VALUE OF B IS "<<b;
//     cout <<"\n The value of pie is "<<pi;
//     return 0;

// }


//type conversion
// int main() {
//     char grade= 'n';
//     int value= grade;
//     cout<<value<<endl;
//     return 0;
// }


//type casting
// int main(){
//     double price= 100.99;
//     int newPrice=(int)price;
//     cout<<newPrice<<endl;
//     return 0;
// }


//input in c++
// int main(){
//     int age;
//     cout<<"Enter the age:";
//     cin>>age;

//     cout<<"your age is :"<<age <<endl;

//     return 0;
// }


// arithmetic operators 
// int main(){
//     int a=12.0, b=17;

//     cout<< "THE SUM OF GIVEN NUMBERS A AND B IS :"<<(a+b)<<endl;
//     cout<<"THE DIFFERNCE OF GIVEN NUMBERS A AND B IS:"<<(a-b)<<endl;
//     cout<<"THE MULTIPLICATION OF GIVEN NUMBERS A AND B IS :"<<(a*b)<<endl;
//     cout<<"THE DIVISION OF GIVEN NUMBERS A AND B IS :"<<(a/(double)b)<<endl;
//     return 0;
// }



//Relational operators
// int main(){
//     cout<<(78<98)<<endl;
//     cout<<(78>98)<<endl;
//     cout<<(78!=98)<<endl;
//     return 0;
// }




//logical operator
// int main(){
    
//     cout<<!(3<1)<<endl;
//     cout<<((4>5)||(3<8))<<endl; // the operator used is || which is 'or' operator . Here if any one of the two is true among two statements then the output would be true
//     cout<<((4>5)&&(3<8))<<endl;// the operator used is && which is 'and' operator . Here if both of them are true then only output of function will be true otherwise false.
//     cout<<((4>1)&&(3>2))<<endl;// the operator used is && which is 'and' operator . Here if both of them are true then only output of function will be true.
//     return 0;
// }



//basic input/output
// int main(){
//     int num1,num2;
//     cout<<"Enter the value of num1:\n"; // '<<' this is called insertion operator
//     cin>>num1; //'>>' this is called extraction operator
//     cout<<"Enter the value of num2:\n"; // '<<' this is called insertion operator
//     cin>>num2; //'>>' this is called extraction operator

//     cout<<"The sum is"<<num1+num2 <<endl;

//     return 0;

// }




// Sum of two numbers

// int main(){
//     int a,b;
//     cout<<"Enter the number a:"<<endl;
//     cin>>a;

//      cout<<"Enter the number b:"<<endl;
//     cin>>b;

//     int sum=a+b;
//     cout<< "The sum of given numbers is:"<<sum<<endl;
//     return 0;
// }




//INCREMENT(++) AND DECREMENT(--)
// int main(){
//     int a=67 ,b=5;

    // int c= a++;// kaam :update
    // cout<<"c=" <<c<<endl;
    // cout <<"a=" << a<< endl;

//     int c= ++a;// kaam :update
//     cout<<"c=" <<c<<endl;
//     cout <<"a=" << a<< endl;
//     return 0;

// }





// Conditional statements
// int main(){
//     int n=-45;

//     if (n>=0) {
//         cout<<"n is positive\n";
//     } else {
//         cout<<"n is negative\n";
//     }

//     return 0;
// }


//Practise Question:WAP to give vote or note acc to age
int main(){
    int age;
    cout<<" enter your age:\n";
    cin>>age;

    if (age>=18){
        cout<<"You can vote\n";
    } else{
        cout<<"You cannot vote\n";
    }
    return 0;
}
