/*
 * XREFs of IsNavigationTreeWindow @ 0x1804BF21C
 * Callers:
 *     ?DetectFocusedPane@KeyboardPaneResizer@@SA?AW4FocusedPane@1@PEAVCDUIViewFrame@@@Z @ 0x1804BEF40 (-DetectFocusedPane@KeyboardPaneResizer@@SA-AW4FocusedPane@1@PEAVCDUIViewFrame@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     wcscmp_0 @ 0x1805FD9B0 (wcscmp_0.c)
 */

bool __fastcall IsNavigationTreeWindow(HWND hWnd)
{
  char v1; // bl
  WCHAR ClassName[64]; // [rsp+20h] [rbp-98h] BYREF

  v1 = 0;
  if ( !hWnd )
    return 0;
  memset_0(ClassName, 0, sizeof(ClassName));
  if ( GetClassNameW(hWnd, ClassName, 64) > 0 )
    return wcscmp_0(ClassName, L"SysTreeView32") == 0;
  return v1;
}
