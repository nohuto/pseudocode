/*
 * XREFs of ??_GCContactMessageActivatedEventArgs@@UEAAPEAXI@Z @ 0x1801B3ED0
 * Callers:
 *     ??_ECContactMessageActivatedEventArgs@@WBA@EAAPEAXI@Z @ 0x1801B3D70 (--_ECContactMessageActivatedEventArgs@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1CContactMessageActivatedEventArgs@@UEAA@XZ @ 0x1801B39BC (--1CContactMessageActivatedEventArgs@@UEAA@XZ.c)
 */

CContactMessageActivatedEventArgs *__fastcall CContactMessageActivatedEventArgs::`scalar deleting destructor'(
        CContactMessageActivatedEventArgs *this,
        char a2)
{
  CContactMessageActivatedEventArgs::~CContactMessageActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
