#include<iostream>
#include<cstdlib>
#include<ctime>
#include<fstream>
#include<string>
using namespace std;

void mode1(int k){
	ofstream file1("player 1 score.txt",ios::trunc);
	file1<<"0";
	file1.close();
	
	ofstream file3("player 2 score.txt",ios::trunc);
	file3<<"0";
	file3.close();
	
	start:
	system("cls");
	cout<<"----------- Rock Paper Scissor -----------	ROUND SCORE: "<<k<<endl<<endl;
	srand(static_cast<unsigned int>(time(0)));
	int r = rand() % 3 + 1;
	string c;
	
	cout<<"Your score is: ";
	
	ifstream file2("player 1 score.txt");
	string line;
	getline(file2,line);
	cout<<line<<endl;
	file2.close();
	
	cout<<"Opponent's score is: ";
	
	ifstream file4("player 2 score.txt");
	string line1;
	getline(file4,line1);
	cout<<line1<<endl;
	file4.close();
	
	cout<<"\nRock = 'r' \nPaper = 'p' \nScissor = 's'\n";
	if(r == 1){
		c = "r";
	}
	else if(r == 2){
		c = "p";
	}
	else if(r == 3){
		c = "s";
	}
	
	string n;
	cout<<"\nEnter your choice: ";
	cin>>n;
	
	if(n == "s" && c == "p"){
		string l;
		file2.open("player 1 score.txt");
		getline(file2, l);
		int s = stoi(l);
		file2.close();
		s += 1;
		cout<<"Opponent's choice: "<<c<<endl;
		cout<<"\nYou WIN!";
		file1.open("player 1 score.txt");
		file1<<s;
		file1.close();
	}
	else if(n == "r" && c == "s"){
		string l;
		file2.open("player 1 score.txt");
		getline(file2, l);
		int s = stoi(l);
		file2.close();
		s += 1;
		cout<<"Opponent's choice: "<<c<<endl;
		cout<<"\nYou WIN!";
		file1.open("player 1 score.txt");
		file1<<s;
		file1.close();
	}
	else if(n == "p" && c == "r"){
		string l;
		file2.open("player 1 score.txt");
		getline(file2, l);
		int s = stoi(l);
		file2.close();
		s += 1;
		cout<<"Opponent's choice: "<<c<<endl;
		cout<<"\nYou WIN!";
		file1.open("player 1 score.txt");
		file1<<s;
		file1.close();
	}
	else if(n == c){
		cout<<"It's a DRAW!";
	}
	else{
		string l;
		file4.open("player 2 score.txt");
		getline(file4, l);
		int s = stoi(l);
		file4.close();
		s += 1;
		cout<<"Opponent's choice: "<<c<<endl;
		cout<<"\nYou LOSE!";
		file3.open("player 2 score.txt");
		file3<<s;
		file3.close();
	}
	cout<<"\nTo continue press '1' else press '0'\n-> ";
	int i;
	cin>>i;
	if(i == 1){
		goto start;
	}
}

void mode2(int r){
	ofstream file1("player 1 score.txt",ios::trunc);
	file1<<"0";
	file1.close();
	
	ofstream file3("player 2 score.txt",ios::trunc);
	file3<<"0";
	file3.close();
	
	start:
	system("cls");
	cout<<"----------- Rock Paper Scissor -----------	ROUND SCORE: "<<r<<endl<<endl;
	
	cout<<"PLAYER 1 score: ";
	
	ifstream file2("player 1 score.txt");
	string line, line1, a, b, c, n;
	getline(file2,line);
	cout<<line<<endl;
	file2.close();
	a = line;
	
	cout<<"PLAYER 2 score: ";
	
	ifstream file4("player 2 score.txt");
	getline(file4,line1);
	cout<<line1<<endl;
	file4.close();
	b = line1;
	
	cout<<"\nRock = 'r' \nPaper = 'p' \nScissor = 's'\n";
	
	cout<<"\n'PLAYER 1' enter your choice: ";
	cin>>n;
	
	system("cls");
	cout<<"----------- Rock Paper Scissor -----------"<<endl<<endl;
	cout<<"PLAYER 1 score: "<<a<<endl;
	cout<<"PLAYER 2 score: "<<b<<endl;
	cout<<"\nRock = 'r' \nPaper = 'p' \nScissor = 's'\n";
	
	cout<<"\n'PLAYER 2' enter your choice: ";
	cin>>c;
	
	int p1, p2;
	
	if(n == "s" && c == "p"){
		string l;
		file2.open("player 1 score.txt");
		getline(file2, l);
		int s = stoi(l);
		file2.close();
		s += 1;
		cout<<"\nPLAYER 1 choice: "<<n<<endl;
		cout<<"PLAYER 2 choice: "<<c<<endl<<endl;
		cout<<"'PLAYER 1' WINS!";
		file1.open("player 1 score.txt");
		file1<<s;
		p1 = s;
		file1.close();
	}
	else if(n == "r" && c == "s"){
		string l;
		file2.open("player 1 score.txt");
		getline(file2, l);
		int s = stoi(l);
		file2.close();
		s += 1;
		cout<<"\nPLAYER 1 choice: "<<n<<endl;
		cout<<"PLAYER 2 choice: "<<c<<endl<<endl;
		cout<<"'PLAYER 1' WINS!";
		file1.open("player 1 score.txt");
		file1<<s;
		p1 = s;
		file1.close();
	}
	else if(n == "p" && c == "r"){
		string l;
		file2.open("player 1 score.txt");
		getline(file2, l);
		int s = stoi(l);
		file2.close();
		s += 1;
		cout<<"\nPLAYER 1 choice: "<<n<<endl;
		cout<<"PLAYER 2 choice: "<<c<<endl<<endl;
		cout<<"'PLAYER 1' WINS!";
		file1.open("player 1 score.txt");
		file1<<s;
		p1 = s;
		file1.close();
	}
	else if(n == c){
		cout<<"\nPLAYER 1 choice: "<<n<<endl;
		cout<<"PLAYER 2 choice: "<<c<<endl<<endl;
		cout<<"It's a DRAW!";
	}
	else{
		string l;
		file4.open("player 2 score.txt");
		getline(file4, l);
		int s = stoi(l);
		file4.close();
		s += 1;
		cout<<"\nPLAYER 1 choice: "<<n<<endl;
		cout<<"PLAYER 2 choice: "<<c<<endl<<endl;
		cout<<"'PLAYER 2' WINS!";
		file3.open("player 2 score.txt");
		file3<<s;
		p2 = s;
		file3.close();
	}
	if(p1 == r){
		cout<<"PLAYER 1 WINS!";
	}
	else if(p2 == r){
		cout<<"PLAYER 2 WINS!";
	}
	cout<<"\nTo continue press '1' else press '0'\n-> ";
	int i;
	cin>>i;
	if(i == 1){
		goto start;
	}
}
int main(){
	cout<<"----------- Rock Paper Scissor -----------"<<endl<<endl;
	cout<<"Enter round score: ";
	int n;
	cin>>n;
	
	start:
	cout<<"-> Enter '1' for 'PLAYER VS CPU'\n-> Enter '2' for 'PLAYER VS PLAYER'"<<endl<<endl<<"-> ";
	int i;
	cin>>i;
	if(i == 1){
		mode1(n);
	}
	else if(i == 2){
		mode2(n);
	} 
	else {
		cout<<"Invalid choice!";
		goto start;
	}
}
