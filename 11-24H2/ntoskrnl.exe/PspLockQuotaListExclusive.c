/*
 * XREFs of PspLockQuotaListExclusive
 * Callers:
 *     PspLookupProcessQuotaBlock
 *     PspRemoveQuotaBlock
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall PspLockQuotaListExclusive(__int64 a1, unsigned __int64 *a2)
{
  char *result; // rax
  char *v4; // rbx

  --*(_WORD *)(a1 + 484);
  result = (char *)KeAbPreAcquire((__int64)a2, 0LL, 0LL);
  v4 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)a2, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(a2, result, (__int64)a2);
  }
  if ( v4 )
  {
    v4[10] = 1;
  }
  return result;
}
