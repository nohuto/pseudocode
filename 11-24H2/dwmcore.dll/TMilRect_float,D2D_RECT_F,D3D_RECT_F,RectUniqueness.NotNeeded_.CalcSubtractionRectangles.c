/*
 * XREFs of ?CalcSubtractionRectangles@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAIAEBV1@_NPEAV1@IPEAK@Z
 * Callers:
 *     ?AddRectWithPartialOcclusion@CRectanglesShape@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0@Z
 *     ?CheckOccludedAndOptimize@@YA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBV1@@Z
 *     ?GetOptimizedRect@CTreeDirty@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@IAEBV2@AEBVCOcclusionContext@@PEAVCRegion@@PEBVCMILMatrix@@_NAEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 *     ?GetUnOccludedWorldShape@CRectanglesShape@@UEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@PEAPEAVCShape@@@Z
 *     ?IsCovered@CArrayBasedCoverageSet@@AEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H_N1@Z
 *     ?IsOccluded@CDrawingContext@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H@Z
 *     ?IsOccluded@COcclusionContext@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H_N@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::CalcSubtractionRectangles(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  float v5; // xmm1_4
  unsigned int v6; // r8d
  float v8; // xmm1_4
  _DWORD *v9; // rdi
  _DWORD *v10; // rax
  float v11; // xmm1_4
  float v12; // xmm1_4
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx

  v5 = *((float *)a1 + 1);
  v6 = 0;
  if ( *(float *)(a2 + 4) > v5 )
  {
    if ( a5 )
    {
      *(float *)(a4 + 4) = v5;
      *(_DWORD *)(a4 + 12) = *(_DWORD *)(a2 + 4);
      *(_DWORD *)a4 = *a1;
      *(_DWORD *)(a4 + 8) = a1[2];
    }
    v6 = 1;
  }
  v8 = *(float *)a1;
  v9 = (_DWORD *)(a2 + 4);
  if ( *(float *)a2 > *(float *)a1 )
  {
    if ( v6 < a5 )
    {
      v14 = 2LL * v6;
      *(float *)(a4 + 8 * v14) = v8;
      *(_DWORD *)(a4 + 8 * v14 + 8) = *(_DWORD *)a2;
      *(_DWORD *)(a4 + 8 * v14 + 4) = *(_DWORD *)(a2 + 4);
      *(_DWORD *)(a4 + 8 * v14 + 12) = *(_DWORD *)(a2 + 12);
    }
    ++v6;
    v9 = (_DWORD *)(a2 + 4);
    v10 = a1 + 2;
  }
  else
  {
    v10 = a1 + 2;
  }
  v11 = *(float *)(a2 + 8);
  if ( *((float *)a1 + 2) > v11 )
  {
    if ( v6 < a5 )
    {
      v16 = 2LL * v6;
      *(float *)(a4 + 8 * v16) = v11;
      *(_DWORD *)(a4 + 8 * v16 + 8) = a1[2];
      *(_DWORD *)(a4 + 8 * v16 + 4) = *v9;
      *(_DWORD *)(a4 + 8 * v16 + 12) = *(_DWORD *)(a2 + 12);
    }
    ++v6;
    v10 = a1 + 2;
  }
  v12 = *(float *)(a2 + 12);
  if ( *((float *)a1 + 3) <= v12 )
  {
    return v6;
  }
  if ( v6 < a5 )
  {
    v15 = 2LL * v6;
    *(float *)(a4 + 8 * v15 + 4) = v12;
    *(_DWORD *)(a4 + 8 * v15 + 12) = a1[3];
    *(_DWORD *)(a4 + 8 * v15) = *a1;
    *(_DWORD *)(a4 + 8 * v15 + 8) = *v10;
  }
  return v6 + 1;
}
