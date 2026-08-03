#include <iostream>
#include <cstdlib>   
#include <ctime>    
using namespace std;

void mainmenu(){
    cout<<"\n\nChoose The Difficuilt Level : \n\n1. Easy    -----> (1 point)\n2. Medium  -----> (3 point)\n3. Hard    -----> (5 point)\n4. Your Score\n5. Exit\n\n";
}

void easy(string easys[],int* score,int index){

    cout<<"\n\nYour Hint is :";
    string hint[5]={"fruit","to sit","drink","animal","place to learn"};
    cout<<hint[index]<<endl<<endl;
    string word=easys[index];
    string display=word;
    for(int i = 0; i < display.size(); i++)
{
    display[i] = '_';
}
    for(int j=0;j<display.size();j++){
        
        cout<<display[j]<<" ";
    }
    char guess;
    bool found=false;
    int chances=3;
    while(chances>0){
        found=false;
    cout<<"\n\nEnter the Letter you think is correct : ";
    cin>>guess;
    for(int i=0;i<word.size();i++){
        if(word[i]==guess){
            display[i]=guess;
            found=true;
        }
    }
    if(!found){
        chances-=1;
        cout<<"\n\nYou guessed wrong and you only have "<<chances<<" chances left\n\n";
    }
    cout<<endl;
    for(int i=0;i<display.size();i++){
        cout<<display[i]<<" ";
    }
    if(display==word){
    cout<<"\n\n----------!Congrats You Guessed the Word Right!----------";
    *score+=1;
    break;
}

}
if(chances==0){
    cout<<"\n\n\tYou Guessed wrong and you lost\n\n";
}
}

void hard(string hards[],int* score,int index){
    cout<<"\n\nYour Hint is :";
    string hint[5]={"Goat","more than ordinary","to talk with someone","A duty or obligation","Wrongly understanding something"};
    cout<<hint[index]<<endl<<endl;
    string word=hards[index];
    string display=word;
    for(int i = 0; i < display.size(); i++)
{
    display[i] = '_';
}
    for(int j=0;j<display.size();j++){
        
        cout<<display[j]<<" ";
    }
    char guess;
    bool found=false;
    int chances=3;
    while(chances>0){
        found=false;
    cout<<"\n\nEnter the Letter you think is correct : ";
    cin>>guess;
    for(int i=0;i<word.size();i++){
        if(word[i]==guess){
            display[i]=guess;
            found=true;
        }
    }
    if(!found){
        chances-=1;
        cout<<"\n\nYou guessed wrong and you only have "<<chances<<" chances left\n\n";
    }
    cout<<endl;
    for(int i=0;i<display.size();i++){
        cout<<display[i]<<" ";
    }
    if(display==word){
    cout<<"\n\n----------!Congrats You Guessed the Word Right!----------";
    *score+=5;
    break;
}

}
if(chances==0){
    cout<<"\n\n\tYou Guessed wrong and you lost\n\n";
}
}

void medium(string mediums[],int* score,int index){
        cout<<"\n\nYour Hint is :";
    string hint[5]={"Technology","Trunk","place to climb","shape with 3 corners","experience new thing"};
    cout<<hint[index]<<endl<<endl;
    string word=mediums[index];
    string display=word;
    for(int i = 0; i < display.size(); i++)
{
    display[i] = '_';
}
    for(int j=0;j<display.size();j++){
        
        cout<<display[j]<<" ";
    }
    char guess;
    bool found=false;
    int chances=3;
    while(chances>0){
        found=false;
    cout<<"\n\nEnter the Letter you think is correct : ";
    cin>>guess;
    for(int i=0;i<word.size();i++){
        if(word[i]==guess){
            display[i]=guess;
            found=true;
        }
    }
    if(!found){
        chances-=1;
        cout<<"\n\nYou guessed wrong and you only have "<<chances<<" chances left\n\n";
    }
    cout<<endl;
    for(int i=0;i<display.size();i++){
        cout<<display[i]<<" ";
    }
    if(display==word){
    cout<<"\n\n----------!Congrats You Guessed the Word Right!----------";
    *score+=3;
    break;
}

}
if(chances==0){
    cout<<"\n\n\tYou Guessed wrong and you lost\n\n";
}
}
int main() {
    int score=0;

    srand(time(0));
    cout<<"--------------------WELCOME TO THE HANGMAN GAME--------------------\n\n\n";
    cout<<"Rules for the Game : \n\n----> All letters are in lowercase\n\n---->You only have 3 chances\n\n\n";
    mainmenu();
    string easys[5] = {
    "apple",
    "chair",
    "water",
    "tiger",
    "school"
};
string mediums[5] = {
    "computer",
    "elephant",
    "mountain",
    "triangle",
    "adventure"
};
string hards[5] = {
    "Ronaldo",
    "extraordinary",
    "communication",
    "responsibility",
    "misunderstanding"
};
    int option;
    cout<<"Enter Your Choice : ";
    cin>>option;
    while(option<6){
    
    switch(option){
        case 1:
        {
            bool allow=true;
            while(allow){
            int index=rand()%5;
            easy(easys,&score,index);
            char a;
            cout<<"\n\nEnter Y to play next round or N to return to menu : ";
            cin>>a;
            if(a!='Y'&&a!='y')
                allow=false;
            }
            mainmenu();
        
        
            break;
        }
        case 5:
            return 0;
        case 4:
            {
                cout<<"\n\n\nYOUR SCORE IS : "<<score;
                char r;
                cout<<"\n\nEnter R to return to main menu : ";
                cin>>r;
                if(r=='R')
                mainmenu();
                break;
            }
        case 2:
        {
            bool allow=true;
            while(allow){
            int index=rand()%5;
            medium(mediums,&score,index);
            char a;
            cout<<"\n\nEnter Y to play next round or N to return to menu : ";
            cin>>a;
            if(a!='Y'&&a!='y')
                allow=false;
            }
            mainmenu();
            break;
        }
        case 3:{
            bool allow=true;
            while(allow){
            int index=rand()%5;
            hard(hards,&score,index);
            char a;
            cout<<"\n\nEnter Y to play next round or N to return to menu : ";
            cin>>a;
            if(a!='Y'&&a!='y')
                allow=false;
            }
            mainmenu();
            break;
        }
        default:
            cout<<"You choose an invalid option . \n";
            break;

    }
    cout<<"Enter Your Choice : ";
    cin>>option;

}
    return 0;
}