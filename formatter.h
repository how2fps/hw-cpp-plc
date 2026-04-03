#ifndef TEXTFORMATTER_H
#define TEXTFORMATTER_H

#include <string>
using namespace std;

class TextFormatter {
private:
    string m_name;

public:
    TextFormatter(string name);

    virtual string format(const string& text);
    virtual string transform(const string& text);

    string info();
};


class PaddingFormatter : public TextFormatter {
private:
    int m_padding;

public:
    PaddingFormatter(string name,
                     int padding);

    string transform(const string& text) override;
};


class BorderFormatter : public PaddingFormatter {
private:
    char m_borderChar;

public:
    BorderFormatter(string name,
                    int padding,
                    char borderChar);

    string transform(const string& text) override;
};


class TitleFormatter : public BorderFormatter {
private:
    string m_title;

public:
    TitleFormatter(string name,
                   int padding,
                   char borderChar,
                   string title);

    string format(const string& text) override;
    string transform(const string& text) override;
};


string applyFormatter(TextFormatter* formatter,
                      const string& text);

#endif