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
  __int64 v3; // rcx

  EnterCrit(0LL, 0LL);
  LODWORD(Result) = ReplyMessage(Result);
  UserSessionSwitchLeaveCrit(v3, v2);
  return Result;
}
