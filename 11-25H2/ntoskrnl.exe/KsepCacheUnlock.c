/*
 * XREFs of KsepCacheUnlock
 * Callers:
 *     KseAddHardwareId
 *     KseLookupHardwareId
 *     KsepDbCacheInsertDevice
 *     KsepDbCacheQueryDevice
 *     KseQueryDeviceDataList
 *     KseResetDeviceCache
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

void __fastcall KsepCacheUnlock(volatile signed __int64 *BugCheckParameter2)
{
  if ( (_InterlockedExchangeAdd64(BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(BugCheckParameter2);
  }
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  KeLeaveCriticalRegion();
}
