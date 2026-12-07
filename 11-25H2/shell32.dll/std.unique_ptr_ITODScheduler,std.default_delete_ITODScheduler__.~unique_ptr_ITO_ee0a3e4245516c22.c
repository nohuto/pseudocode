/*
 * XREFs of ??1?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1WorkerState@TODRuntime@@QEAA@XZ
 *     ?SetTimeOfDayWallpaper@CDesktopWallpaper@@AEAAJAEBUTODSolarConfiguration@@I@Z
 *     _CDesktopWallpaper::SetTimeOfDayWallpaper_::_1_::dtor$0
 *     _CModifiedState::CModifiedState_::_1_::dtor$2
 *     _TODRuntime::WorkerState::WorkerState_::_1_::dtor$5
 * Callees:
 *     ??R?$default_delete@VITODScheduler@@@std@@QEBAXPEAVITODScheduler@@@Z
 */

__int64 __fastcall std::unique_ptr<ITODScheduler>::~unique_ptr<ITODScheduler>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( *a1 )
  {
    return std::default_delete<ITODScheduler>::operator()((__int64)a1, *a1);
  }
  return result;
}
