/*
 * XREFs of _std::vector_SystemSettings::DataModel::MagnifierMonitorInfo_std::allocator_SystemSettings::DataModel::MagnifierMonitorInfo___::_Emplace_reallocate_SystemSettings::DataModel::MagnifierMonitorInfo__::_1_::catch$0 @ 0x1802D3E12
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18005E818 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z @ 0x1800CD6EC (--$_Destroy_range@V-$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPE.c)
 */

void __fastcall __noreturn std::vector_SystemSettings::DataModel::MagnifierMonitorInfo_std::allocator_SystemSettings::DataModel::MagnifierMonitorInfo___::_Emplace_reallocate_SystemSettings::DataModel::MagnifierMonitorInfo__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>(
    *(SystemSettings::DataModel::MagnifierMonitorInfo **)(a2 + 112),
    *(SystemSettings::DataModel::MagnifierMonitorInfo **)(a2 + 136));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), 120LL * *(_QWORD *)(a2 + 120));
  throw;
}
