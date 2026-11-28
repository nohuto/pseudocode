/*
 * XREFs of ?MeasureMenuItemText@@YAHPEBGPEAUtagSIZE@@@Z @ 0x180533C74
 * Callers:
 *     MeasureMenuItem @ 0x180275080 (MeasureMenuItem.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall MeasureMenuItemText(LPCWSTR lpString, LPSIZE lpsz)
{
  unsigned int v3; // ebx
  HDC DC; // rdi
  HFONT v6; // rax
  HFONT v7; // rbp
  HGDIOBJ v8; // rbx
  int v9; // eax
  LONG cy; // eax
  int pvParam; // [rsp+20h] [rbp-228h] BYREF
  _BYTE v13[216]; // [rsp+24h] [rbp-224h] BYREF
  LONG v14; // [rsp+FCh] [rbp-14Ch]
  LOGFONTW lf; // [rsp+100h] [rbp-148h] BYREF

  v3 = 0;
  *lpsz = 0LL;
  DC = GetDC(0LL);
  if ( DC )
  {
    memset_0(v13, 0, 0x1F4uLL);
    pvParam = 504;
    if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
    {
      v6 = CreateFontIndirectW(&lf);
      v7 = v6;
      if ( v6 )
      {
        v8 = SelectObject(DC, v6);
        v9 = lstrlenW(lpString);
        GetTextExtentPointW(DC, lpString, v9, lpsz);
        cy = lpsz->cy;
        if ( v14 > cy )
          cy = v14;
        lpsz->cy = cy;
        SelectObject(DC, v8);
        DeleteObject(v7);
        v3 = 1;
      }
    }
    ReleaseDC(0LL, DC);
  }
  return v3;
}
