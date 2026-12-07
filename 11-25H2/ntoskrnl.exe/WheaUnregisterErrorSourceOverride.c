/*
 * XREFs of WheaUnregisterErrorSourceOverride
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WheaRemoveErrorSource
 */

void WheaUnregisterErrorSourceOverride(WHEA_ERROR_SOURCE_TYPE Type, ULONG32 OverrideErrorSourceId)
{
  __int64 v2; // r14
  unsigned __int64 *v4; // rdi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v6; // rax
  __int64 *v7; // rsi

  if ( (unsigned int)Type <= WheaErrSrcTypeSei )
  {
    v2 = Type;
    v4 = (unsigned __int64 *)((char *)&WheapSourceConfigOverride + 64 * (__int64)(int)Type);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v6 = KeAbPreAcquire((__int64)v4, 0LL, 0LL);
    v7 = v6;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v4, (char *)v6, (__int64)v4);
    }
    if ( v7 )
    {
      *((_BYTE *)v7 + 10) = 1;
    }
    if ( *((_BYTE *)v4 + 8) )
    {
      WheapOverrideHandler[v2] = 0LL;
      WheaRemoveErrorSource(OverrideErrorSourceId);
      *((_BYTE *)v4 + 8) = 0;
      v4[2] = (unsigned __int64)PdcCreateWatchdogAroundClientCall;
      v4[3] = (unsigned __int64)xHalPciEarlyRestore;
      v4[4] = (unsigned __int64)WheapDefaultErrSrcCreateRecord;
      v4[5] = (unsigned __int64)PdcCreateWatchdogAroundClientCall;
      v4[6] = (unsigned __int64)xHalTimerWatchdogStop;
      v4[7] = 0LL;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v4);
    }
    KeAbPostRelease((ULONG_PTR)v4);
    KeLeaveCriticalRegion();
  }
}
