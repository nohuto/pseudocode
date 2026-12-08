/*
 * XREFs of PspLockQuotaListExclusive
 * Callers:
 *     PspLookupProcessQuotaBlock
 *     PspRemoveQuotaBlock
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall PspLockQuotaListExclusive(struct _KTHREAD *a1, unsigned __int64 *a2)
{
  char *result; // rax
  char *v4; // rbx

  --a1->KernelApcDisable;
  result = (char *)KeAbPreAcquire((__int64)a2, 0LL);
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
