/*
 * XREFs of ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800FF838
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001537C (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1801E77EC (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?OnUpdateComplete@CDesktopBrowser@@UEAAXPEAUIWallpaperWindow@@@Z @ 0x180215B10 (-OnUpdateComplete@CDesktopBrowser@@UEAAXPEAUIWallpaperWindow@@@Z.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_N@Z @ 0x180230FA8 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z @ 0x1804CB760 (-OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x1804CBA20 (-OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x1804CDD98 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

HWND __fastcall CDesktopBrowser::_GetListview(CDesktopBrowser *this, HWND a2)
{
  HWND result; // rax
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  result = a2;
  if ( a2 )
  {
    lParam = 0LL;
    EnumChildWindows(a2, _Enum_Find_ListView, (LPARAM)&lParam);
    return (HWND)lParam;
  }
  return result;
}
