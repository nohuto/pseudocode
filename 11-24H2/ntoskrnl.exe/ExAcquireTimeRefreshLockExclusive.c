/*
 * XREFs of ExAcquireTimeRefreshLockExclusive
 * Callers:
 *     ExCleanTimerResolutionRequest
 *     ExpReadLeapSecondData
 *     ExpRefreshSystemTime
 *     ExpTimeRefreshWork
 *     ExpTimeZoneInitSiloState
 *     ExUpdateTimerResolutionPolicy
 *     NtSetSystemInformation
 *     NtSetSystemTime
 *     NtSetTimerResolution
 *     Phase1InitializationDiscard
 *     PoBroadcastSystemState
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *ExAcquireTimeRefreshLockExclusive()
{
  struct _KTHREAD *CurrentThread; // rax
  char *result; // rax
  char *v2; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  result = (char *)KeAbPreAcquire((__int64)&ExpTimeRefreshLock, 0LL, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpTimeRefreshLock, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&ExpTimeRefreshLock, result, (__int64)&ExpTimeRefreshLock);
  }
  if ( v2 )
  {
    v2[10] = 1;
  }
  return result;
}
