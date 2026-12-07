/*
 * XREFs of ExAcquirePushLockExclusiveEx
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     KeBugCheckEx
 */

void ExAcquirePushLockExclusiveEx(PULONG_PTR PushLock, ULONG Flags)
{
  char *v3; // rdi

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
    v3 = (char *)KeAbPreAcquire((__int64)PushLock, 0LL, 0LL);
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)PushLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(PushLock, v3, (__int64)PushLock);
  }
  if ( v3 )
  {
    v3[10] = 1;
  }
}
