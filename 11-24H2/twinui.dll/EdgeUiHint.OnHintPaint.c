/*
 * XREFs of ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z
 * Callers:
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z
 * Callees:
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z
 *     __security_check_cookie
 */

void __fastcall EdgeUiHint::OnHintPaint(EdgeUiHint *this, HDC a2)
{
  HWND v4; // rcx
  COLORREF v5; // ebx
  const struct tagRECT *v6; // r8
  __int64 Color; // rax
  int v8; // ecx
  const struct tagRECT *v9; // r8
  HDC v10; // rdx
  struct Geometry::CRect *v11[2]; // [rsp+30h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  v4 = (HWND)*((_QWORD *)this + 6);
  Rect = 0LL;
  if ( GetClientRect(v4, &Rect) )
  {
    v5 = CImmersiveColor::GetColor(4u) & 0xFFFFFF;
    GDIHelpers::FillRectARGB(a2, &Rect, v6, v5);
    if ( *((_QWORD *)this + 8) )
    {
      Color = CImmersiveColor::GetColor(0x157u);
      v8 = 16 * *((_DWORD *)this + 18);
      *(tagRECT *)v11 = Rect;
      v9 = (const struct tagRECT *)(unsigned int)(int)(float)((float)v8 / 100.0);
      v10 = (HDC)*((_QWORD *)this + 8);
      HIDWORD(v11[0]) = (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 12))
                       - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 4))
                       - (int)v9)
                      / 2;
      HIDWORD(v11[1]) = (_DWORD)v9 + HIDWORD(v11[0]);
      LOWORD(v9) = (unsigned int)(*((_DWORD *)this + 10) - 2) <= 1 ? -6289 : -6268;
      GDIHelpers::RenderCenteredGlyph(a2, v10, v9, v5, Color & 0xFFFFFF, (const RECT *)v11);
    }
  }
}
