/*
 * XREFs of ?_PropagateMessage@CDesktopBrowser@@IEAAXI_K_JH@Z @ 0x1801E2378
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1801E77EC (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_PropagateMessage(CDesktopBrowser *this, int a2, __int64 a3, __int64 a4)
{
  HWND v4; // rcx
  _DWORD v5[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+38h] [rbp-20h]

  v4 = (HWND)*((_QWORD *)this + 18);
  v5[1] = 0;
  v5[0] = a2;
  v6 = a3;
  v7 = a4;
  v8 = 1LL;
  if ( v4 )
    EnumChildWindows(v4, (WNDENUMPROC)PropagateCallback, (LPARAM)v5);
}
