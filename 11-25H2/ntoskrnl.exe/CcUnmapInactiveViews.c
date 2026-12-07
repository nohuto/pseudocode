/*
 * XREFs of CcUnmapInactiveViews
 * Callers:
 *     MiObtainSystemCacheView
 *     MiReduceSystemCache
 *     MiSegmentDereferenceWorker
 * Callees:
 *     CcUnmapInactiveViewsInternal
 */

__int64 __fastcall CcUnmapInactiveViews(__int64 a1, unsigned int a2, char a3, _QWORD *a4)
{
  __int64 v4; // rcx

  if ( CcInitializationComplete && CcNumberOfMappedVacbs && (v4 = *(_QWORD *)(a1 + 8)) != 0 )
  {
    return CcUnmapInactiveViewsInternal(v4, a2, a3, a4);
  }
  else
  {
    return 0LL;
  }
}
