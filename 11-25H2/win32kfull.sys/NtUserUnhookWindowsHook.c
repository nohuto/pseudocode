/*
 * XREFs of NtUserUnhookWindowsHook
 * Callers:
 *     <none>
 * Callees:
 *     ?zzzUnhookWindowsHook@@YAHHP6A_JXZ@Z
 */

LOGICAL NtUserUnhookWindowsHook(LONG FilterType, HOOKPROC FilterProc)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterSharedCrit(0LL, 1LL);
  LODWORD(FilterProc) = zzzUnhookWindowsHook(FilterType, (__int64 (*)(void))FilterProc);
  UserSessionSwitchLeaveCrit(v5, v4);
  return (unsigned int)FilterProc;
}
