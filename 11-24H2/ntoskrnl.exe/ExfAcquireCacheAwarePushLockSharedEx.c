/*
 * XREFs of ExfAcquireCacheAwarePushLockSharedEx
 * Callers:
 *     CmpLockRegistry
 * Callees:
 *     ExfAcquirePushLockSharedEx
 */

signed __int64 *__fastcall ExfAcquireCacheAwarePushLockSharedEx(__int64 a1, char a2, __int64 *a3, __int64 a4)
{
  signed __int64 *v4; // rbx

  v4 = *(signed __int64 **)(a1 + 8LL * (KeGetPcr()->Prcb.Number & 0x1F));
  if ( _InterlockedCompareExchange64(v4, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v4, a2, a3, a4);
  }
  return v4;
}
