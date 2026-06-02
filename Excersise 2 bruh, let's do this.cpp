// Excersise 2 bruh, let's do this.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

void takeItOut(vector<string>& items, const string& GTFO)
{
	bool found = false;

	int i = 0;

	while (i < items.size())
	{

		if (items[i] == GTFO)
		{
			items.erase(items.begin() + i);

			cout << " I have removed an " << GTFO << " from your bag " << endl;
			found = true;

			break;

		}

		else
		{
			i++;

		}
		

	}

}

int main()
{
	
	cout << " Ok before you begin this very dangerous journey, we must double check what you have in your bag right now " << endl;
	cout << " Please open it " << endl;
	
	system("pause");

	vector<string> items = { "RedPotion", "Elixir", "EmptyBottle", "BluePotion"};  // NUMBER 1!!!

	int i = 0;
	while (items.size() < 10)
	{

		items.push_back(items[i]);
		i++;

	}

	for (const string& item : items)
	{

		cout << item << endl;

	}


	system("pause");
	system("cls");
// NUMBER 3

	cout << " Okay, now I'm just going to put these item on the table just for you to double check everything " << endl;
	cout << " You have " << endl;

	cout << " Okay, you have " << items.size() << " items in your bag right now " << endl;

	int RedPotions = count(items.begin(), items.end(), "RedPotion");
	int Elixir = count(items.begin(), items.end(), "Elixir");
	int EmptyBottle = count(items.begin(), items.end(), "EmptyBottle");
	int BluePotions = count(items.begin(), items.end(), "BluePotion");


	

	cout << " You have " << RedPotions << " Red Potions " << endl;
	cout << Elixir << " bottle/s of Elixirs " << endl;
	cout << EmptyBottle << " Empty bottles " << endl;
	cout << " And " << BluePotions << " Blue potions " << endl;

	system("pause");
	system("cls");


// NUMBER 4

	cout << " Oh dang, seems like the max number of spaces is actauly 9 and not 10 " << endl;
	cout << " Lemme go remove one here real quick " << endl;

	takeItOut(items, "EmptyBottle");

	cout << " Now that you're ready for the trip, I wish you good luck fellow magician " << endl;


	system("pause");
	system("cls");

	cout << " Oh and by the way " << endl;
	cout << " The enemy you will be facing will be invisible but he does have a name " << endl;
	cout << " It is John... " << endl;
	cout << " JOHN CENA!!!!!! " << endl;

	return 0;

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
