/*
 * XREFs of ExTryAcquirePushLockSharedEx
 * Callers:
 *     <none>
 * Callees:
 *     ExfTryAcquirePushLockSharedEx
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeBugCheckEx
 */

BOOLEAN ExTryAcquirePushLockSharedEx(PULONG_PTR PushLock, ULONG Flags)
{
  char v2; // di
  __int64 *v4; // rbx

  v2 = Flags;
  if ( (Flags & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, Flags, (ULONG_PTR)PushLock, 0LL, 0LL);
  }
  if ( (Flags & 2) != 0 )
  {
    v4 = 0LL;
  }
  else
  {
    v4 = KeAbPreAcquire((__int64)PushLock, 0LL, 1LL);
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)PushLock, 17LL, 0LL)
    || ExfTryAcquirePushLockSharedEx((signed __int64 *)PushLock, v2) )
  {
    if ( v4 )
    {
      *((_BYTE *)v4 + 10) = 1;
    }
    return 1;
  }
  else
  {
    if ( v4 )
    {
      KeAbPostReleaseEx((ULONG_PTR)PushLock, (ULONG_PTR)v4);
    }
    return 0;
  }
}
