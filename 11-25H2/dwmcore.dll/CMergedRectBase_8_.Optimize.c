/*
 * XREFs of ?Optimize@?$CMergedRectBase@$07@@AEAAXXZ
 * Callers:
 *     ?AddDirtyRegionAndCalcOcclusion@?$CTargetDirtyBase@$07@@QEAAXAEBVCTreeDirty@@@Z
 *     ?AddOcclusionRegion@CDDisplayRenderTarget@@UEBA_NPEAVCRegion@@@Z
 *     ?AddOcclusionRegion@CLegacyRenderTarget@@UEBA_NPEAVCRegion@@@Z
 *     ?GetOcclusionContext@?$CTargetDirtyBase@$07@@UEAAPEBVCOcclusionContext@@XZ
 *     ?GetOcclusionContext@CMonitorDirty@@UEAAPEBVCOcclusionContext@@XZ
 *     ?GetRects@?$CMergedRectBase@$07@@QEAA?AV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 * Callees:
 *     ?EnsureWeights@?$CRectangleCollection@$07@@AEAAXXZ
 *     ?Merge@?$CRectangleCollection@$07@@QEAA_NII@Z
 */

unsigned __int64 __fastcall CMergedRectBase<8>::Optimize(__int64 a1)
{
  unsigned __int64 result; // rax
  __int64 v3; // r8
  unsigned int i; // edx

  while ( 1 )
  {
    result = CRectangleCollection<8>::EnsureWeights(a1);
    v3 = 1LL;
LABEL_2:
    if ( (unsigned int)v3 >= *(_DWORD *)a1 )
    {
      break;
    }
    for ( i = 0; ; ++i )
    {
      if ( i >= (unsigned int)v3 )
      {
        v3 = (unsigned int)(v3 + 1);
        goto LABEL_2;
      }
      result = i + ((unsigned int)(v3 * (v3 - 1)) >> 1);
      if ( *(float *)(a1 + 8 * result + 152) < 0.5 )
      {
        break;
      }
    }
    CRectangleCollection<8>::Merge((unsigned int *)a1, i, v3);
  }
  *(_BYTE *)(a1 + 440) = 1;
  return result;
}
