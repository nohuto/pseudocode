/*
 * XREFs of ?GetWindowAndCursorDetails@FileExplorerTelemetryCommon@@YA?AUtagRECT@@XZ @ 0x18021AAF0
 * Callers:
 *     ??R_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@QEBA@XZ @ 0x1802DB894 (--R_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@QEBA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

LPRECT __fastcall FileExplorerTelemetryCommon::GetWindowAndCursorDetails(
        LPRECT lpRect,
        struct tagRECT *__return_ptr retstr)
{
  HWND ForegroundWindow; // rdi
  tagPOINT Point; // [rsp+20h] [rbp-18h] BYREF

  Point = 0LL;
  *lpRect = 0LL;
  ForegroundWindow = GetForegroundWindow();
  if ( !ForegroundWindow )
    ForegroundWindow = GetDesktopWindow();
  GetCursorPos(&Point);
  ScreenToClient(ForegroundWindow, &Point);
  GetWindowRect(ForegroundWindow, lpRect);
  lpRect->right -= lpRect->left;
  lpRect->bottom -= lpRect->top;
  *(tagPOINT *)&lpRect->left = Point;
  return lpRect;
}
