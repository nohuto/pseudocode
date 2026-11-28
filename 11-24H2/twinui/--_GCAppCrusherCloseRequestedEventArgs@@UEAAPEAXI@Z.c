/*
 * XREFs of ??_GCAppCrusherCloseRequestedEventArgs@@UEAAPEAXI@Z @ 0x180147590
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1CAppCrusherCloseRequestedEventArgs@@UEAA@XZ @ 0x180146FCC (--1CAppCrusherCloseRequestedEventArgs@@UEAA@XZ.c)
 */

CAppCrusherCloseRequestedEventArgs *__fastcall CAppCrusherCloseRequestedEventArgs::`scalar deleting destructor'(
        CAppCrusherCloseRequestedEventArgs *this,
        char a2)
{
  CAppCrusherCloseRequestedEventArgs::~CAppCrusherCloseRequestedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
