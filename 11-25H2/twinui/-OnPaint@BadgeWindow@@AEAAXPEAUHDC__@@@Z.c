/*
 * XREFs of ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z @ 0x1801DCE10
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801DD900 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x1800D8B8C (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1801DC050 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 *     ?GetBadgeColors@BadgeWindow@@AEAAXPEAK00@Z @ 0x1801DC3A4 (-GetBadgeColors@BadgeWindow@@AEAAXPEAK00@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindow::OnPaint(BadgeWindow *this, HDC hdc)
{
  const struct tagRECT *v4; // r8
  HGDIOBJ v5; // rbx
  const struct tagRECT *v6; // r8
  __m128i si128; // xmm0
  HGDIOBJ v8; // rbx
  COLORREF color; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int8 v10[4]; // [rsp+34h] [rbp-55h] BYREF
  unsigned __int8 v11[4]; // [rsp+38h] [rbp-51h] BYREF
  __int128 v12; // [rsp+40h] [rbp-49h] BYREF
  __int128 v13; // [rsp+50h] [rbp-39h]
  __int64 v14; // [rsp+60h] [rbp-29h]
  tagRECT v15; // [rsp+70h] [rbp-19h] BYREF
  RECT rcSrc2; // [rsp+80h] [rbp-9h] BYREF
  tagRECT rc; // [rsp+90h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+A0h] [rbp+17h] BYREF
  tagRECT rcDst; // [rsp+B0h] [rbp+27h] BYREF

  Rect = 0LL;
  GetClientRect(*((HWND *)this + 3), &Rect);
  v12 = xmmword_18045EC80;
  v13 = xmmword_18045EC90;
  v14 = 0xA0000000ALL;
  BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)&v12, *((_DWORD *)this + 27));
  *(_QWORD *)&rcSrc2.left = *(_QWORD *)&Rect.left;
  rcSrc2.right = Rect.left + v12;
  rcSrc2.bottom = DWORD1(v12) + Rect.top;
  *(_QWORD *)&rc.left = v13;
  rc.right = v13 + DWORD2(v12);
  rc.bottom = DWORD1(v13) + HIDWORD(v12);
  if ( *((_BYTE *)this + 104) )
  {
    rcSrc2.right = Rect.right;
    rcSrc2.left = Rect.right - v12;
    rc.right = Rect.right + Rect.left - v13;
    rc.left = Rect.right + Rect.left - (v13 + DWORD2(v12));
  }
  *(_DWORD *)v10 = 0;
  *(_DWORD *)v11 = 0;
  color = 0;
  BadgeWindow::GetBadgeColors(this, (unsigned int *)v10, (unsigned int *)v11, &color);
  GDIHelpers::FillRectARGB(hdc, &rcSrc2, v4, *(int *)v10);
  v5 = SelectObject(hdc, *((HGDIOBJ *)this + 18));
  SetBkMode(hdc, 1);
  SetTextColor(hdc, color);
  DrawTextW(hdc, &chText, 1, &rc, 0x825u);
  SelectObject(hdc, v5);
  if ( *((_DWORD *)this + 24) == 1 )
  {
    rcDst = 0LL;
    SubtractRect(&rcDst, &Rect, &rcSrc2);
    GDIHelpers::FillRectARGB(hdc, &rcDst, v6, *(int *)v11);
    si128 = _mm_load_si128((const __m128i *)&rcDst);
    v15.left = HIDWORD(v14) + _mm_cvtsi128_si32(si128);
    v15.right = si128.m128i_i32[2] - v14;
    v15.top = DWORD2(v13) + si128.m128i_i32[1];
    v15.bottom = si128.m128i_i32[3] - HIDWORD(v13);
    v8 = SelectObject(hdc, *((HGDIOBJ *)this + 17));
    SetBkMode(hdc, 1);
    SetTextColor(hdc, color);
    DrawTextW(hdc, *((LPCWSTR *)this + 14), -1, &v15, *((_BYTE *)this + 104) != 0 ? 165926 : 34852);
    SelectObject(hdc, v8);
  }
}
