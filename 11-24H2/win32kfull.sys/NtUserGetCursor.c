/*
 * XREFs of NtUserGetCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

HCURSOR NtUserGetCursor(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  HCURSOR v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterSharedCrit(0LL, 1LL);
  v2 = 0LL;
  v4 = *((_QWORD *)PtiCurrent(v1, v0) + 59);
  if ( *(_QWORD *)(v4 + 488) )
  {
    v4 = *((_QWORD *)PtiCurrent(v4, v3) + 59);
    v2 = **(HCURSOR **)(v4 + 488);
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
