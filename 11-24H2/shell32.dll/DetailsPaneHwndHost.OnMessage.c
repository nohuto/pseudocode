/*
 * XREFs of ?OnMessage@DetailsPaneHwndHost@@UEAA_NI_K_JPEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z
 *     __security_check_cookie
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
    SHFillRectClr((__int64)Paint.hdc, (__int64)&Paint.rcPaint, SysColor);
    v4 = 1;
    if ( Paint.fRestore )
    {
      EndPaint(hWnd, &Paint);
    }
  }
  return v4;
}
