/*
 * XREFs of RtlpReleaseBootStatusLock
 * Callers:
 *     PopBootStatGet
 *     PopBootStatRestoreDefaults
 *     PopBootStatSet
 *     RtlLockBootStatusData
 *     RtlUnlockBootStatusData
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

void RtlpReleaseBootStatusLock()
{
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&RtlpBootStatHandleLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&RtlpBootStatHandleLock);
  }
  KeAbPostRelease((ULONG_PTR)&RtlpBootStatHandleLock);
  KeLeaveCriticalRegion();
}
