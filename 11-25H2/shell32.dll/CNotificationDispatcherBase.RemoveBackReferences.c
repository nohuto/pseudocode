/*
 * XREFs of ?RemoveBackReferences@CNotificationDispatcherBase@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CNotificationDispatcherBase::RemoveBackReferences(RTL_SRWLOCK *this)
{
  HWND Ptr; // rdi
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*((void (__fastcall **)(RTL_SRWLOCK *))this[1].Ptr + 5))(this + 1);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, this + 4);
  Ptr = (HWND)this[3].Ptr;
  this[3].Ptr = 0LL;
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  if ( Ptr )
  {
    DestroyWindow(Ptr);
  }
  return 0LL;
}
