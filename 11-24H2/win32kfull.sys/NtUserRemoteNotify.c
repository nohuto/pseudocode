/*
 * XREFs of NtUserRemoteNotify
 * Callers:
 *     <none>
 * Callees:
 *     xxxRemoteNotify
 */

NTSTATUS NtUserRemoteNotify(struct _DONOTIFYDATA *DoNotifyData)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  LODWORD(DoNotifyData) = xxxRemoteNotify(DoNotifyData, v2);
  UserSessionSwitchLeaveCrit(v4, v3);
  return (int)DoNotifyData;
}
