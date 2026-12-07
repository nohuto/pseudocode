/*
 * XREFs of NtUserPostQuitMessage
 * Callers:
 *     <none>
 * Callees:
 *     _PostQuitMessage
 */

LOGICAL NtUserPostQuitMessage(LONG ExitCode)
{
  __int64 v2; // rdx
  LOGICAL v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  v3 = PostQuitMessage((unsigned int)ExitCode, v2);
  UserSessionSwitchLeaveCrit(v5, v4);
  return v3;
}
