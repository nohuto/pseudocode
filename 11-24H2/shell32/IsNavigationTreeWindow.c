/*
 * XREFs of IsNavigationTreeWindow @ 0x1804B3E5C
 * Callers:
 *     ?DetectFocusedPane@KeyboardPaneResizer@@SA?AW4FocusedPane@1@PEAVCDUIViewFrame@@@Z @ 0x1804B3B80 (-DetectFocusedPane@KeyboardPaneResizer@@SA-AW4FocusedPane@1@PEAVCDUIViewFrame@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     wcscmp_0 @ 0x1805E6F90 (wcscmp_0.c)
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
