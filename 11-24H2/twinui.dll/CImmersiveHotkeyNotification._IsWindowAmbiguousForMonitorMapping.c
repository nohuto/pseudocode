/*
 * XREFs of ?_IsWindowAmbiguousForMonitorMapping@CImmersiveHotkeyNotification@@CA_NPEAUHWND__@@@Z
 * Callers:
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 */

char __fastcall CImmersiveHotkeyNotification::_IsWindowAmbiguousForMonitorMapping(HWND hWnd)
{
  char result; // al
  tagRECT Rect; // [rsp+30h] [rbp-238h] BYREF
  WCHAR ClassName[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( !hWnd || hWnd == GetShellWindow() || hWnd == GetDesktopWindow() || !IsWindowVisible(hWnd) )
  {
    return 1;
  }
  Rect = 0LL;
  result = !GetWindowRect(hWnd, &Rect) || IsRectEmpty(&Rect);
  if ( !result )
  {
    return GetClassNameW(hWnd, ClassName, 260) <= 0
        || CompareStringOrdinal(ClassName, -1, L"Shell_TrayWnd", -1, 1) == 2
        || CompareStringOrdinal(ClassName, -1, L"Shell_SecondaryTrayWnd", -1, 1) == 2;
  }
  return result;
}
