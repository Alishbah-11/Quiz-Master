#include<iostream>
using namespace std;

class Question
{
    private:
    
    string questionText;
    string options[4];
    char correctAnswer;

    public:

    Question(string Q, string O[4], char A)
    {

    questionText = Q;
    for (int i = 0 ; i <4 ; i++)
    {
        options[i]= O[i];
    }
    correctAnswer = A;

    }

    void displayQuestion()
    {
        cout<<questionText<<endl;

        for(int i = 0 ; i < 4 ; i++)
        {
           cout<<options[i]<<endl; 
        }

    }

    bool Answer (char userAnswer)
    {
        if (toupper(userAnswer) == toupper(correctAnswer))
        {
            return true;
        }
        else
        {
            return false;
        }
    }

    Question()
    {

    }

};

int main()
{

    int choice;
    
    
    string name;

    cout<<"\nWelcome to Quiz Master!"<<endl;
    cout<<"\nPlease enter your name: ";
    getline(cin, name);
do 
    {
    cout<<"\nMenu:"<<endl;
    

cout<<"\n1. Start"<<endl<<"2. About me"<<endl<<"3. End"<<endl;


cin>>choice;

switch (choice)
{
case 1:
{
    char playAgain;


    char userAnswer;
    int score = 0;

    Question q[5];

    string question1 = "\nWhat is the powerhouse of a cell?";
    string options1[4] = {"A. Mitochonderia", "B. Cell", "C. Bacteria", "D. Red Blood Cell"};
    char answer1 = 'A';
    q[0] = Question(question1, options1, answer1);


    string question2 = "\nWhat does CPU stand for?";
    string options2[4] = {"A. Central Processing Unit", "B. Care Processing Unit", "C. Central Preparing Unit", "D. Centre Process Unit"};
    char answer2 = 'A';
    q[1] = Question(question2, options2, answer2);

    string question3 = "\nWhat does OOP stand for?";
    string options3[4]= {"A. Object Over Programming", "B. Oriented Over Programming", "C. Object Oriented Programing", "D. Oriented Object Programming"};
    char answer3 = 'c';
    q[2] = Question(question3, options3, answer3);

    string question4 = "\nWhat is the smallest unit of life?";
    string options4[4]= {"A. Mitochonderia", "B. Cytoplasm ", "C. Cell", "D. Cloroplasts"};
    char answer4 = 'c';
    q[3] = Question(question4, options4, answer4);
    
    string question5 = "\nWhat does RGB stand for?";
    string options5[4]= {"A. Red Green Blue", "B. Raison Grape Berry ", "C. Motherboard", "D. No Clue"};
    char answer5 = 'a';
    q[4] = Question(question5, options5, answer5);

    for (int i = 0 ; i < 5 ; i++)
    {
        q[i].displayQuestion();

        cout<<"Enter your choice: ";
        cin>>userAnswer;
        
        if (q[i].Answer(userAnswer))
        {
            cout<<"Correct!!"<<endl;
            score++;
        }
        else 
        {
            cout<<"Wrong :(("<<endl;
        }
    }


    cout<<endl<<name<< ", your score is: "<<score<<endl;

    cout<<"\nDo you want to play again? (Y/N): ";
    cin>>playAgain;

    if (playAgain == 'N' || playAgain == 'n')
    {
        choice =3;
    }
}
break;


case 2:

cout<<"\nAbout me: "<<endl;
cout<<"Hello! My name is Alishbah Imtiaz, and i am learning C++ programming. I have created this quiz game to test your knowledge on various topics. I hope you enjoy playing it!"<<endl;

cout<<"\nDo you want to return to the menu? (Press Enter)"<<endl;
cin.ignore();
cin.get();

break;

case 3:
    cout << "\nGoodbye !! " << endl;
    break;
    
}

    }
    
    while (choice != 3);

return 0;

}