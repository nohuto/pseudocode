/*
 * XREFs of ?QuerySessionRailState@CServiceModule@@MEAAJKAEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     IsWinStationQueryInformationWPresent
 */

__int64 __fastcall CServiceModule::QuerySessionRailState(CServiceModule *this, unsigned int a2, bool *a3)
{
  const char *v5; // r9
  __int64 v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v9; // [rsp+48h] [rbp+10h] BYREF
  int v10; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0;
  if ( WTSGetActiveConsoleSessionId() != a2 && IsWinStationQueryInformationWPresent() )
  {
    v9 = 0;
    v10 = 0;
    LODWORD(v7) = 4;
    if ( !(unsigned __int8)WinStationQueryInformationW(0LL, a2, 39LL, (__int64)&v9, v7, (__int64)&v10) )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xF88,
               (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
               v5);
    }
    *a3 = v9 == 5;
  }
  return 0LL;
}
