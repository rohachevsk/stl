#include<iostream>
#include<map>
#include<vector>
#include <string>
#include <fstream>
#include <sstream>
using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");
    map<string, int> wordCount;
    ifstream fin("text.txt");
    if (!fin.is_open()) 
    {
		cout << "Error opening file!" << endl;
        return 1;
    }
    string line;
    while (getline(fin, line))
    {
        cout << "Line read: " << line << endl;
		stringstream ss(line);// превращаем строку в поток слов
        string word;
        while (ss >> word) // ss -  поток слов из строки
        {
            cout << "Word found: " << word << endl;
			wordCount[word]++;
        }
    }
    fin.close();
    for (auto& pair : wordCount) 
    {
        cout << pair.first << " : " << pair.second << endl;
    }


}
