/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralWidget;
    QTableWidget *mainTable;
    QTextBrowser *lblAns;
    QGroupBox *groupBox_2;
    QLabel *label_3;
    QLineEdit *funcNumberInput2;
    QPushButton *btnApply;
    QSpinBox *spinBoxVarCount;
    QLabel *label;
    QLabel *lblGif;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->setEnabled(true);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/img/icon.ico"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        MainWindow->setWindowIcon(icon);
        centralWidget = new QWidget(MainWindow);
        centralWidget->setObjectName("centralWidget");
        mainTable = new QTableWidget(centralWidget);
        mainTable->setObjectName("mainTable");
        mainTable->setGeometry(QRect(10, 10, 1391, 561));
        lblAns = new QTextBrowser(centralWidget);
        lblAns->setObjectName("lblAns");
        lblAns->setGeometry(QRect(650, 610, 771, 191));
        QFont font;
        font.setFamilies({QString::fromUtf8("Trebuchet MS")});
        font.setPointSize(16);
        lblAns->setFont(font);
        groupBox_2 = new QGroupBox(centralWidget);
        groupBox_2->setObjectName("groupBox_2");
        groupBox_2->setGeometry(QRect(30, 590, 591, 201));
        label_3 = new QLabel(groupBox_2);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(340, 30, 141, 20));
        label_3->setAlignment(Qt::AlignmentFlag::AlignCenter);
        funcNumberInput2 = new QLineEdit(groupBox_2);
        funcNumberInput2->setObjectName("funcNumberInput2");
        funcNumberInput2->setGeometry(QRect(240, 60, 251, 31));
        btnApply = new QPushButton(groupBox_2);
        btnApply->setObjectName("btnApply");
        btnApply->setGeometry(QRect(60, 100, 431, 31));
        spinBoxVarCount = new QSpinBox(groupBox_2);
        spinBoxVarCount->setObjectName("spinBoxVarCount");
        spinBoxVarCount->setGeometry(QRect(50, 60, 171, 31));
        spinBoxVarCount->setMinimum(1);
        spinBoxVarCount->setMaximum(6);
        label = new QLabel(groupBox_2);
        label->setObjectName("label");
        label->setGeometry(QRect(60, 30, 131, 20));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        lblGif = new QLabel(centralWidget);
        lblGif->setObjectName("lblGif");
        lblGif->setGeometry(QRect(810, 640, 200, 200));
        MainWindow->setCentralWidget(centralWidget);
        groupBox_2->raise();
        mainTable->raise();
        lblAns->raise();
        lblGif->raise();

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MDNF", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("MainWindow", "Editing table", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Number-function (10)", nullptr));
        btnApply->setText(QCoreApplication::translate("MainWindow", "GO!", nullptr));
        spinBoxVarCount->setPrefix(QCoreApplication::translate("MainWindow", "Variables: ", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Number of variables", nullptr));
        lblGif->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
