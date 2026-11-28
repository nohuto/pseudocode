/*
 * XREFs of ?GetWindowAndCursorDetails@FileExplorerTelemetryDesktop@@IEBA?AUtagRECT@@XZ @ 0x180189B80
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1802DC9F4 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

struct tagRECT *__fastcall FileExplorerTelemetryDesktop::GetWindowAndCursorDetails(
        FileExplorerTelemetryDesktop *this,
        struct tagRECT *__return_ptr retstr)
{
  HWND ForegroundWindow; // rdi
  struct tagRECT *result; // rax
  tagPOINT Point; // [rsp+20h] [rbp-18h] BYREF

  Point = 0LL;
  *retstr = 0LL;
  ForegroundWindow = GetForegroundWindow();
  if ( !ForegroundWindow )
    ForegroundWindow = GetDesktopWindow();
  GetCursorPos(&Point);
  ScreenToClient(ForegroundWindow, &Point);
  GetWindowRect(ForegroundWindow, retstr);
  result = retstr;
  retstr->right -= retstr->left;
  retstr->bottom -= retstr->top;
  *(tagPOINT *)&retstr->left = Point;
  return result;
}
