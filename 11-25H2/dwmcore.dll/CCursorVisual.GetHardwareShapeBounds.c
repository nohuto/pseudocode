/*
 * XREFs of ?GetHardwareShapeBounds@CCursorVisual@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCDesktopTree@@@Z
 * Callers:
 *     ?GetCursorBounds@COverlayContext@@AEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 * Callees:
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     __security_check_cookie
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
  int v11; // eax
  struct D2D_RECT_F *result; // rax
  int v13; // [rsp+20h] [rbp-39h]
  _BYTE v14[64]; // [rsp+30h] [rbp-29h] BYREF
  int v15; // [rsp+70h] [rbp+17h]
  struct D2D_RECT_F v16; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( CVisualTree::_IsInTree((__int64)a3, (__int64)this, 0) )
  {
    v7 = *((_QWORD *)this + 89);
    v8 = _mm_loadu_si128((const __m128i *)(v7 + 136));
    v9 = *(float *)(v7 + 220);
    v10 = *(float *)(v7 + 224);
    v16.left = *(float *)v8.m128i_i32 + v9;
    v16.right = *(float *)&v8.m128i_i32[2] + v9;
    v16.top = *(float *)&v8.m128i_i32[1] + v10;
    v16.bottom = *(float *)&v8.m128i_i32[3] + v10;
    if ( !IsEmpty(&v16) )
    {
      v15 = 0;
      v11 = CVisual::EnsureWorldTransform(this, a3, (struct CMILMatrix *)v14, 0LL, 0LL);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          419LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\global\\cursorvisual.cpp",
          (const char *)(unsigned int)v11,
          v13);
      }
      CMILMatrix::Transform2DBoundsHelper<1>((__int64)v14, &v16, &v16.left);
    }
    v6 = v16;
  }
  else
  {
    v6 = (struct D2D_RECT_F)DirectX::g_XMZero;
  }
  result = a2;
  *a2 = v6;
  return result;
}
