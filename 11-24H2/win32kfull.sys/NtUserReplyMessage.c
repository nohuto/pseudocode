/*
 * XREFs of NtUserReplyMessage
 * Callers:
 *     <none>
 * Callees:
 *     _ReplyMessage
 */

LOGICAL NtUserReplyMessage(LRESULT Result)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  LODWORD(Result) = ReplyMessage(Result, v2);
  UserSessionSwitchLeaveCrit(v4, v3);
  return Result;
}
