/*
 * XREFs of EditionCloseWindowStationEntryPoint
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionCloseWindowStationEntryPoint(HWINSTA hWinSta)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  EnterCrit(1LL, 0LL);
  LODWORD(hWinSta) = _CloseWindowStation(hWinSta);
  UserSessionSwitchLeaveCrit(v3, v2);
  return (unsigned int)hWinSta;
}
