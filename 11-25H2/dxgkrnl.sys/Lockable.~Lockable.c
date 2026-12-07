/*
 * XREFs of ??1Lockable@@UEAA@XZ
 * Callers:
 *     ??1VIDPN_MGR@@UEAA@XZ
 *     ??_ELockable@@UEAAPEAXI@Z
 * Callees:
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 */

void __fastcall Lockable::~Lockable(struct _KTHREAD **this)
{
  DXGFASTMUTEX *v1; // rbx

  *this = (struct _KTHREAD *)&Lockable::`vftable';
  v1 = (DXGFASTMUTEX *)(this + 3);
  if ( this[6] == KeGetCurrentThread() )
  {
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(this + 3));
  }
  DXGFASTMUTEX::~DXGFASTMUTEX(v1);
}
