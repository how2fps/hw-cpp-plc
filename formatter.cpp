#include <iostream>
#include "formatter.h"

using namespace std;


/* =========================
   TextFormatter
   ========================= */

 TextFormatter::TextFormatter(string name): m_name(name)
{
    
} 

string TextFormatter::format(const string& text) {
    cout << "TextFormatter::format" << endl;
    return transform(text);
}

string TextFormatter::transform(const string& text) {
    cout << "TextFormatter::transform" << endl;
    return text;
}

string TextFormatter::info() {
    return m_name;
}


/* =========================
   PaddingFormatter
   ========================= */

PaddingFormatter::PaddingFormatter(string name,
                                   int padding): TextFormatter(name), m_padding(padding)
{
}

string PaddingFormatter::transform(const string& text) {
    cout << "PaddingFormatter::transform" << endl;
    string baseText = TextFormatter::transform(text);
    return string(m_padding, ' ') + baseText;
    return "";
}


/* =========================
   BorderFormatter
   ========================= */
BorderFormatter::BorderFormatter(string name,
                                 int padding,
                                 char borderChar): PaddingFormatter(name, padding), m_borderChar(borderChar)
{
} 

string BorderFormatter::transform(const string& text) {
    cout << "BorderFormatter::transform" << endl;
    string baseText = PaddingFormatter::transform(text);
    // TODO: call PaddingFormatter::transform
    // Do modifications
    return "";
}


/* =========================
   TitleFormatter
   ========================= */

/* TitleFormatter::TitleFormatter(string name,
                               int padding,
                               char borderChar,
                               string title)
{
    // TODO: implement with empty body, use initializer list
} */

string TitleFormatter::format(const string& text) {
    cout << "TitleFormatter::format" << endl;
    // TODO: implement
    return "";
}

string TitleFormatter::transform(const string& text) {
    cout << "TitleFormatter::transform" << endl;

    // TODO: call BorderFormatter::transform
	// Do modifications
    return "";
}


/* =========================
   Independent function
   ========================= */

string applyFormatter(TextFormatter* formatter,
                      const string& text)
{
    cout << "applyFormatter()" << endl;

    return formatter->format(text);
}


/* =========================
   Main (Do not modify)
   ========================= */

int main() {

    cout << "===== Base pointer =====" << endl;

    TextFormatter* f =
        new TitleFormatter("TitleFormatter",
                           2,
                           '*',
                           "TITLE");

    cout<<"Calling format method"<<endl;
    f->format("Hello");
    cout<<endl;
    cout<<"Calling transform method"<<endl;
    f->transform("Hello");

    cout << endl << "===== Derived object =====" << endl;

    TitleFormatter t("TitleFormatter",
                     2,
                     '*',
                     "TITLE");

    t.format("Hello");

    cout << endl << "===== Independent function =====" << endl;

    applyFormatter(f, "Hello");

    /*Delete all the dynamic objects
	*/
	//Todo
    return 0;
}