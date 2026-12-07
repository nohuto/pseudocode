/*
 * XREFs of ?CalculateBounds@CProjectedShadow@@AEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MPEBVCVisualTree@@@Z
 * Callers:
 *     ?AdjustNineGridBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVCNineGridBrush@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AdjustSurfaceBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVCSurfaceBrush@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?As3DHomogeneous@Matrix3x3@@QEBA?AVCMILMatrix@@XZ
 *     ?GetCasterBounds@CProjectedShadowCaster@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@@Z
 *     ?Inflate@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 */

__int64 __fastcall CProjectedShadow::CalculateBounds(__int64 a1, __int64 a2, float a3, unsigned __int64 a4)
{
  __int64 v4; // r10
  _QWORD *v5; // r11
  __int64 v6; // rax
  float *v7; // r11
  __int64 v8; // r11
  struct D2D_RECT_F v10; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v11[88]; // [rsp+30h] [rbp-58h] BYREF

  v10 = *(struct D2D_RECT_F *)CProjectedShadowCaster::GetCasterBounds(*(_QWORD *)(a1 + 80), a4);
  TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Inflate(&v10.left, a3, a3);
  *v5 = 0LL;
  v5[1] = 0LL;
  v6 = Matrix3x3::As3DHomogeneous((_DWORD *)(v4 + 180), (__int64)v11);
  CMILMatrix::Transform2DBoundsHelper<0>(v6, &v10, v7);
  return v8;
}
