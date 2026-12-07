/*
 * XREFs of NtUserResetDblClk
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

LOGICAL NtUserResetDblClk(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rdx

  EnterCrit(0LL, 0LL);
  v2 = *((_QWORD *)PtiCurrent(v1, v0) + 59);
  *(_DWORD *)(v2 + 184) = 0;
  UserSessionSwitchLeaveCrit(v2, v3);
  return 1;
}
