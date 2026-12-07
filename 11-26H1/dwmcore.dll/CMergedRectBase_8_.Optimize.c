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
 * Callees:
 *     ?EnsureWeights@?$CRectangleCollection@$07@@AEAAXXZ
 *     ?Merge@?$CRectangleCollection@$07@@QEAA_NII@Z
 */

void __fastcall CMergedRectBase<8>::Optimize(__int64 a1)
{
  unsigned int v2; // r8d
  unsigned int i; // edx

  while ( 1 )
  {
    CRectangleCollection<8>::EnsureWeights(a1);
    v2 = 1;
LABEL_2:
    if ( v2 >= *(_DWORD *)a1 )
    {
      break;
    }
    for ( i = 0; ; ++i )
    {
      if ( i >= v2 )
      {
        ++v2;
        goto LABEL_2;
      }
      if ( *(float *)(a1 + 8LL * (i + ((v2 * (v2 - 1)) >> 1)) + 152) < 0.5 )
      {
        break;
      }
    }
    CRectangleCollection<8>::Merge((unsigned int *)a1, i, v2);
  }
  *(_BYTE *)(a1 + 440) = 1;
}
