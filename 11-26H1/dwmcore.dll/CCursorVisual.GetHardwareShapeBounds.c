/*
 * XREFs of ?GetHardwareShapeBounds@CCursorVisual@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCDesktopTree@@@Z
 * Callers:
 *     ?GetCursorBounds@COverlayContext@@IEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 * Callees:
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?GetWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 */

struct D2D_RECT_F *__fastcall CCursorVisual::GetHardwareShapeBounds(
        CVisual *this,
        struct D2D_RECT_F *a2,
        const struct CVisualTree *a3)
{
  struct D2D_RECT_F v6; // xmm0
  __int64 v7; // rax
  __m128i v8; // xmm0
  float v9; // xmm2_4
  float v10; // xmm3_4
  struct D2D_RECT_F *result; // rax
  struct D2D_RECT_F v12; // [rsp+38h] [rbp-9h] BYREF
  _BYTE v13[64]; // [rsp+48h] [rbp+7h] BYREF
  int v14; // [rsp+88h] [rbp+47h]

  if ( CVisualTree::_IsInTree((__int64)a3, (__int64)this, 0) )
  {
    v7 = *((_QWORD *)this + 88);
    v8 = _mm_loadu_si128((const __m128i *)(v7 + 136));
    v9 = *(float *)(v7 + 220);
    v10 = *(float *)(v7 + 224);
    v12.left = *(float *)v8.m128i_i32 + v9;
    v12.right = *(float *)&v8.m128i_i32[2] + v9;
    v12.top = *(float *)&v8.m128i_i32[1] + v10;
    v12.bottom = *(float *)&v8.m128i_i32[3] + v10;
    if ( !IsEmpty(&v12) )
    {
      v14 = 0;
      if ( (int)CVisual::GetWorldTransform(this, a3, (struct CMILMatrix *)v13, 0LL, 0LL) >= 0 )
      {
        CMILMatrix::Transform2DBoundsHelper<1>((__int64)v13, &v12, &v12.left);
      }
    }
    v6 = v12;
  }
  else
  {
    v6 = (struct D2D_RECT_F)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcEmpty;
  }
  result = a2;
  *a2 = v6;
  return result;
}
