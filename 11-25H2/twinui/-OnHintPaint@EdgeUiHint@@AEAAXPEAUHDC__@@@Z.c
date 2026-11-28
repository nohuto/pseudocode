/*
 * XREFs of ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z @ 0x1801D94BC
 * Callers:
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x1801D9D78 (-WndProc@EdgeUiHint@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x1800D8B8C (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801C588C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z @ 0x1801D9870 (-RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z.c)
 */

void __fastcall EdgeUiHint::OnHintPaint(EdgeUiHint *this, HDC a2)
{
  HWND v4; // rcx
  __int64 Color; // rax
  unsigned __int16 v6; // bx
  const struct tagRECT *v7; // r8
  __int64 v8; // rax
  int v9; // ecx
  HFONT v10; // r8
  HDC v11; // rdx
  struct Geometry::CRect *v12[2]; // [rsp+30h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  v4 = (HWND)*((_QWORD *)this + 6);
  Rect = 0LL;
  if ( GetClientRect(v4, &Rect) )
  {
    Color = CImmersiveColor::GetColor(4u);
    v6 = Color;
    GDIHelpers::FillRectARGB(a2, &Rect, v7, Color & 0xFFFFFF);
    if ( *((_QWORD *)this + 8) )
    {
      v8 = CImmersiveColor::GetColor(0x157u);
      v9 = 16 * *((_DWORD *)this + 18);
      *(tagRECT *)v12 = Rect;
      v10 = (HFONT)(unsigned int)(int)(float)((float)v9 / 100.0);
      v11 = (HDC)*((_QWORD *)this + 8);
      HIDWORD(v12[0]) = (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 12))
                       - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 4))
                       - (int)v10)
                      / 2;
      HIDWORD(v12[1]) = (_DWORD)v10 + HIDWORD(v12[0]);
      LOWORD(v10) = (unsigned int)(*((_DWORD *)this + 10) - 2) <= 1 ? -6289 : -6268;
      GDIHelpers::RenderCenteredGlyph(a2, v11, v10, v6, v8 & 0xFFFFFF, (unsigned int)v12, v12[0]);
    }
  }
}
