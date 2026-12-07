/*
 * XREFs of CcPerfLogLoggedStreamsStats
 * Callers:
 *     CcLazyWriteScan
 *     CcLazyWriteScanVolume
 * Callees:
 *     CcPerfLogVolumeLogHandleInfo
 *     KeRcuReadLock
 *     KeRcuReadUnlock
 */

void __fastcall CcPerfLogLoggedStreamsStats(char a1, int a2)
{
  __int64 *i; // rbx
  __int64 v5; // rcx

  KeRcuReadLock();
  for ( i = (__int64 *)CcVolumeCacheMapList; i != &CcVolumeCacheMapList; i = (__int64 *)*i )
  {
    if ( i[3] )
    {
      v5 = i[19];
      if ( v5 )
      {
        CcPerfLogVolumeLogHandleInfo(v5, a1, a2, i[17], i[6], i[9]);
        i[19] = 0LL;
      }
    }
  }
  KeRcuReadUnlock();
}
