/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <string>

using namespace std;
 class LogicEngine{
     public:
     //----BASIC GATES---
     
     int AND(int a, int b){ return a & b; }
     int OR(int a,int b)  {return a|b; }
     int NOT(int a)       {return (a==0)? 1:0;}
     int XOR(int a,int b) {return a^b;}
     
     //----UNIVERSAL GATES---
     int NAND(int a,int b){ return NOT(AND(a,b));}
     int NOR(int a, int b){ return NOT(OR(a,b));}
     
     //----COMBINATIONAL CIRCUITS---
     void FullAdder(int a,int b,int cin){
         int sum = XOR(XOR(a,b),cin);
         int carry = OR(AND(a,b),AND(cin,XOR(a,b)));
         cout << "Full-Adder["<<a<<","<<b<<","<<cin<<"]-> Sum: "<< sum << " Carry: "<< carry << endl;
         
     }
     
     void HalfAdder(int a,int b){
         int sum = XOR(a,b);
         int carry = AND(a,b);
         cout << "Half-Adder["<<a<<","<<b<<"]->Sum: "<<sum<<"Carry: "<<carry<<endl;
     }
 };
 
 int main(){
     LogicEngine engine;
     
     cout<<"=== UNIVERSAL DIGITAL ENGINE ===" << endl;
     //Demostrating the power of the engine
     cout << "\n1. Testing Universal NAND Gate (Input 1,1): " << engine.NAND(1, 1) << endl;
    
    cout << "\n2. Simulating a Half-Adder:" << endl;
    engine.HalfAdder(1, 1);

    cout << "\n3. Simulating a Full-Adder (Adding with Carry-In):" << endl;
    engine.FullAdder(1, 1, 1);
    
    return 0;
 }
 