/*
 * XREFs of ?DriverSegmentIdToAdapterSegmentIndex@VIDMM_GLOBAL@@QEBAIII@Z
 * Callers:
 *     ?CreateVidMmDirtyBitplane@VIDMM_DIRTY_BITPLANE@@SAJPEAVVIDMM_GLOBAL@@PEAVDXGK_DIRTY_BITPLANE@@_KPEAPEAV1@@Z
 *     ?QuerySegmentDirtyBitTrackingCaps@VIDMM_GLOBAL@@QEAAJGIPEAU_DXGK_DIRTY_BIT_TRACKING_SEGMENT_CAPS@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall VIDMM_GLOBAL::DriverSegmentIdToAdapterSegmentIndex(VIDMM_GLOBAL *this, unsigned int a2, int a3)
{
  if ( a3 )
  {
    return (unsigned int)(a3 - 1);
  }
  else
  {
    return *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * a2) + 68LL);
  }
}
