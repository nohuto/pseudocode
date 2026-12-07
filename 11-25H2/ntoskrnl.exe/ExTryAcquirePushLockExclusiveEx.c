/*
 * XREFs of ExTryAcquirePushLockExclusiveEx
 * Callers:
 *     <none>
 * Callees:
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeBugCheckEx
 */

BOOLEAN ExTryAcquirePushLockExclusiveEx(PULONG_PTR PushLock, ULONG Flags)
{
  __int64 *v3; // rax

  if ( (Flags & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, Flags, (ULONG_PTR)PushLock, 0LL, 0LL);
  }
  if ( (Flags & 2) != 0 )
  {
    v3 = 0LL;
  }
  else
  {
    v3 = KeAbPreAcquire((__int64)PushLock, 0LL, 1LL);
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)PushLock, 0LL) )
  {
    if ( v3 )
    {
      KeAbPostReleaseEx((ULONG_PTR)PushLock, (ULONG_PTR)v3);
    }
    return 0;
  }
  else
  {
    if ( v3 )
    {
      *((_BYTE *)v3 + 10) = 1;
    }
    return 1;
  }
}
