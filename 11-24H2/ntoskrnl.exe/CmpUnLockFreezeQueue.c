/*
 * XREFs of CmpUnLockFreezeQueue
 * Callers:
 *     CmpLockRegistryFreezeAware
 *     CmThawRegistry
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 */

__int64 CmpUnLockFreezeQueue()
{
  signed __int64 v0; // rdx
  ULONG_PTR v1; // rtt

  _m_prefetchw(&CmpFreezeListLock);
  v0 = CmpFreezeListLock - 16;
  if ( (CmpFreezeListLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v0 = 0LL;
  }
  if ( (CmpFreezeListLock & 2) != 0
    || (v1 = CmpFreezeListLock,
        v1 != _InterlockedCompareExchange64((volatile signed __int64 *)&CmpFreezeListLock, v0, CmpFreezeListLock)) )
  {
    ExfReleasePushLock(&CmpFreezeListLock);
  }
  return KeAbPostRelease((ULONG_PTR)&CmpFreezeListLock);
}
