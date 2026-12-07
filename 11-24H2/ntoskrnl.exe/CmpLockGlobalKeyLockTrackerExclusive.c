/*
 * XREFs of CmpLockGlobalKeyLockTrackerExclusive
 * Callers:
 *     CmpGlobalLockKeyForWrite
 *     CmpGlobalUnlockKeyForWrite
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *CmpLockGlobalKeyLockTrackerExclusive()
{
  struct _KTHREAD *CurrentThread; // rax
  char *result; // rax
  char *v2; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  result = (char *)KeAbPreAcquire((__int64)&CmpKeyLockTracker, 0LL, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpKeyLockTracker, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&CmpKeyLockTracker, result, (__int64)&CmpKeyLockTracker);
  }
  if ( v2 )
  {
    v2[10] = 1;
  }
  return result;
}
