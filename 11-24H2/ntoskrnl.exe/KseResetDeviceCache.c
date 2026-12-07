/*
 * XREFs of KseResetDeviceCache
 * Callers:
 *     KseQueryDeviceData
 *     KseQueryDeviceDataList
 * Callees:
 *     KsepCacheLock
 *     KsepCacheReset
 *     KsepCacheUnlock
 */

__int64 KseResetDeviceCache()
{
  if ( dword_140E66D14 == 2 )
  {
    KsepCacheLock((unsigned __int64 *)qword_140E66D58);
    KsepCacheReset(qword_140E66D58);
    KsepCacheUnlock((volatile signed __int64 *)qword_140E66D58);
  }
  return 0LL;
}
