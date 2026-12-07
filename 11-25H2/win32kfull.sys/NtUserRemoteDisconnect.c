/*
 * XREFs of NtUserRemoteDisconnect
 * Callers:
 *     <none>
 * Callees:
 *     xxxRemoteDisconnect
 */

NTSTATUS NtUserRemoteDisconnect(void)
{
  NTSTATUS v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterCrit(0LL, 0LL);
  v0 = xxxRemoteDisconnect();
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}
