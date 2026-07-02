#include <iostream>

using namespace std;
int main()
{
int n, M;
cout << "Input the amount of mastery points the player has: "; cin >> n;
if(n>=31600) M=(n-31600)/11000+6;
else if(n>=21600) M=5;
else if(n>=12600) M=4;
else if(n>=6000) M=3;
else if(n>=1800) M=2;
else M=1;
cout << "The player should have " << M << " mastery level on this champion";

return 0;
}
