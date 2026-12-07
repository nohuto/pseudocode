/*
 * XREFs of NtUserGetDeviceChangeInfo
 * Callers:
 *     <none>
 * Callees:
 *     xxxGetDeviceChangeInfo
 */

ULONG NtUserGetDeviceChangeInfo(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  ULONG v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = xxxGetDeviceChangeInfo(v1, v0);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
