/*
 * XREFs of PspAcquirePushLockExclusive
 * Callers:
 *     PsStartSiloMonitor
 *     PsUnregisterSiloMonitor
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *PspAcquirePushLockExclusive()
{
  struct _KTHREAD *CurrentThread; // rax
  char *result; // rax
  char *v2; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  result = (char *)KeAbPreAcquire((__int64)&PspSiloMonitorLock, 0LL, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&PspSiloMonitorLock, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&PspSiloMonitorLock, result, (__int64)&PspSiloMonitorLock);
  }
  if ( v2 )
  {
    v2[10] = 1;
  }
  return result;
}
