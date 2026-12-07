/*
 * XREFs of NtUserShowCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?zzzShowCursor@@YAH_N@Z
 */

LONG NtUserShowCursor(BOOL Show)
{
  LONG v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = zzzShowCursor(Show);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
