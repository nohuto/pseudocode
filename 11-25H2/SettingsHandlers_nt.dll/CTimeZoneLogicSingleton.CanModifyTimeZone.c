/*
 * XREFs of ?CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ
 * Callers:
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z
 *     ?GetLocationAndTzStatus@CTimeZoneLogicSingleton@@SAJPEAE@Z
 * Callees:
 *     ?_EnablePrivilege@CTimeZoneLogicSingleton@@AEAA_NPEAPEAU_TOKEN_PRIVILEGES@@PEAKJ@Z
 */

char __fastcall CTimeZoneLogicSingleton::CanModifyTimeZone(CTimeZoneLogicSingleton *this)
{
  char v1; // bl

  v1 = 1;
  if ( !qword_18041DF80 )
  {
    CTimeZoneLogicSingleton::_EnablePrivilege(this, (HLOCAL *)&qword_18041DF80, &dword_18041DF88);
    if ( !qword_18041DF80 )
    {
      return (unsigned int)IsTimeZoneRedirectionEnabled() != 0;
    }
  }
  return v1;
}
