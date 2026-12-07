/*
 * XREFs of NtUserRemoteConsoleShadowStop
 * Callers:
 *     <none>
 * Callees:
 *     xxxRemoteConsoleShadowStop
 */

NTSTATUS NtUserRemoteConsoleShadowStop(void)
{
  NTSTATUS v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterCrit(0LL, 0LL);
  v0 = xxxRemoteConsoleShadowStop();
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}
