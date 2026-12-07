/*
 * XREFs of PopPowerButtonBugcheckConfigure
 * Callers:
 *     PopInitializePowerButtonHold
 *     PopPowerButtonBugcheckWatchCallback
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopQueryPowerButtonConfiguration
 *     ZwClose
 *     ZwNotifyChangeKey
 */

void __fastcall PopPowerButtonBugcheckConfigure(HANDLE KeyHandle, char a2, _BYTE *a3)
{
  unsigned int v5; // edi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v7; // rax
  signed __int8 v8; // cf
  __int64 *v9; // rbp
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-28h] BYREF

  IoStatusBlock = 0LL;
  if ( a2 )
  {
    v5 = (unsigned int)ZwNotifyChangeKey(
                         KeyHandle,
                         0LL,
                         PopPowerButtonBugcheckWatchWorkItem,
                         (PVOID)1,
                         &IoStatusBlock,
                         4u,
                         0,
                         0LL,
                         0,
                         1u) >> 31;
  }
  else
  {
    LOBYTE(v5) = 1;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = KeAbPreAcquire((__int64)&PopPowerButtonBugcheckLock, 0LL, 0LL);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&PopPowerButtonBugcheckLock, 0LL);
  v9 = v7;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&PopPowerButtonBugcheckLock, (char *)v7, (__int64)&PopPowerButtonBugcheckLock);
  }
  if ( v9 )
  {
    *((_BYTE *)v9 + 10) = 1;
  }
  PopQueryPowerButtonConfiguration(KeyHandle, a3);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopPowerButtonBugcheckLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopPowerButtonBugcheckLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopPowerButtonBugcheckLock);
  KeLeaveCriticalRegion();
  if ( (_BYTE)v5 )
  {
    ZwClose(KeyHandle);
  }
}
