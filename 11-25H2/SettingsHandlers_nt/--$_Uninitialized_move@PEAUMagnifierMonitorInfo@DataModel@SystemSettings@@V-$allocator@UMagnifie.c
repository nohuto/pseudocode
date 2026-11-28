/*
 * XREFs of ??$_Uninitialized_move@PEAUMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z @ 0x1800CE3CC
 * Callers:
 *     ??$_Emplace_reallocate@UMagnifierMonitorInfo@DataModel@SystemSettings@@@?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@AEAAPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU234@$$QEAU234@@Z @ 0x1800CDC28 (--$_Emplace_reallocate@UMagnifierMonitorInfo@DataModel@SystemSettings@@@-$vector@UMagnifierMonit.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z @ 0x1800CD6EC (--$_Destroy_range@V-$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPE.c)
 *     ??0MagnifierMonitorInfo@DataModel@SystemSettings@@QEAA@$$QEAU012@@Z @ 0x1800CF348 (--0MagnifierMonitorInfo@DataModel@SystemSettings@@QEAA@$$QEAU012@@Z.c)
 */

SystemSettings::DataModel::MagnifierMonitorInfo *__fastcall std::_Uninitialized_move<SystemSettings::DataModel::MagnifierMonitorInfo *>(
        __int64 a1,
        __int64 a2,
        SystemSettings::DataModel::MagnifierMonitorInfo *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r10

  v5 = a1;
  if ( a1 != a2 )
  {
    do
    {
      SystemSettings::DataModel::MagnifierMonitorInfo::MagnifierMonitorInfo(a3, v5);
      a3 = (SystemSettings::DataModel::MagnifierMonitorInfo *)((char *)a3 + 120);
      v5 = v6 + 120;
    }
    while ( v5 != v7 );
  }
  std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>(a3, a3);
  return a3;
}
