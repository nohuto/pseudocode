/*
 * XREFs of PspLookupSyscallProviderById
 * Callers:
 *     PspSyscallProviderOptIn
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PspLookupSyscallProviderByIdNoLock
 */

__int64 __fastcall PspLookupSyscallProviderById(_QWORD *a1, volatile signed __int64 **a2)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v5; // rbx
  unsigned int v6; // ebx
  signed __int64 v7; // r11

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = KeAbPreAcquire((__int64)&PspSyscallProviderRegistrationLock, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspSyscallProviderRegistrationLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(
      (signed __int64 *)&PspSyscallProviderRegistrationLock,
      0,
      v5,
      (__int64)&PspSyscallProviderRegistrationLock);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  v6 = PspLookupSyscallProviderByIdNoLock(a1, a2);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspSyscallProviderRegistrationLock, v7, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&PspSyscallProviderRegistrationLock);
  }
  KeAbPostRelease((ULONG_PTR)&PspSyscallProviderRegistrationLock);
  KeLeaveCriticalRegion();
  return v6;
}
