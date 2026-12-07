/*
 * XREFs of ??_GCContactMessageActivatedEventArgs@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECContactMessageActivatedEventArgs@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CContactMessageActivatedEventArgs@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CContactMessageActivatedEventArgs *__fastcall CContactMessageActivatedEventArgs::`scalar deleting destructor'(
        CContactMessageActivatedEventArgs *this,
        char a2)
{
  CContactMessageActivatedEventArgs::~CContactMessageActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
