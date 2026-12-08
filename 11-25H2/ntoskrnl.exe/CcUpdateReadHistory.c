/*
 * XREFs of CcUpdateReadHistory
 * Callers:
 *     CcAsyncReadPrefetch
 *     CcCopyReadEx
 *     CcMdlRead
 * Callees:
 *     CcUpdateSharedCacheMapFlag
 */

void __fastcall CcUpdateReadHistory(PFILE_OBJECT a1, __int64 *a2, unsigned int a3)
{
  PVOID PrivateCacheMap; // r9
  _DWORD *SharedCacheMap; // r10

  PrivateCacheMap = a1->PrivateCacheMap;
  SharedCacheMap = a1->SectionObjectPointer->SharedCacheMap;
  _InterlockedExchange64((volatile __int64 *)PrivateCacheMap + 2, *((_QWORD *)PrivateCacheMap + 4));
  _InterlockedExchange64((volatile __int64 *)PrivateCacheMap + 3, *((_QWORD *)PrivateCacheMap + 5));
  _InterlockedExchange64((volatile __int64 *)PrivateCacheMap + 4, *a2);
  _InterlockedExchange64((volatile __int64 *)PrivateCacheMap + 5, *a2 + a3);
  if ( (SharedCacheMap[38] & 0x200000) != 0
    && (unsigned int)((*((_DWORD *)PrivateCacheMap + 8) >> 12) - (*((_DWORD *)PrivateCacheMap + 6) >> 12)) > 1 )
  {
    CcUpdateSharedCacheMapFlag((__int64)SharedCacheMap, 0x200000, 0);
  }
}
