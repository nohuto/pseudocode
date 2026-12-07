/*
 * XREFs of ?reserve@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@QEAAX_K@Z
 * Callers:
 *     ?SetTimeOfDayWallpaper@CDesktopWallpaper@@UEAAJPEBUDESKTOP_WALLPAPER_SCHEDULE_ENTRY@@II@Z
 * Callees:
 *     ??$_Reallocate@$0A@@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@AEAAXAEA_K@Z
 *     ?_Xlength@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@CAXXZ
 *     __security_check_cookie
 */

unsigned __int64 __fastcall std::vector<TODSolarEntry>::reserve(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  result = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v3 = a2;
  if ( a2 > result )
  {
    if ( a2 > 0x666666666666666LL )
    {
      std::vector<TODSolarEntry>::_Xlength();
    }
    return std::vector<TODSolarEntry>::_Reallocate<0>(a1, &v3);
  }
  return result;
}
