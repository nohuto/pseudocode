/*
 * XREFs of ExpLockCallbackListExclusive
 * Callers:
 *     ExCreateCallback
 *     ExpDeleteCallback
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall ExpLockCallbackListExclusive(__int64 a1)
{
  char *result; // rax
  char *v2; // rbx

  --*(_WORD *)(a1 + 486);
  result = (char *)KeAbPreAcquire((__int64)&ExpCallbackListLock, 0LL, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpCallbackListLock, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&ExpCallbackListLock, result, (__int64)&ExpCallbackListLock);
  }
  if ( v2 )
  {
    v2[10] = 1;
  }
  return result;
}
