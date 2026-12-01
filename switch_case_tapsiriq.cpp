#include <iostream>
using namespace std;
int main() {
  float a, b;
  char oper;
  cout << "birinci ededi daxil edin: ";
  cin >> a ;
  cout << "ikinci ededi ededi daxil edin: " ;
  cin >> b ;
  cout << "emeliyyati daxil edin:(+,-,,*,/)";
  cin >> oper;
  switch (oper) {
    case '+':cout << "ededlerin cemi :" << a+b << endl;break;
  case '-':cout << "ededlerin cemi :" << a-b << endl; break;
  case '*':cout << "ededlerin cemi :" << a*b << endl;
  case '/': if (a == b) {
    cout << "sifira bolmek olmaz :<< endl"; break;}
      else {

    }
      default: cout << "ededlerin nisbeti:" << a / b

    }
    return 0;
}