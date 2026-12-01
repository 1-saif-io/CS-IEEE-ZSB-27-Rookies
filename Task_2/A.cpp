#include <iostream>
#include <string>
using namespace std;

int main() {

int t; 
cin >> t; 
while (t--) { 
int n; 
string s; 
cin >> n >> s; 
 bool solved[26] = {};
 int balloons = 0;
 for (int i =0; i<n; i++) {
int index = s[i] -'A';
if (!solved[index]) {


balloons += 2; 
solved [index] = true; 

}
else {

    balloons++;
}


 }

cout << balloons << '\n';

}


return 0;

}