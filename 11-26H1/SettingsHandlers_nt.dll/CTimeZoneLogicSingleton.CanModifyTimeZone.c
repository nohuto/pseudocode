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
  if ( !qword_1803A73E0 )
  {
    CTimeZoneLogicSingleton::_EnablePrivilege(this, (HLOCAL *)&qword_1803A73E0, &dword_1803A73E8);
    if ( !qword_1803A73E0 )
    {
      return (unsigned int)IsTimeZoneRedirectionEnabled() != 0;
    }
  }
  return v1;
}
