/*
 * XREFs of ?GetWindowAndCursorDetails@FileExplorerTelemetryCommon@@YA?AUtagRECT@@XZ @ 0x18021D9FC
 * Callers:
 *     ??R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ @ 0x18020BC3C (--R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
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
