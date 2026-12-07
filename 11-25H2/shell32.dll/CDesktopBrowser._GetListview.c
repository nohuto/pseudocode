/*
 * XREFs of ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z
 * Callers:
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z
 *     ?OnUpdateComplete@CDesktopBrowser@@UEAAXPEAUIWallpaperWindow@@@Z
 *     ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_N@Z
 * Callees:
 *     __security_check_cookie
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
