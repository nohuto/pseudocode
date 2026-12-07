/*
 * XREFs of NtUserSetCaretPos
 * Callers:
 *     <none>
 * Callees:
 *     zzzSetCaretPos
 */

LOGICAL NtUserSetCaretPos(LONG x, LONG y)
{
  LOGICAL v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx

  EnterCrit(0LL, 0LL);
  v4 = zzzSetCaretPos(x, (unsigned int)y);
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
