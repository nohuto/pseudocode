/*
 * XREFs of NtUserRemoteShadowCleanup
 * Callers:
 *     <none>
 * Callees:
 *     RemoteShadowCleanup
 */

NTSTATUS NtUserRemoteShadowCleanup(PVOID ThinwireData, ULONG ThinwireDataLength)
{
  NTSTATUS v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx

  EnterCrit(0LL, 0LL);
  v4 = RemoteShadowCleanup(ThinwireData, ThinwireDataLength);
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
