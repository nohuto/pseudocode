/*
 * XREFs of EditionGetProcessWindowStationEntryPoint
 * Callers:
 *     <none>
 * Callees:
 *     _GetProcessWindowStation
 */

__int64 __fastcall EditionGetProcessWindowStationEntryPoint(_QWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  EnterSharedCrit(0LL, 1LL);
  GetProcessWindowStation(a1);
  return UserSessionSwitchLeaveCrit(v3, v2);
}
