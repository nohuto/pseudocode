/*
 * XREFs of ?Add@?$CMergedRectBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?AddDirtyRect@?$CTargetDirtyBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AddDirtyRects@?$CTargetDirtyBase@$07@@QEAAXAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@@Z
 *     ?AddDirtyRegion@CMonitorDirty@@QEAAXAEBVCTreeDirty@@AEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 *     ?AddDirtyRegionAndCalcOcclusion@?$CTargetDirtyBase@$07@@QEAAXAEBVCTreeDirty@@@Z
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?EnsureWeights@?$CRectangleCollection@$07@@AEAAXXZ
 *     ?FindBestMandatoryMergePair@?$CRectangleCollection@$07@@QEAAXPEAI0@Z
 *     ?Merge@?$CRectangleCollection@$07@@QEAA_NII@Z
 *     ?UpdateOverhead@?$CRectangleCollection@$07@@AEAAXII@Z
 */

void __fastcall CMergedRectBase<8>::Add(unsigned int *a1, __int64 a2, __int64 a3, const char *a4)
{
  unsigned int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( *(float *)(a2 + 8) > *(float *)a2 && *(float *)(a2 + 12) > *(float *)(a2 + 4) )
  {
    if ( *((_BYTE *)a1 + 440) == 1 )
    {
      *((_BYTE *)a1 + 440) = 0;
    }
    *(_OWORD *)&a1[4 * *a1 + 1] = *(_OWORD *)a2;
    v5 = *a1 + 1;
    *a1 = v5;
    if ( v5 > 8 )
    {
      if ( v5 > 9 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          62LL,
          (__int64)"onecoreuap\\windows\\DWM\\common\\shared\\MergedRect.h",
          a4);
      }
      if ( *((_BYTE *)a1 + 436) )
      {
        CRectangleCollection<8>::EnsureWeights((__int64)a1);
      }
      else
      {
        CRectangleCollection<8>::UpdateOverhead(a1, 8u, 0xFFFFFFFF);
      }
      v8 = 0;
      v7 = 0;
      CRectangleCollection<8>::FindBestMandatoryMergePair((__int64)a1, &v8, (int *)&v7);
      CRectangleCollection<8>::Merge(a1, v8, v7);
    }
    else
    {
      *((_BYTE *)a1 + 436) = 1;
    }
  }
}
