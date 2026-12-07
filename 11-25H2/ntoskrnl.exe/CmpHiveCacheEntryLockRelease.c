/*
 * XREFs of CmpHiveCacheEntryLockRelease
 * Callers:
 *     CmpHiveCacheClaimHiveEntry
 *     CmpHiveCacheCreateHiveEntry
 *     CmpHiveCachePnpNotificationCallback
 *     CmpHiveCachePopulateHiveEntry
 *     CmpHiveCachePopulateHiveEntryThread
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

void __fastcall CmpHiveCacheEntryLockRelease(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = a1 + 304;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 304), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 304));
  }
  KeAbPostRelease(v1);
  KeLeaveCriticalRegion();
}
