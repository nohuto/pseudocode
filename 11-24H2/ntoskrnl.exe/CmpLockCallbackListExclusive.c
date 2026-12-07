/*
 * XREFs of CmpLockCallbackListExclusive
 * Callers:
 *     CmpInsertCallbackInListByAltitude
 *     CmUnRegisterCallback
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *CmpLockCallbackListExclusive()
{
  struct _KTHREAD *CurrentThread; // rax
  char *result; // rax
  char *v2; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  result = (char *)KeAbPreAcquire((__int64)&CmpCallbackListLock, 0LL, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpCallbackListLock, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&CmpCallbackListLock, result, (__int64)&CmpCallbackListLock);
  }
  if ( v2 )
  {
    v2[10] = 1;
  }
  return result;
}
