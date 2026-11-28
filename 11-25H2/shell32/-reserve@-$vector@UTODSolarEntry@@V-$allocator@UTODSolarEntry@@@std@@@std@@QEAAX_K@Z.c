/*
 * XREFs of ?reserve@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@QEAAX_K@Z @ 0x180513758
 * Callers:
 *     ?SetTimeOfDayWallpaper@CDesktopWallpaper@@UEAAJPEBUDESKTOP_WALLPAPER_SCHEDULE_ENTRY@@II@Z @ 0x18050EAE0 (-SetTimeOfDayWallpaper@CDesktopWallpaper@@UEAAJPEBUDESKTOP_WALLPAPER_SCHEDULE_ENTRY@@II@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_Xlength@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@CAXXZ @ 0x1802B00FC (-_Xlength@-$vector@UTODSolarEntry@@V-$allocator@UTODSolarEntry@@@std@@@std@@CAXXZ.c)
 *     ??$_Reallocate@$0A@@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@AEAAXAEA_K@Z @ 0x180508A18 (--$_Reallocate@$0A@@-$vector@UTODSolarEntry@@V-$allocator@UTODSolarEntry@@@std@@@std@@AEAAXAEA_K.c)
 */

unsigned __int64 __fastcall std::vector<TODSolarEntry>::reserve(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  result = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[2] - *a1) >> 3);
  v5 = a2;
  if ( a2 > result )
  {
    if ( a2 > 0x666666666666666LL )
      std::vector<TODSolarEntry>::_Xlength();
    return std::vector<TODSolarEntry>::_Reallocate<0>(a1, (unsigned __int64 *)&v5, 0xCCCCCCCCCCCCCCCDuLL, a4, v5);
  }
  return result;
}
