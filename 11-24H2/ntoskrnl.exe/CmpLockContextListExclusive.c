/*
 * XREFs of CmpLockContextListExclusive
 * Callers:
 *     CmSetCallbackObjectContext
 *     CmUnRegisterCallback
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *CmpLockContextListExclusive()
{
  struct _KTHREAD *CurrentThread; // rax
  char *result; // rax
  char *v2; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  result = (char *)KeAbPreAcquire((__int64)&CmpContextListLock, 0LL, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpContextListLock, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&CmpContextListLock, result, (__int64)&CmpContextListLock);
  }
  if ( v2 )
  {
    v2[10] = 1;
  }
  return result;
}
