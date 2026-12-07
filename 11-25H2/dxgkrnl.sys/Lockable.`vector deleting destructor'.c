/*
 * XREFs of ??_ELockable@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1Lockable@@UEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

struct _KTHREAD **__fastcall Lockable::`vector deleting destructor'(struct _KTHREAD **this, char a2)
{
  Lockable::~Lockable(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
