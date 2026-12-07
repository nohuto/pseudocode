/*
 * XREFs of NtUserRemotePassthruEnable
 * Callers:
 *     <none>
 * Callees:
 *     xxxRemotePassthruEnable
 */

NTSTATUS NtUserRemotePassthruEnable(void)
{
  NTSTATUS v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterCrit(0LL, 0LL);
  v0 = xxxRemotePassthruEnable();
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}
