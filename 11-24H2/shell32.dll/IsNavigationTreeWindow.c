/*
 * XREFs of IsNavigationTreeWindow
 * Callers:
 *     ?DetectFocusedPane@KeyboardPaneResizer@@SA?AW4FocusedPane@1@PEAVCDUIViewFrame@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     wcscmp_0
 */

bool __fastcall IsNavigationTreeWindow(HWND hWnd)
{
  char v1; // bl
  WCHAR ClassName[64]; // [rsp+20h] [rbp-98h] BYREF

  v1 = 0;
  if ( !hWnd )
  {
    return 0;
  }
  memset_0(ClassName, 0, sizeof(ClassName));
  if ( GetClassNameW(hWnd, ClassName, 64) > 0 )
  {
    return wcscmp_0(ClassName, L"SysTreeView32") == 0;
  }
  return v1;
}
