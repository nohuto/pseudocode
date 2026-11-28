/*
 * XREFs of ??1?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@QEAA@XZ @ 0x180509DE4
 * Callers:
 *     ?SetTimeOfDayWallpaper@CDesktopWallpaper@@AEAAJAEBUTODSolarConfiguration@@I@Z @ 0x18050E8FC (-SetTimeOfDayWallpaper@CDesktopWallpaper@@AEAAJAEBUTODSolarConfiguration@@I@Z.c)
 *     ??1WorkerState@TODRuntime@@QEAA@XZ @ 0x18059BA90 (--1WorkerState@TODRuntime@@QEAA@XZ.c)
 *     _CModifiedState::CModifiedState_::_1_::dtor$2 @ 0x18060B68C (_CModifiedState--CModifiedState_--_1_--dtor$2.c)
 *     _CDesktopWallpaper::SetTimeOfDayWallpaper_::_1_::dtor$0 @ 0x18060BCD6 (_CDesktopWallpaper--SetTimeOfDayWallpaper_--_1_--dtor$0.c)
 *     _TODRuntime::WorkerState::WorkerState_::_1_::dtor$5 @ 0x18060C6DB (_TODRuntime--WorkerState--WorkerState_--_1_--dtor$5.c)
 * Callees:
 *     ??R?$default_delete@VITODScheduler@@@std@@QEBAXPEAVITODScheduler@@@Z @ 0x18050A1E0 (--R-$default_delete@VITODScheduler@@@std@@QEBAXPEAVITODScheduler@@@Z.c)
 */

__int64 __fastcall std::unique_ptr<ITODScheduler>::~unique_ptr<ITODScheduler>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<ITODScheduler>::operator()();
  return result;
}
