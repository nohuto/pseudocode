/*
 * XREFs of ??_GCContactMapActivatedEventArgs@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECContactMapActivatedEventArgs@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CContactMapActivatedEventArgs@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CContactMapActivatedEventArgs *__fastcall CContactMapActivatedEventArgs::`scalar deleting destructor'(
        CContactMapActivatedEventArgs *this,
        char a2)
{
  CContactMapActivatedEventArgs::~CContactMapActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
