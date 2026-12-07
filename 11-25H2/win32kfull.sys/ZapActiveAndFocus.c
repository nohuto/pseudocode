/*
 * XREFs of ZapActiveAndFocus
 * Callers:
 *     NtUserZapActiveAndFocus
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     zzzInputFocusLostWindowEvent
 */

__int64 ZapActiveAndFocus()
{
  __int64 v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx
  struct tagWND *v3; // rdi

  v0 = *((_QWORD *)PtiCurrent() + 59);
  tagQ::SetActiveWindow(v0, 0LL);
  v3 = (struct tagWND *)tagQ::UnlockFocusWnd(v0);
  if ( v3 && v0 == *(_QWORD *)(W32GetUserSessionState(v2, v1) + 20064) )
  {
    zzzInputFocusLostWindowEvent(v3, 11LL);
  }
  return 1LL;
}
