#include <QPushButton>
#include <QApplication>
#include <qpushbutton.h>
#include <qboxlayout.h>
#include <QLabel>
#include "Styles.cpp"
#include "StyleHeaders.hpp"


template<typename T>

bool showButton(T nameString) {


    if (nameString != NULL) {

        return true;
    }

    return false;

}


int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    Styles s;

    QLabel *lr = new QLabel("R: 255");
    QLabel *lg = new QLabel("G: 255");
    QLabel *lb = new QLabel("B: 255");


    QWidget *widget = new QWidget;
    widget->setFixedSize(s.SetHeight(), s.SetWidth());

    QHBoxLayout *layout = new QHBoxLayout(widget);
    QPushButton *button = new QPushButton("Generate");

    layout->addWidget(lr);
    layout->addWidget(lg);
    layout->addWidget(lb);


    srand(time(0));
    QObject::connect(button, &QPushButton::clicked, [&]() {

        int randR = rand() % 254 + 1;
        int randG = rand() % 254 + 1;
        int randB = rand() % 254 + 1;

        button->setText("Clicked Successfully");

        IColor color{randR, randG, randB};
        char c[100 / 2];

        lr->setText(QString::fromUtf8("R: %1").arg(randR));
        lg->setText(QString::fromUtf8("G: %2").arg(randG));
        lb->setText(QString::fromUtf8("B: %3").arg(randB));

        QPalette p = a.palette();
        p.setColor(QPalette::Window, QColor(color.r, color.g, color.b));

        a.setPalette(p);

    });


    if (showButton("Generate")) {
        button->show();
    }


    widget->show();

    layout->addWidget(button);
    a.exec();

    return EXIT_SUCCESS;
}
