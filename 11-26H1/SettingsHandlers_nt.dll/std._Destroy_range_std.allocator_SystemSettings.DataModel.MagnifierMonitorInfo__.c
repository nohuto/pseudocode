/*
 * XREFs of ??$_Destroy_range@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAUMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z
 *     ??0CMagnifierDisplayCountSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??1_Reallocation_guard@?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@AEAAXQEAUMagnifierMonitorInfo@DataModel@SystemSettings@@_K1@Z
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z
 *     ?HandleNotification@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ
 *     SystemSettings::DataModel::MagnifierGetDisplayCountText
 * Callees:
 *     ??1MagnifierMonitorInfo@DataModel@SystemSettings@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>(
        SystemSettings::DataModel::MagnifierMonitorInfo *this,
        SystemSettings::DataModel::MagnifierMonitorInfo *a2)
{
  SystemSettings::DataModel::MagnifierMonitorInfo *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      SystemSettings::DataModel::MagnifierMonitorInfo::~MagnifierMonitorInfo(v3);
      v3 = (SystemSettings::DataModel::MagnifierMonitorInfo *)((char *)v3 + 112);
    }
    while ( v3 != a2 );
  }
}
