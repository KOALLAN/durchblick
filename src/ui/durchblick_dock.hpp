#pragma once
#include <QDockWidget>
#include <QTextEdit>
#include <obs-frontend-api.h>

class Durchblick;

class DurchblickDock : public QWidget {
    Q_OBJECT

private:
    Durchblick* db;

protected:
    void closeEvent(QCloseEvent*) override;
    void showEvent(QShowEvent*) override;

public:
    DurchblickDock(QWidget* parent = nullptr);
    ~DurchblickDock();

    Durchblick* GetDurchblick() { return db; }

    // Without these the dock reports no size, OBS restores the floating dock
    // with (almost) zero size and Qt never maps its window, so it never shows up
    QSize sizeHint() const override { return QSize(480, 270); }
    QSize minimumSizeHint() const override { return QSize(160, 90); }
};