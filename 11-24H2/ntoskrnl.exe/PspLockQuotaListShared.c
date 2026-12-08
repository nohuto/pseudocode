/*
 * XREFs of PspLockQuotaListShared
 * Callers:
 *     PspAssignProcessQuotaBlock
 *     PspLookupProcessQuotaBlock
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

signed __int64 __fastcall PspLockQuotaListShared(struct _KTHREAD *a1, volatile signed __int64 *a2)
{
  __int64 *v3; // rbx
  signed __int64 result; // rax

  --a1->KernelApcDisable;
  v3 = KeAbPreAcquire((__int64)a2, 0LL);
  result = _InterlockedCompareExchange64(a2, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx((signed __int64 *)a2, 0, v3, (__int64)a2);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  return result;
}
