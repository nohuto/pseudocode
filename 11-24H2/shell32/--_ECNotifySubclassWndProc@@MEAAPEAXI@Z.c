/*
 * XREFs of ??_ECNotifySubclassWndProc@@MEAAPEAXI@Z @ 0x18053B760
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CNotifySubclassWndProc@@MEAA@XZ @ 0x18053B6D4 (--1CNotifySubclassWndProc@@MEAA@XZ.c)
 */

struct _DSA **__fastcall CNotifySubclassWndProc::`vector deleting destructor'(struct _DSA **this, char a2)
{
  CNotifySubclassWndProc::~CNotifySubclassWndProc(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
