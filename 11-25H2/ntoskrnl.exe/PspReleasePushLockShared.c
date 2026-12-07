/*
 * XREFs of PspReleasePushLockShared
 * Callers:
 *     PspBeginServerSiloShutdown
 *     PspCompleteServerSiloShutdownDeferred
 *     PspNotifyServerSiloCreation
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

void PspReleasePushLockShared()
{
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspSiloMonitorLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&PspSiloMonitorLock);
  }
  KeAbPostRelease((ULONG_PTR)&PspSiloMonitorLock);
  KeLeaveCriticalRegion();
}
