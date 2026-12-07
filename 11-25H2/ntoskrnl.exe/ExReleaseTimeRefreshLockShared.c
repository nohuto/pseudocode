/*
 * XREFs of ExReleaseTimeRefreshLockShared
 * Callers:
 *     ExpQuerySystemInformation
 *     ExpSetTimeZoneInformation
 *     ExTraceTimerResolution
 *     PopPolicyTimeChange
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

void ExReleaseTimeRefreshLockShared()
{
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpTimeRefreshLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&ExpTimeRefreshLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpTimeRefreshLock);
  KeLeaveCriticalRegion();
}
