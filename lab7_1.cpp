#include<iostream>

using namespace std;

int main(){
  string password;

  cout << "Create a password: ";
  cin >> password;
  
  int i = 0, count = 0;
  bool lucky = false;

  while(i < 9){
    if(password[i] == '7'){
      count++;
    }else{
      if(count == 3){
        lucky = true;
      }
      count = 0;
    }
    i++;
  }

  if(count == 3){
    lucky = true;
  }

  if(lucky == true){
    cout << "Good password.";
  }else{
    cout << "Bad password.";
  }

  return 0;
}
