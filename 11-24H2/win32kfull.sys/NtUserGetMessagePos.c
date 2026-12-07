/*
 * XREFs of NtUserGetMessagePos
 * Callers:
 *     <none>
 * Callees:
 *     _GetMessagePos
 */

ULONG NtUserGetMessagePos(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  ULONG MessagePos; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterSharedCrit(0LL, 1LL);
  MessagePos = GetMessagePos(v1, v0);
  UserSessionSwitchLeaveCrit(v4, v3);
  return MessagePos;
}
