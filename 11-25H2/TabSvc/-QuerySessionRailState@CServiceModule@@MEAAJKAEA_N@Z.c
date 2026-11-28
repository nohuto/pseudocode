/*
 * XREFs of ?QuerySessionRailState@CServiceModule@@MEAAJKAEA_N@Z @ 0x180023710
 * Callers:
 *     <none>
 * Callees:
 *     IsWinStationQueryInformationWPresent @ 0x1800189E8 (IsWinStationQueryInformationWPresent.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800252D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CServiceModule::QuerySessionRailState(CServiceModule *this, unsigned int a2, bool *a3)
{
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+48h] [rbp+10h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0;
  if ( WTSGetActiveConsoleSessionId() != a2 && IsWinStationQueryInformationWPresent() )
  {
    v8 = 0;
    v9 = 0;
    if ( !(unsigned __int8)WinStationQueryInformationW(0LL, a2, 39LL, &v8, 4, &v9) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xF88,
               (unsigned int)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
               v5);
    *a3 = v8 == 5;
  }
  return 0LL;
}
