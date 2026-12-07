/*
 * XREFs of ObpLockObjectTypeExclusive
 * Callers:
 *     ExpWorkerInitialization
 *     ObCreateObjectTypeEx
 *     ObpCreateTypeArray
 *     ObpFreeObject
 *     ObpInsertCallbackByAltitude
 *     ObRegisterCallbacks
 *     ObUnRegisterCallbacks
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall ObpLockObjectTypeExclusive(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v2; // rdi
  char *result; // rax
  char *v4; // rbx

  CurrentThread = KeGetCurrentThread();
  v2 = (unsigned __int64 *)(a1 + 184);
  --CurrentThread->SpecialApcDisable;
  result = (char *)KeAbPreAcquire(a1 + 184, 0LL, 0LL);
  v4 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(v2, result, (__int64)v2);
  }
  if ( v4 )
  {
    v4[10] = 1;
  }
  return result;
}
