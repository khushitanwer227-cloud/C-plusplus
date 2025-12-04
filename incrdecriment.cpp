#include<iostream>
using namespace std;

int main() {
  //      A 
//      B B
//    C C C
int n;
cin>>n;
int i = 1;
while(i<=n){
  int space = n - 1;
  int  start = i;
  while(space > 0){
    cout <<"";
    space = space - 1;
  }
while(start > 0){
cout << "*";
start = start - 1;
}
cout<<endl;
i = i + 1;

}


}


























