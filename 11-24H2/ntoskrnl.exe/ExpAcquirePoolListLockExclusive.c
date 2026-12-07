/*
 * XREFs of ExpAcquirePoolListLockExclusive
 * Callers:
 *     ExpPrivatePoolCreate
 *     ExpPrivatePoolDestroy
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *ExpAcquirePoolListLockExclusive()
{
  struct _KTHREAD *CurrentThread; // rax
  char *result; // rax
  char *v2; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  result = (char *)KeAbPreAcquire((__int64)&qword_140E6BFE0, 0LL, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E6BFE0, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&qword_140E6BFE0, result, (__int64)&qword_140E6BFE0);
  }
  if ( v2 )
  {
    v2[10] = 1;
  }
  return result;
}
