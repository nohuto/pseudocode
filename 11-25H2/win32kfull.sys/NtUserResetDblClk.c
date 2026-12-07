/*
 * XREFs of NtUserResetDblClk
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

LOGICAL NtUserResetDblClk(void)
{
  __int64 v0; // rcx
  __int64 v1; // rdx

  EnterCrit(0LL, 0LL);
  v0 = *((_QWORD *)PtiCurrent() + 59);
  *(_DWORD *)(v0 + 184) = 0;
  UserSessionSwitchLeaveCrit(v0, v1);
  return 1;
}
