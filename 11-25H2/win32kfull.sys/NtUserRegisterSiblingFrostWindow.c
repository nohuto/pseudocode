/*
 * XREFs of NtUserRegisterSiblingFrostWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 */

LOGICAL NtUserRegisterSiblingFrostWindow(HWND hwndFrost, HWND hwnd)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  LODWORD(hwnd) = xxxRegisterSiblingFrostWindow(hwndFrost, hwnd);
  UserSessionSwitchLeaveCrit(v5, v4);
  return (unsigned int)hwnd;
}
