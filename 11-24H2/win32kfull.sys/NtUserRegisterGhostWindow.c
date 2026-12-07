/*
 * XREFs of NtUserRegisterGhostWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 */

LOGICAL NtUserRegisterGhostWindow(HWND Ghost, HWND Hung)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx

  EnterCrit(0LL, 0LL);
  LODWORD(Hung) = xxxRegisterGhostWindow(Ghost, Hung, v4, v5);
  UserSessionSwitchLeaveCrit(v7, v6);
  return (unsigned int)Hung;
}
