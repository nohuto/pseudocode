/*
 * XREFs of ZapActiveAndFocus
 * Callers:
 *     NtUserZapActiveAndFocus
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     zzzInputFocusLostWindowEvent
 */

__int64 __fastcall ZapActiveAndFocus(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  struct tagWND *v4; // rdi

  v2 = *((_QWORD *)PtiCurrent(a1, a2) + 59);
  tagQ::SetActiveWindow(v2, 0LL);
  v4 = (struct tagWND *)tagQ::UnlockFocusWnd(v2);
  if ( v4 && v2 == *(_QWORD *)(W32GetUserSessionState(v3) + 20064) )
  {
    zzzInputFocusLostWindowEvent(v4, 11);
  }
  return 1LL;
}
