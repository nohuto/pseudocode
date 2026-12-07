/*
 * XREFs of ExAcquireCacheAwarePushLockSharedEx
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 *     KeBugCheckEx
 */

signed __int64 *__fastcall ExAcquireCacheAwarePushLockSharedEx(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter1)
{
  char v2; // di
  __int64 *v4; // rbx
  signed __int64 *v5; // rsi

  v2 = BugCheckParameter1;
  if ( (BugCheckParameter1 & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, (unsigned int)BugCheckParameter1, BugCheckParameter2, 0LL, 0LL);
  }
  if ( (BugCheckParameter1 & 2) != 0 )
  {
    v4 = 0LL;
  }
  else
  {
    v4 = KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL);
  }
  v5 = *(signed __int64 **)(BugCheckParameter2 + 8LL * (KeGetPcr()->Prcb.Number & 0x1F));
  if ( _InterlockedCompareExchange64(v5, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v5, v2, v4, BugCheckParameter2);
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  return v5;
}
