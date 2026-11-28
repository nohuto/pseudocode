/*
 * XREFs of ?StopProcessingNotifications@CNotificationDispatcherBase@@UEAAXXZ @ 0x18054F7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1801ABE7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 */

void __fastcall CNotificationDispatcherBase::StopProcessingNotifications(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, this + 3);
  v2 = SRWLock;
  LOBYTE(this[4].Ptr) = 0;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
