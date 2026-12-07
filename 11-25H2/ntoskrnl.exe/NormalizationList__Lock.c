/*
 * XREFs of NormalizationList__Lock
 * Callers:
 *     RtlpGetNormalization
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *NormalizationList__Lock()
{
  struct _KTHREAD *CurrentThread; // rax
  char *result; // rax
  char *v2; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  result = (char *)KeAbPreAcquire((__int64)&NormalizationListLock, 0LL, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&NormalizationListLock, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&NormalizationListLock, result, (__int64)&NormalizationListLock);
  }
  if ( v2 )
  {
    v2[10] = 1;
  }
  return result;
}
