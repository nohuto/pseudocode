/*
 * XREFs of zzzInternalHideCaret
 * Callers:
 *     NtUserHideCaret
 *     xxxBeginPaint
 *     xxxScrollWindowEx
 *     zzzInternalDestroyCaret
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 *     ?UT_InvertCaret@@YAXXZ
 *     xxxWindowEvent
 */

void zzzInternalHideCaret()
{
  __int64 v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 UserSessionState; // rax

  v0 = *((_QWORD *)PtiCurrent() + 59);
  if ( (*(_DWORD *)(v0 + 416) & 1) != 0 )
  {
    UT_InvertCaret();
  }
  *(_DWORD *)(v0 + 416) &= ~1u;
  if ( ++*(_DWORD *)(v0 + 420) == 1 )
  {
    RemoveCaretTimer(*(struct tagWND **)(v0 + 408), (struct tagQ *)v0);
    UserSessionState = W32GetUserSessionState(v2, v1);
    xxxWindowEvent(0x8003u, *(struct tagWND **)(v0 + 408), -8, 0, *(_DWORD *)(UserSessionState + 58088) != 0 ? 2 : 0);
  }
}
