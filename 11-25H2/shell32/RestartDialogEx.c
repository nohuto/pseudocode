/*
 * XREFs of RestartDialogEx @ 0x180291990
 * Callers:
 *     RestartDialog @ 0x180291980 (RestartDialog.c)
 * Callees:
 *     CommonRestart @ 0x1801B06B0 (CommonRestart.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?TaskDialog_Logoff@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z @ 0x180248454 (-TaskDialog_Logoff@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z.c)
 *     ?TaskDialog_Restart@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z @ 0x180248538 (-TaskDialog_Restart@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z.c)
 *     ?TaskDialog_Shutdown@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z @ 0x180248614 (-TaskDialog_Shutdown@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const___ @ 0x18029153C (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short_const___.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall RestartDialogEx(HWND hwnd, PCWSTR pszPrompt, DWORD dwReturn, DWORD dwReasonCode)
{
  int v7; // [rsp+30h] [rbp-28h] BYREF

  v7 = 2;
  if ( pszPrompt && *pszPrompt == 35 )
  {
    v7 = MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const___((__int64)hwnd, hwnd, pszPrompt + 1);
  }
  else if ( dwReturn == 1 || dwReturn == 8 )
  {
    TaskDialog_Shutdown(hwnd, (HINSTANCE)pszPrompt, &v7, *(int **)&dwReasonCode);
  }
  else if ( dwReturn )
  {
    TaskDialog_Restart(hwnd, (HINSTANCE)pszPrompt, &v7, *(int **)&dwReasonCode);
  }
  else
  {
    TaskDialog_Logoff(hwnd, (HINSTANCE)pszPrompt, &v7, *(int **)&dwReasonCode);
  }
  if ( v7 == 6 || v7 == 1 )
    CommonRestart(dwReturn, dwReasonCode);
  return v7;
}
