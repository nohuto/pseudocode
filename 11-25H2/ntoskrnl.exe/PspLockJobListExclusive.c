/*
 * XREFs of PspLockJobListExclusive
 * Callers:
 *     NtCreateJobObject
 *     PspJobDelete
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall PspLockJobListExclusive(__int64 a1)
{
  char *result; // rax
  char *v2; // rbx

  --*(_WORD *)(a1 + 486);
  result = (char *)KeAbPreAcquire((__int64)&PspJobListLock, 0LL, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&PspJobListLock, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&PspJobListLock, result, (__int64)&PspJobListLock);
  }
  if ( v2 )
  {
    v2[10] = 1;
  }
  return result;
}
