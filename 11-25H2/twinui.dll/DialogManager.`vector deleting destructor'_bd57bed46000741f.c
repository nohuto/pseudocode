/*
 * XREFs of ??_EDialogManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_EDialogManager@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1DialogManager@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

DialogManager *__fastcall DialogManager::`vector deleting destructor'(DialogManager *this, char a2)
{
  DialogManager::~DialogManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
