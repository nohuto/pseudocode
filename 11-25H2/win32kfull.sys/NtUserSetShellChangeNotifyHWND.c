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
  __int64 v3; // rcx

  EnterSharedCrit(0LL, 1LL);
  LODWORD(hwnd) = _SetShellChangeNotifyHWND(hwnd);
  UserSessionSwitchLeaveCrit(v3, v2);
  return (unsigned int)hwnd;
}
