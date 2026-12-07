/*
 * XREFs of ?SendCopyDataToHandler@details@DirectLaunch@@YA_NPEAUHWND__@@AEAUtagCOPYDATASTRUCT@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z
 * Callers:
 *     ?TrySendLaunchMessage@details@DirectLaunch@@YA_NPEAUHWND__@@V?$basic_zstring_view@G@wil@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall DirectLaunch::details::SendCopyDataToHandler(HWND hWnd, LPARAM lParam, UINT uTimeout)
{
  ULONG_PTR dwResult[3]; // [rsp+40h] [rbp-18h] BYREF
  DWORD dwProcessId; // [rsp+78h] [rbp+20h] BYREF

  dwProcessId = 0;
  if ( GetWindowThreadProcessId(hWnd, &dwProcessId) )
  {
    AllowSetForegroundWindow(dwProcessId);
  }
  dwResult[0] = 0LL;
  return SendMessageTimeoutW(hWnd, 0x4Au, 0LL, lParam, 0x23u, uTimeout, dwResult) != 0;
}
