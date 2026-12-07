/*
 * XREFs of KiStartSavingSupervisorState
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KiUpdateSavedSupervisorState
 */

__int64 KiStartSavingSupervisorState()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v1; // rax
  signed __int8 v2; // cf
  __int64 *v3; // rdi
  unsigned int updated; // edi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = KeAbPreAcquire((__int64)&KiSupervisorXStateFeaturesLock, 0LL, 0LL);
  v2 = _interlockedbittestandset64((volatile signed __int32 *)&KiSupervisorXStateFeaturesLock, 0LL);
  v3 = v1;
  if ( v2 )
  {
    ExfAcquirePushLockExclusiveEx(&KiSupervisorXStateFeaturesLock, (char *)v1, (__int64)&KiSupervisorXStateFeaturesLock);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  updated = KiUpdateSavedSupervisorState();
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KiSupervisorXStateFeaturesLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&KiSupervisorXStateFeaturesLock);
  }
  KeAbPostRelease((ULONG_PTR)&KiSupervisorXStateFeaturesLock);
  KeLeaveCriticalRegion();
  return updated;
}
