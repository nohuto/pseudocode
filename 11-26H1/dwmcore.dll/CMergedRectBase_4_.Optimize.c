/*
 * XREFs of ?Optimize@?$CMergedRectBase@$03@@AEAAXXZ
 * Callers:
 *     ?AddComputeScribbleDirtyRects@CDDisplayRenderTarget@@IEAAXXZ
 *     ?CollectAdditionalDirtyRects@CVisual@@MEAAJPEBVCVisualTree@@PEAVCTreeDirty@@AEBVCMILMatrix@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetRects@?$CMergedRectBase@$03@@QEAA?AV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 * Callees:
 *     ?EnsureWeights@?$CRectangleCollection@$03@@AEAAXXZ
 *     ?Merge@?$CRectangleCollection@$03@@QEAA_NII@Z
 */

__int64 __fastcall CMergedRectBase<4>::Optimize(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // r8d
  unsigned int i; // edx

  while ( 1 )
  {
    result = CRectangleCollection<4>::EnsureWeights(a1);
    v3 = 1;
LABEL_2:
    if ( v3 >= *(_DWORD *)a1 )
    {
      break;
    }
    for ( i = 0; ; ++i )
    {
      if ( i >= v3 )
      {
        ++v3;
        goto LABEL_2;
      }
      result = i + ((v3 * (v3 - 1)) >> 1);
      if ( *(float *)(a1 + 8 * result + 88) < 0.5 )
      {
        break;
      }
    }
    CRectangleCollection<4>::Merge((unsigned int *)a1, i, v3);
  }
  *(_BYTE *)(a1 + 168) = 1;
  return result;
}
