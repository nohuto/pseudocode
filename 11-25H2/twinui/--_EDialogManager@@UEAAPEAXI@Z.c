/*
 * XREFs of ??_EDialogManager@@UEAAPEAXI@Z @ 0x1801CA660
 * Callers:
 *     ??_EDialogManager@@WCI@EAAPEAXI@Z @ 0x1801CA610 (--_EDialogManager@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1DialogManager@@UEAA@XZ @ 0x1801CA5A8 (--1DialogManager@@UEAA@XZ.c)
 */

DialogManager *__fastcall DialogManager::`vector deleting destructor'(DialogManager *this, char a2)
{
  DialogManager::~DialogManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
