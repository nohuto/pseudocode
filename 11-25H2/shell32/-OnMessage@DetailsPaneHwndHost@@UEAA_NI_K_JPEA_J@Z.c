/*
 * XREFs of ?OnMessage@DetailsPaneHwndHost@@UEAA_NI_K_JPEA_J@Z @ 0x180197240
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z @ 0x180197340 (--0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall DetailsPaneHwndHost::OnMessage(DetailsPaneHwndHost *this, int a2, HDC a3)
{
  char v4; // bl
  COLORREF SysColor; // eax
  PAINTSTRUCT Paint; // [rsp+30h] [rbp-68h] BYREF
  HWND hWnd; // [rsp+78h] [rbp-20h]
  COLORREF pColor; // [rsp+80h] [rbp-18h] BYREF

  v4 = 0;
  if ( a2 == 20 )
  {
    CPrintClientStruct::CPrintClientStruct(&Paint, *((HWND *)this + 40), a3);
    pColor = 0;
    if ( GetThemeColor(*((HTHEME *)this + 42), 0, 0, 3802, &pColor) < 0 )
    {
      SysColor = GetSysColor(5);
      pColor = SysColor;
    }
    else
    {
      SysColor = pColor;
    }
    SHFillRectClr(Paint.hdc, &Paint.rcPaint, SysColor);
    v4 = 1;
    if ( Paint.fRestore )
      EndPaint(hWnd, &Paint);
  }
  return v4;
}
