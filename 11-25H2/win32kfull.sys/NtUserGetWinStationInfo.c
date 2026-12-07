/*
 * XREFs of NtUserGetWinStationInfo
 * Callers:
 *     <none>
 * Callees:
 *     _GetWinStationInfo
 */

LOGICAL NtUserGetWinStationInfo(PWSINFO WsInfo)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  LODWORD(WsInfo) = GetWinStationInfo((ULONG64)WsInfo, v2);
  UserSessionSwitchLeaveCrit(v4, v3);
  return (unsigned int)WsInfo;
}
