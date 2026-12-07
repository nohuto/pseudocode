/*
 * XREFs of ??1?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _SystemSettings::DataModel::CMagnifierDisplayCountSetting::HandleNotification_::_1_::dtor$0
 *     _SystemSettings::DataModel::CMagnifierMonitorListSetting::PopulateMonitorList_::_1_::dtor$1
 *     _SystemSettings::DataModel::MagnifierGetDisplayCountText_::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z
 */

void __fastcall std::vector<SystemSettings::DataModel::MagnifierMonitorInfo>::~vector<SystemSettings::DataModel::MagnifierMonitorInfo>(
        __int64 a1)
{
  SystemSettings::DataModel::MagnifierMonitorInfo *v2; // rcx

  v2 = *(SystemSettings::DataModel::MagnifierMonitorInfo **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>(
      v2,
      *(SystemSettings::DataModel::MagnifierMonitorInfo **)(a1 + 8));
    std::_Deallocate<16>(*(void **)a1, 16 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
