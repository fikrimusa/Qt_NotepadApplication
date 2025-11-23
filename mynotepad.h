#ifndef MYNOTEPAD_H
#define MYNOTEPAD_H

#include <QMainWindow>
#include <QFile>
#include <QFileDialog>
#include <QTextStream>
#include <QMessageBox>
#include <QPrinter>
#include <QPrintDialog>

QT_BEGIN_NAMESPACE
namespace Ui {
class myNotepad;
}
QT_END_NAMESPACE

class myNotepad : public QMainWindow
{
    Q_OBJECT

public:
    myNotepad(QWidget *parent = nullptr);
    ~myNotepad();

private slots:
    void on_actionNew_triggered();
    void on_actionOpen_triggered();
    void on_actionSaveAs_triggered();
    void on_actionPrint_triggered();
    void on_actionExit_triggered();
    void on_actionCopy_triggered();
    void on_actionPaste_triggered();
    void on_actionCut_triggered();
    void on_actionUndo_triggered();
    void on_actionRedo_triggered();

private:
    Ui::myNotepad *ui;

    QString currentFile = ";";
};
#endif // MYNOTEPAD_H
