/*
 * XREFs of ?AddToTightDirtyRegion@@YAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@PEAVCRegion@@@Z
 * Callers:
 *     ?GetOptimizedRect@CTreeDirty@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@IAEBV2@AEBVCOcclusionContext@@PEAVCRegion@@PEBVCMILMatrix@@AEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 */

void __fastcall AddToTightDirtyRegion(
        const struct D2D_RECT_F *a1,
        __int64 a2,
        const struct FastRegion::Internal::CRgnData **a3)
{
  double v3; // xmm2_8
  const struct tagRECT *v5; // rax
  struct D2D_RECT_F v6; // [rsp+20h] [rbp-88h] BYREF
  int v7[4]; // [rsp+30h] [rbp-78h] BYREF
  FastRegion::CRegion *v8[10]; // [rsp+40h] [rbp-68h] BYREF

  v6 = 0LL;
  if ( a2 )
  {
    CMILMatrix::Transform2DBoundsHelper<0>(a2, a1, &v6.left);
  }
  else
  {
    v6 = *a1;
  }
  v5 = (const struct tagRECT *)PixelAlign(v7, (unsigned int *)&v6, v3);
  FastRegion::CRegion::CRegion((FastRegion::CRegion *)v8, v5);
  CRegion::Union(a3, v8);
  FastRegion::CRegion::FreeMemory(v8);
}
