/*
 * XREFs of ??1_Reallocation_guard@?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18007977C
 * Callers:
 *     ??$_Emplace_reallocate@UMagnifierMonitorInfo@DataModel@SystemSettings@@@?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@AEAAPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU234@$$QEAU234@@Z @ 0x1800775F4 (--$_Emplace_reallocate@UMagnifierMonitorInfo@DataModel@SystemSettings@@@-$vector@UMagnifierMonit.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z @ 0x180077038 (--$_Destroy_range@V-$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPE.c)
 */

void __fastcall std::vector<SystemSettings::DataModel::MagnifierMonitorInfo>::_Reallocation_guard::~_Reallocation_guard(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>(
      *(SystemSettings::DataModel::MagnifierMonitorInfo **)(a1 + 24),
      *(SystemSettings::DataModel::MagnifierMonitorInfo **)(a1 + 32));
    std::_Deallocate<16>(*(void **)(a1 + 8), 112LL * *(_QWORD *)(a1 + 16));
  }
}
