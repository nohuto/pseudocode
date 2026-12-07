/*
 * XREFs of ??$_Destroy_range@V?$allocator@UTODSolarEntry@@@std@@@std@@YAXPEAUTODSolarEntry@@QEAU1@AEAV?$allocator@UTODSolarEntry@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAUTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@YAPEAUTODSolarEntry@@QEAU1@0PEAU1@AEAV?$allocator@UTODSolarEntry@@@0@@Z
 *     ??1TODSolarConfiguration@@QEAA@XZ
 *     ?_Change_array@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@AEAAXQEAUTODSolarEntry@@_K1@Z
 *     ?SetTimeOfDayWallpaper@CDesktopWallpaper@@UEAAJPEBUDESKTOP_WALLPAPER_SCHEDULE_ENTRY@@II@Z
 *     _std::vector_TODSolarEntry_std::allocator_TODSolarEntry___::_Emplace_reallocate_TODSolarEntry__::_1_::catch$4
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

__int64 __fastcall std::_Destroy_range<std::allocator<TODSolarEntry>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::wstring::_Tidy_deallocate(v3 + 8);
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
