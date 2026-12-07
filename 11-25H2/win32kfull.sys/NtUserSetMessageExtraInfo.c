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
  LPARAM v3; // rbx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = *((_QWORD *)PtiCurrent() + 59);
  v3 = *(_QWORD *)(v2 + 512);
  *(_QWORD *)(v2 + 512) = Param;
  UserSessionSwitchLeaveCrit(v4, v2);
  return v3;
}
