/*
 * XREFs of ??_ECNotifySubclassWndProc@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNotifySubclassWndProc@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

struct _DSA **__fastcall CNotifySubclassWndProc::`vector deleting destructor'(struct _DSA **this, char a2)
{
  CNotifySubclassWndProc::~CNotifySubclassWndProc(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
