/*
 * XREFs of NtUserGetCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

HCURSOR NtUserGetCursor(void)
{
  HCURSOR v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterSharedCrit(0LL, 1LL);
  v0 = 0LL;
  v2 = *((_QWORD *)PtiCurrent() + 59);
  if ( *(_QWORD *)(v2 + 488) )
  {
    v2 = *((_QWORD *)PtiCurrent() + 59);
    v0 = **(HCURSOR **)(v2 + 488);
  }
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}
