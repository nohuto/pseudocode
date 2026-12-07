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
  if ( dword_140E66DC4 == 2 )
  {
    KsepCacheLock((unsigned __int64 *)qword_140E66E08);
    KsepCacheReset(qword_140E66E08);
    KsepCacheUnlock((volatile signed __int64 *)qword_140E66E08);
  }
  return 0LL;
}
