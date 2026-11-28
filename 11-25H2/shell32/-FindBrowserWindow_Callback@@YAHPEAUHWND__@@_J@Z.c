/*
 * XREFs of ?FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z @ 0x180135EE0
 * Callers:
 *     ?CloseWindow_Callback@@YAHPEAUHWND__@@_J@Z @ 0x1804C8DA0 (-CloseWindow_Callback@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     IsExplorerWindow @ 0x180135F7C (IsExplorerWindow.c)
 *     IsNamedWindow @ 0x180135FDC (IsNamedWindow.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall FindBrowserWindow_Callback(HWND a1, _DWORD *a2)
{
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)IsExplorerWindow(a1) && !(unsigned int)IsNamedWindow(a1, L"Shell_TrayWnd") )
    return 1LL;
  dwProcessId = 0;
  GetWindowThreadProcessId(a1, &dwProcessId);
  if ( dwProcessId != GetCurrentProcessId() )
    return 1LL;
  if ( a2 )
    *a2 = 1;
  return 0LL;
}
