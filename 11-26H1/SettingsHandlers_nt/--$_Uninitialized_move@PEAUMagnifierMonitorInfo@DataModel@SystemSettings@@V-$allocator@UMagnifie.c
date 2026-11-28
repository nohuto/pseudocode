/*
 * XREFs of ??$_Uninitialized_move@PEAUMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z @ 0x180077F4C
 * Callers:
 *     ??$_Emplace_reallocate@UMagnifierMonitorInfo@DataModel@SystemSettings@@@?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@AEAAPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU234@$$QEAU234@@Z @ 0x1800775F4 (--$_Emplace_reallocate@UMagnifierMonitorInfo@DataModel@SystemSettings@@@-$vector@UMagnifierMonit.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z @ 0x180077038 (--$_Destroy_range@V-$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPE.c)
 *     ??0MagnifierMonitorInfo@DataModel@SystemSettings@@QEAA@$$QEAU012@@Z @ 0x180078C5C (--0MagnifierMonitorInfo@DataModel@SystemSettings@@QEAA@$$QEAU012@@Z.c)
 */

SystemSettings::DataModel::MagnifierMonitorInfo *__fastcall std::_Uninitialized_move<SystemSettings::DataModel::MagnifierMonitorInfo *>(
        __int64 a1,
        __int64 a2,
        SystemSettings::DataModel::MagnifierMonitorInfo *a3)
{
  __int64 i; // r11
  __int64 v6; // r11

  for ( i = a1; i != a2; i = v6 + 112 )
  {
    SystemSettings::DataModel::MagnifierMonitorInfo::MagnifierMonitorInfo(a3, i);
    a3 = (SystemSettings::DataModel::MagnifierMonitorInfo *)((char *)a3 + 112);
  }
  std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>(a3, a3);
  return a3;
}
