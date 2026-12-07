/*
 * XREFs of CcGetPrivateVolumeCacheMap
 * Callers:
 *     CcDecrementOpenCount
 *     CcDeleteSectionsForPartition
 *     CcDeleteSharedCacheMap
 *     CcInitializeCacheMapInternal
 *     CcNotifyOfMappedWrite
 *     CcSetDirtyInMask
 *     CcSetDirtyPinnedData
 *     CcUninitializeCacheMap
 *     CcWriteBehindPostProcess
 * Callees:
 *     <none>
 */

__int64 __fastcall CcGetPrivateVolumeCacheMap(__int64 a1)
{
  if ( CcEnablePerVolumeLazyWriter )
  {
    return *(_QWORD *)(a1 + 600);
  }
  else
  {
    return 0LL;
  }
}
