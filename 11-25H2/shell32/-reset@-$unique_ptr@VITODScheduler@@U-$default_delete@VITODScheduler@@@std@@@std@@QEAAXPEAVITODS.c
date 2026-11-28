/*
 * XREFs of ?reset@?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@QEAAXPEAVITODScheduler@@@Z @ 0x180513810
 * Callers:
 *     ?SetTimeOfDayWallpaper@CModifiedState@@QEAAJ$$QEAV?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@@Z @ 0x18050ED18 (-SetTimeOfDayWallpaper@CModifiedState@@QEAAJ$$QEAV-$unique_ptr@VITODScheduler@@U-$default_delete.c)
 *     ?CreateTODSolarScheduler@@YAJAEBUTODSolarConfiguration@@AEAV?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@@Z @ 0x18059BE74 (-CreateTODSolarScheduler@@YAJAEBUTODSolarConfiguration@@AEAV-$unique_ptr@VITODScheduler@@U-$defa.c)
 * Callees:
 *     ??R?$default_delete@VITODScheduler@@@std@@QEBAXPEAVITODScheduler@@@Z @ 0x18050A1E0 (--R-$default_delete@VITODScheduler@@@std@@QEBAXPEAVITODScheduler@@@Z.c)
 */

__int64 (__fastcall ***__fastcall std::unique_ptr<ITODScheduler>::reset(_QWORD *a1, __int64 a2))(_QWORD, __int64)
{
  __int64 (__fastcall ***result)(_QWORD, __int64); // rax

  result = (__int64 (__fastcall ***)(_QWORD, __int64))*a1;
  *a1 = a2;
  if ( result )
    return (__int64 (__fastcall ***)(_QWORD, __int64))std::default_delete<ITODScheduler>::operator()(
                                                        (__int64)a1,
                                                        result);
  return result;
}
