#include<iostream>
#include"clsString.h";
using namespace std;

int main() {

    clsString String1;

    clsString String2("Mohammed");

    String1.Text = "Ali Ahmed";

    cout << "String1 = " << String1.Text << endl;
    cout << "String2 = " << String2.Text << endl;

    cout << "Number of words: " << String1.CountWords() << endl;

    cout << "Number of words: " << String1.CountWords("Fady Ahmed Rageb Omer") << endl;

    cout << "Number of words: " <<
        clsString::CountWords("Mohammed Saqer Abu-Hadhoud") << endl;

    //----------------
    clsString String3("hi how are you?");

    cout << "String 3 = " << String3.Text << endl;

    cout << "String Length = " << String3.Text.length() << endl;

    String3.UpperFirstLetters();
    cout << String3.Text << endl;

    //----------------

    String3.LowerFirstLetters();
    cout << String3.Text << endl;

    //----------------

    String3.UpperAllLetters();
    cout << String3.Text << endl;

    //----------------

    String3.LowerAllLetters();
    cout << String3.Text << endl;

    //----------------

    String3.Text = "AbCdEfg";

    String3.InvertAllLetters();
    cout << String3.Text << endl;

    String3.InvertAllLetters();
    cout << String3.Text << endl;

    //----------------

    cout << "Capital Letters count : "
        << clsString::CountLetters("Mohammed Abu-Hadhoud", clsString::CapitalLetters)
        << endl << endl;

    //----------------

    String3.Text = "Welcome to Jordan";
    cout << String3.Text << endl;

    cout << "Capital Letters count :" << String3.CountLetters(clsString::CapitalLetters) << endl;

    //----------------

    cout << "Small Letters count :" << String3.CountLetters(clsString::SmallLetters) << endl;

    //----------------

    cout << "vowels count :" << String3.CountVowel() << endl;

    //----------------

    cout << "letter E count :" << String3.CountLetterMachCase('E', false) << endl;

    //----------------


    cout << "Words Count" << String3.CountWords()
        << endl;

    //----------------


    vector<string> vString;

    vString = String3.Split(" ");

    cout << "\nTokens = " << vString.size() << endl;

    for (string& s : vString)
        cout << s << endl;

    //----------------

    //Tirms
    String3.Text = "    Mohammed Abu-Hahdoud     ";
    cout << "\nString     = " << String3.Text;

    String3.Text = "    Mohammed Abu-Hahdoud     ";
    String3.TrimLeft();
    cout << "\n\nTrim Left  = " << String3.Text;

    //----------------

    String3.Text = "    Mohammed Abu-Hahdoud     ";
    String3.TrimRight();
    cout << "\nTrim Right = " << String3.Text;

    //----------------

    String3.Text = "    Mohammed Abu-Hahdoud     ";
    String3.Trim();
    cout << "\nTrim       = " << String3.Text;
    //----------------

    //Joins
    vector<string> vString1 = { "Mohammed","Fady","Ali","Maher" };

    cout << "\n\nJoin String From Vector: \n";
    cout << clsString::JoinString(vString1, " ");


    string arrString[] = { "Mohammed","Fady","Ali","Maher" };

    cout << "\n\nJoin String From array: \n";
    cout << clsString::JoinString(arrString, 4, " ");

    //----------------

    String3.Text = "Mohammed Saqer Abu-Hahdoud";
    cout << "\n\nString     = " << String3.Text;

    String3.ReverseWords();
    cout << "\nReverse Words : " << String3.Text
        << endl;

    //---------------

    String3.Text = "Mohammed Saqer Abu-Hahdoud";
    cout << "\nReplace : " << String3.ReplaceWord("Mohammed", "Sari")
        << endl;

    //---------------

    String3.Text = "This is: a sample text, with punctuations.";
    cout << "\n\nString     = " << String3.Text;

    String3.RemovePunctuations();
    cout << "\nRemove Punctuations : " << String3.Text
        << endl;

    //---------------
    system("pause>0");
    return 0;
}