/*
 * XREFs of CcFreeSharedCacheMapIgnoreNull
 * Callers:
 *     CcDeleteSharedCacheMap
 *     CcInitializeCacheMapInternal
 * Callees:
 *     ExFreeToLookasideListEx
 */

void __fastcall CcFreeSharedCacheMapIgnoreNull(PVOID Entry)
{
  if ( Entry )
  {
    ExFreeToLookasideListEx(&CcSharedCacheMapLookasideList, Entry);
  }
}
