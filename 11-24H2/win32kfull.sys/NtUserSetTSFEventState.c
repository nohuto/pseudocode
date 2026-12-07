/*
 * XREFs of NtUserSetTSFEventState
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

LOGICAL NtUserSetTSFEventState(ULONG StateFlags)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  v4 = *((_QWORD *)PtiCurrent(v3, v2) + 61);
  *(_DWORD *)(v4 + 24) = StateFlags;
  UserSessionSwitchLeaveCrit(v5, v4);
  return 1;
}
