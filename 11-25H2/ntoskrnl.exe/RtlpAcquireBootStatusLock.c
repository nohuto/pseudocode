/*
 * XREFs of RtlpAcquireBootStatusLock
 * Callers:
 *     PopBootStatGet
 *     PopBootStatRestoreDefaults
 *     PopBootStatSet
 *     RtlLockBootStatusData
 *     RtlUnlockBootStatusData
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *RtlpAcquireBootStatusLock()
{
  struct _KTHREAD *CurrentThread; // rax
  char *result; // rax
  char *v2; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  result = (char *)KeAbPreAcquire((__int64)&RtlpBootStatHandleLock, 0LL, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&RtlpBootStatHandleLock, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&RtlpBootStatHandleLock, result, (__int64)&RtlpBootStatHandleLock);
  }
  if ( v2 )
  {
    v2[10] = 1;
  }
  return result;
}
