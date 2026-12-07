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

void __fastcall zzzInternalHideCaret(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax

  v4 = *((_QWORD *)PtiCurrent(a1, a2) + 59);
  if ( (*(_DWORD *)(v4 + 416) & 1) != 0 )
  {
    UT_InvertCaret(v3, v2);
  }
  *(_DWORD *)(v4 + 416) &= ~1u;
  if ( ++*(_DWORD *)(v4 + 420) == 1 )
  {
    RemoveCaretTimer(*(struct tagWND **)(v4 + 408), (struct tagQ *)v4);
    UserSessionState = W32GetUserSessionState(v5);
    xxxWindowEvent(0x8003u, *(struct tagWND **)(v4 + 408), -8, 0, *(_DWORD *)(UserSessionState + 58088) != 0 ? 2 : 0);
  }
}
