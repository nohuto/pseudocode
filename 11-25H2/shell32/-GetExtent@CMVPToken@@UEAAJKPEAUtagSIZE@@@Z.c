/*
 * XREFs of ?GetExtent@CMVPToken@@UEAAJKPEAUtagSIZE@@@Z @ 0x18041A540
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     PixelsToHimetric @ 0x18041B49C (PixelsToHimetric.c)
 *     ?_GetFont@CMVPToken@@AEAAPEAUHFONT__@@XZ @ 0x18041D1EC (-_GetFont@CMVPToken@@AEAAPEAUHFONT__@@XZ.c)
 */

__int64 __fastcall CMVPToken::GetExtent(CMVPToken *this, __int64 a2, struct tagSIZE *a3)
{
  HDC WindowDC; // rsi
  HFONT Font; // rax
  HGDIOBJ v6; // rax
  HWND v7; // rcx
  void *v8; // rdi
  int v9; // ebx
  int v10; // eax
  tagRECT rc; // [rsp+38h] [rbp-21h] BYREF
  tagTEXTMETRICW tm; // [rsp+48h] [rbp-11h] BYREF

  WindowDC = GetWindowDC(*((HWND *)this + 14));
  if ( WindowDC )
  {
    Font = CMVPToken::_GetFont(this);
    v6 = SelectObject(WindowDC, Font);
    v7 = (HWND)*((_QWORD *)this + 14);
    v8 = v6;
    rc = 0LL;
    v9 = GetWindowLongW(v7, -20) & 0x2000;
    v10 = lstrlenW(*((LPCWSTR *)this + 8));
    DrawTextW(WindowDC, *((LPCWSTR *)this + 8), v10, &rc, v9 != 0 ? 134144 : 3072);
    memset(&tm, 0, sizeof(tm));
    GetTextMetricsW(WindowDC, &tm);
    SelectObject(WindowDC, v8);
    PixelsToHimetric(WindowDC);
    ReleaseDC(*((HWND *)this + 14), WindowDC);
  }
  return 0LL;
}
