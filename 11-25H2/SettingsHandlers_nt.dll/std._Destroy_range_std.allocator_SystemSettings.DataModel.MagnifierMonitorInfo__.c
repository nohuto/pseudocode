/*
 * XREFs of ??$_Destroy_range@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@UMagnifierMonitorInfo@DataModel@SystemSettings@@@?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@AEAAPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU234@$$QEAU234@@Z
 *     ??$_Uninitialized_move@PEAUMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z
 *     ??0CMagnifierDisplayCountSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z
 *     ?HandleNotification@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z
 *     _std::vector_SystemSettings::DataModel::MagnifierMonitorInfo_std::allocator_SystemSettings::DataModel::MagnifierMonitorInfo___::_Emplace_reallocate_SystemSettings::DataModel::MagnifierMonitorInfo__::_1_::catch$0
 *     SystemSettings::DataModel::MagnifierGetDisplayCountText
 * Callees:
 *     ??1MagnifierMonitorInfo@DataModel@SystemSettings@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>(
        void **this,
        SystemSettings::DataModel::MagnifierMonitorInfo *a2)
{
  void **v3; // rbx

  if ( this != (void **)a2 )
  {
    v3 = this;
    do
    {
      SystemSettings::DataModel::MagnifierMonitorInfo::~MagnifierMonitorInfo(v3);
      v3 += 15;
    }
    while ( v3 != (void **)a2 );
  }
}
