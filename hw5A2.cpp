#include <iostream> 
using namespace std; 



int daystoFund(int startBalance, int dailyDeposit){

int goal=42500; 
int days=0; 
int balance=startBalance; 

while (balance<goal){

days++; 
balance+=dailyDeposit; 

cout << "Day " << days << ": deposited " << dailyDeposit << ", balance now " << balance << endl;
}

return days;



}

int main(){



int startBalance, dailyDeposit; 

cout << "Enter the starting Vault balance: ";
cin >> startBalance;
cout << "Enter the daily deposit amount: ";
cin >> dailyDeposit;
cout<< "--- Vault Savings Plan ---" << endl; 

int days=daystoFund(startBalance, dailyDeposit);
cout<< " The Vault was funded in " << days << " days!" << endl; 

    return 0;
}