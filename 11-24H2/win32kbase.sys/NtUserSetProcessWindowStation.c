/*
 * XREFs of NtUserSetProcessWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionSetProcessWindowStationEntryPoint
 */

BOOL NtUserSetProcessWindowStation(HWINSTA WindowStationHandle)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9

  return ApiSetEditionSetProcessWindowStationEntryPoint((__int64)WindowStationHandle, v1, v2, v3);
}
