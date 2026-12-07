/*
 * XREFs of _CDesktopWallpaper::SetTimeOfDayWallpaper_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@QEAA@XZ
 */

__int64 __fastcall CDesktopWallpaper::SetTimeOfDayWallpaper_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_ptr<ITODScheduler>::~unique_ptr<ITODScheduler>((__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 32));
}
