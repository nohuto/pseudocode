/*
 * XREFs of NtUserSetShellChangeNotifyHWND
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetShellChangeNotifyHWND@@YAHPEAUHWND__@@@Z
 */

LOGICAL NtUserSetShellChangeNotifyHWND(HWND hwnd)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterSharedCrit(0LL, 1LL);
  LODWORD(hwnd) = _SetShellChangeNotifyHWND((__int64)hwnd, v2);
  UserSessionSwitchLeaveCrit(v4, v3);
  return (unsigned int)hwnd;
}
