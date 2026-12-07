/*
 * XREFs of NtUserHideCursorNoCapture
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     GetAppCompatFlags2
 */

ULONG_PTR NtUserHideCursorNoCapture(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx

  EnterCrit(0LL, 0LL);
  v3 = *((_QWORD *)PtiCurrent(v1, v0) + 59);
  if ( !*(_QWORD *)(v3 + 128) && (GetAppCompatFlags2(1024LL, v2) & 0x100) == 0 )
  {
    v3 = *(_DWORD *)(W32GetUserSessionState(v3) + 54356) & 0x80010000;
    if ( (_DWORD)v3 == -2147418112 )
    {
      zzzSetCursor(0LL, v2);
    }
  }
  UserSessionSwitchLeaveCrit(v3, v2);
  return 0LL;
}
