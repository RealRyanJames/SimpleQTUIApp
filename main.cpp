#include <QApplication>
#include <QHBoxLayout>
#include <QPushButton>
#include <QQmlApplicationEngine>
#include "Styles.cpp"

template<typename T>

bool showButton(T nameString) {


    if (nameString != NULL) {

        return true;
    }

    return false;

}

int main(int argc, char *argv[])
{


    QApplication app(argc, argv);

    Styles s;

    QWidget *widget = new QWidget;
    widget->setFixedSize(s.SetHeight(), s.SetWidth());

    QPushButton *butt = new QPushButton("Generate RGB");
    QHBoxLayout *layout = new QHBoxLayout(widget);
    layout->addWidget(butt);

    if (showButton<bool>("Generate")) {
        butt->show();
    }

    widget->show();

    app.exec();

    return EXIT_SUCCESS;
}
