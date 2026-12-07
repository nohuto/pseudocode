/*
 * XREFs of NtUserRemotePassthruDisable
 * Callers:
 *     <none>
 * Callees:
 *     RemotePassthruDisable
 */

NTSTATUS NtUserRemotePassthruDisable(void)
{
  NTSTATUS v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterCrit(0LL, 0LL);
  v0 = RemotePassthruDisable();
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}
