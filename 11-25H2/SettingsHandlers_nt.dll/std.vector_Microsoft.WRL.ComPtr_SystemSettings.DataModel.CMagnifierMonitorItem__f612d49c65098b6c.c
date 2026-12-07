/*
 * XREFs of ??1?$vector@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _SystemSettings::DataModel::CMagnifierMonitorListSetting::CMagnifierMonitorListSetting_::_1_::dtor$1
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@0@@Z
 */

void __fastcall std::vector<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>::~vector<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>(
        __int64 a1)
{
  volatile signed __int64 **v2; // rcx

  v2 = *(volatile signed __int64 ***)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>>(
      v2,
      *(volatile signed __int64 ***)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
