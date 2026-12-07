/*
 * XREFs of ?IsBacked@COcclusionContext@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H_NPEBV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 * Callers:
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 * Callees:
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsOpaquelyBacked@CArrayBasedCoverageSet@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@HPEBV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 */

char __fastcall COcclusionContext::IsBacked(
        __int64 a1,
        const struct D2D_RECT_F *a2,
        __int64 a3,
        __int64 a4,
        const __m128i **a5)
{
  __int128 *v5; // rdx
  int v6; // r8d
  __int64 v7; // r9
  __int128 v9; // xmm0
  struct D2D_RECT_F v10; // [rsp+20h] [rbp-18h] BYREF

  if ( IsEmpty(a2) )
  {
    return 1;
  }
  v9 = *v5;
  *(_QWORD *)&v10.right = *((_QWORD *)v5 + 1);
  return CArrayBasedCoverageSet::IsOpaquelyBacked(v7 + 568, &v10, v6, a5, v9);
}
