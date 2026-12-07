/*
 * XREFs of NtUserSetMessageExtraInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

LPARAM NtUserSetMessageExtraInfo(LPARAM Param)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  LPARAM v5; // rbx
  __int64 v6; // rcx

  EnterCrit(0LL, 0LL);
  v4 = *((_QWORD *)PtiCurrent(v3, v2) + 59);
  v5 = *(_QWORD *)(v4 + 512);
  *(_QWORD *)(v4 + 512) = Param;
  UserSessionSwitchLeaveCrit(v6, v4);
  return v5;
}
