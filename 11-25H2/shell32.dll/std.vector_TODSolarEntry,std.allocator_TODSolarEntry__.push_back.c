/*
 * XREFs of ?push_back@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@QEAAX$$QEAUTODSolarEntry@@@Z
 * Callers:
 *     ?SetTimeOfDayWallpaper@CDesktopWallpaper@@UEAAJPEBUDESKTOP_WALLPAPER_SCHEDULE_ENTRY@@II@Z
 * Callees:
 *     ??$_Emplace_reallocate@UTODSolarEntry@@@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@AEAAPEAUTODSolarEntry@@QEAU2@$$QEAU2@@Z
 */

_DWORD *__fastcall std::vector<TODSolarEntry>::push_back(__int64 *a1, __int64 a2)
{
  __int64 v3; // rdx
  _DWORD *result; // rax

  v3 = a1[1];
  if ( v3 == a1[2] )
  {
    return std::vector<TODSolarEntry>::_Emplace_reallocate<TODSolarEntry>(a1, v3, a2);
  }
  *(_DWORD *)v3 = *(_DWORD *)a2;
  result = 0LL;
  *(_OWORD *)(v3 + 8) = 0LL;
  *(_QWORD *)(v3 + 24) = 0LL;
  *(_QWORD *)(v3 + 32) = 0LL;
  *(_OWORD *)(v3 + 8) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(v3 + 24) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 7LL;
  *(_WORD *)(a2 + 8) = 0;
  a1[1] += 40LL;
  return result;
}
