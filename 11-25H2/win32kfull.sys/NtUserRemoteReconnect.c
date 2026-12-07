/*
 * XREFs of NtUserRemoteReconnect
 * Callers:
 *     <none>
 * Callees:
 *     xxxRemoteReconnect
 */

NTSTATUS NtUserRemoteReconnect(struct _DOCONNECTDATA *DoConnectData)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  EnterCrit(0LL, 0LL);
  LODWORD(DoConnectData) = xxxRemoteReconnect(DoConnectData);
  UserSessionSwitchLeaveCrit(v3, v2);
  return (int)DoConnectData;
}
