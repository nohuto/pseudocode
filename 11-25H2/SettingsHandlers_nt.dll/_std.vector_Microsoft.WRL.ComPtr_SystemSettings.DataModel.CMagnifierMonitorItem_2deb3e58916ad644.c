/*
 * XREFs of _std::vector_Microsoft::WRL::ComPtr_SystemSettings::DataModel::CMagnifierMonitorItem__std::allocator_Microsoft::WRL::ComPtr_SystemSettings::DataModel::CMagnifierMonitorItem_____::_Emplace_reallocate_Microsoft::WRL::ComPtr_SystemSettings::DataModel::CMagnifierMonitorItem____::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@0@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_Microsoft::WRL::ComPtr_SystemSettings::DataModel::CMagnifierMonitorItem__std::allocator_Microsoft::WRL::ComPtr_SystemSettings::DataModel::CMagnifierMonitorItem_____::_Emplace_reallocate_Microsoft::WRL::ComPtr_SystemSettings::DataModel::CMagnifierMonitorItem____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>>(
    *(volatile signed __int64 ***)(a2 + 112),
    *(volatile signed __int64 ***)(a2 + 136));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), 8LL * *(_QWORD *)(a2 + 120));
  throw;
}
