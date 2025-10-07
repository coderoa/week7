#include <iostream>
using namespace std;

//Problem 8

// int main() {
//     float total = 0;
//     string infos = "\n\n\t\tHello, It is your bill:\n\n";
//     do {
//         int food;
//         cout << "Hello, What Do You Order?\n\t1.Pizza:$20\n\t2.Burger:$10\n\t3.Salad: $5\n\t4.ORDER\nEnter the number of food:";
//         cin >> food;
//         if (food == 4) {
//             break;
//         }
//         string name_of_food;
//         int price_of_food;
//         switch (food) {
//             case 1:
//                 name_of_food = "Pizza";
//                 price_of_food = 20;
//                 break;
//             case 2:
//                 name_of_food = "Burger";
//                 price_of_food = 10;
//                 break;
//             case 3:
//                 name_of_food = "Salad";
//                 price_of_food = 5;
//                 break;
//             default:
//                 name_of_food = "Unknown";
//                 price_of_food = 0;
//                 break;
//         }
//         int n=0;
//         cout << "You chose "<<name_of_food<<"price is $"<<price_of_food<<endl;
//         cout<<"How many "<<name_of_food<<" do you order: ";
//         cin >> n;
//         total += price_of_food * n;
//         infos+="\t"+name_of_food + " $" + to_string(price_of_food)+" x "+to_string(n)+" = $"+to_string(price_of_food*n)+"\n";
//     }while (true);
//     cout << infos<<endl;
//     cout<<"\tTotal: $"<<total<<endl;
//     return 0;
// }

//Problem 9
// int main() {
//     cout << "Password: ";
//     string password;
//     cin >> password;
//     int len = password.length();
//     bool length=false;
//     bool uppercase=false;
//     bool lowercase=false;
//     bool digit=false;
//     bool symbol=false;
//     for (int i=0; i<len; i++) {
//         if (password[i]>=65 && password[i]<=90) {
//             uppercase=true;
//         }
//         if (password[i]>=97 && password[i]<=122) {
//             lowercase=true;
//         }
//         if (password[i]>=48 && password[i]<=57) {
//             digit=true;
//         }
//         if (password[i]>=33 && password[i]<=47 || password[i]>=58 && password[i]<=64) {
//             symbol=true;
//         }
//     }
//     if (length>=8) {
//         length=false;
//     }
//     if (length && uppercase && lowercase && digit && symbol) {
//         cout << "Strong password.";
//     }else {
//         cout << "Weak password. ";
//         if (!length) {
//             cout << "Lenght is lower than 8"<<endl;
//         }
//         cout << "(Missing ";
//         if (!uppercase) {
//             cout << "Uppercase, ";
//         }
//         if (!lowercase) {
//             cout << "Lowercase, ";
//         }
//         if (!digit) {
//             cout << "Digit, ";
//         }
//         if (!symbol) {
//             cout << "Symbol";
//         }
//         cout<<")";
//     }
// }

//Problem 7

// int main() {
//     while (true) {
//         int hours;
//         cout << "How many hours are you gonna park: ";
//         cin >> hours;
//         int fee=0;
//         if (hours<2) {
//             cout << "Free";
//         }
//         else if (hours > 2 && hours <= 6) {
//             fee = (hours -2)*2;
//         }else if (hours > 6) {
//             fee = 6+(hours - 5)*5;
//         }
//         cout << fee << endl;
//     }
// }