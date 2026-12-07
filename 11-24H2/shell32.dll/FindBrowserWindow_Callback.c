/*
 * XREFs of ?FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z
 * Callers:
 *     ?CloseWindow_Callback@@YAHPEAUHWND__@@_J@Z
 * Callees:
 *     __security_check_cookie
 *     IsExplorerWindow
 *     IsNamedWindow
 */

__int64 __fastcall FindBrowserWindow_Callback(HWND a1, _DWORD *a2)
{
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  if ( !IsExplorerWindow(a1) && !(unsigned int)IsNamedWindow(a1, L"Shell_TrayWnd") )
  {
    return 1LL;
  }
  dwProcessId = 0;
  GetWindowThreadProcessId(a1, &dwProcessId);
  if ( dwProcessId != GetCurrentProcessId() )
  {
    return 1LL;
  }
  if ( a2 )
  {
    *a2 = 1;
  }
  return 0LL;
}
