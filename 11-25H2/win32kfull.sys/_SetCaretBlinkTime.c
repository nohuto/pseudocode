/*
 * XREFs of _SetCaretBlinkTime
 * Callers:
 *     NtUserSetCaretBlinkTime
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?CreateCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 *     CheckWinstaAttributeAccess
 */

__int64 __fastcall SetCaretBlinkTime(int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rbx

  if ( !(unsigned int)CheckWinstaAttributeAccess(16LL) || (unsigned int)CheckDesktopPolicy(0LL, 4LL) )
  {
    return 0LL;
  }
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v3, v2) + 21056) + 4984LL) = a1;
  v4 = PtiCurrent();
  v5 = *((_QWORD *)v4 + 59);
  if ( *(_QWORD *)(v5 + 456) )
  {
    RemoveCaretTimer(*(struct tagWND **)(v5 + 408), *((struct tagQ **)v4 + 59));
    CreateCaretTimer(*(struct tagWND **)(v5 + 408), (struct tagQ *)v5);
  }
  return 1LL;
}
