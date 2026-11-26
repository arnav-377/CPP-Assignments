#include <iostream>
using namespace std;
int main ()
{
  int num1, num2, num3;
try
{ 
cout << "Enter Number 1:" << endl;
cin >> num1;
cout << "Enter Number 2:" << endl;
cin >> num2;
num3 = num1 / num2;
cout << num3 << endl;
}
catch (int d)
{ 
 cout << "Divide by zero Exception" << endl;
}

return 0;
}
