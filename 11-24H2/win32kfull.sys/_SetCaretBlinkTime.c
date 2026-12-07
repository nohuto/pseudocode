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
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdx
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rbx

  if ( !(unsigned int)CheckWinstaAttributeAccess(16LL) || (unsigned int)CheckDesktopPolicy(0LL, 4LL) )
  {
    return 0LL;
  }
  v3 = *(_QWORD *)(W32GetUserSessionState(v2) + 21056);
  *(_DWORD *)(v3 + 4984) = a1;
  v5 = PtiCurrent(v3, v4);
  v6 = *((_QWORD *)v5 + 59);
  if ( *(_QWORD *)(v6 + 456) )
  {
    RemoveCaretTimer(*(struct tagWND **)(v6 + 408), *((struct tagQ **)v5 + 59));
    CreateCaretTimer(*(struct tagWND **)(v6 + 408), (struct tagQ *)v6);
  }
  return 1LL;
}
