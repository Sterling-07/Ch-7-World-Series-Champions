// Ch 7 World Series Champions.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

void getTeams(vector<string> &teams, const string &filename);
void findWinner(string choice, vector<string> winners);

int main()
{
	string choice;
	vector<string> teams;
	vector<string> winners;

	getTeams(teams, "Teams.txt");

	cout << "Teams: \n";
	for (auto& file_line : teams)
		cout << file_line << endl;

	cout << endl;

	getTeams(winners, "WorldSeriesWinners.txt");

	findWinner(choice, winners);

	return 0;
}

 void getTeams(vector<string> &teams, const string &filename)
{
	ifstream file(filename);
	string base;

	if (!file)
	{
		cout << "There was an error opening the file.\n";
	}
	while (getline(file,base))
	{
		teams.push_back(base);
	}

	file.close();
}

 void findWinner(string choice, vector<string> winners)
 {
	 do
	 {
		 cout << "Enter the name of a team (enter quit to end): ";
		 getline(cin, choice);

		 if (choice != "quit")
		 {
			 int count = 0;
			 for (const auto& winner : winners)
			 {
				 if (winner == choice)
				 {
					 count++;
				 }
			 }
			 cout << choice << " won the World Series " << count << " times." << endl;
		 }
		 cout << endl;
	 } while (choice != "quit");
 }
