/*
 * XREFs of ??$_Destroy_range@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z @ 0x180077038
 * Callers:
 *     ??$_Uninitialized_move@PEAUMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z @ 0x180077F4C (--$_Uninitialized_move@PEAUMagnifierMonitorInfo@DataModel@SystemSettings@@V-$allocator@UMagnifie.c)
 *     ??0CMagnifierDisplayCountSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800784A4 (--0CMagnifierDisplayCountSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180078F6C (--1-$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V-$allocator@UMagnifierMonitorInfo@D.c)
 *     ??1_Reallocation_guard@?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18007977C (--1_Reallocation_guard@-$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V-$allocator@UMa.c)
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x18007AB98 (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 *     ?HandleNotification@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x18007C610 (-HandleNotification@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PAR.c)
 *     SystemSettings::DataModel::MagnifierGetDisplayCountText @ 0x18007CD98 (SystemSettings--DataModel--MagnifierGetDisplayCountText.c)
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007D078 (-PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Change_array@?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@AEAAXQEAUMagnifierMonitorInfo@DataModel@SystemSettings@@_K1@Z @ 0x18007F154 (-_Change_array@-$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V-$allocator@UMagnifierM.c)
 * Callees:
 *     ??1MagnifierMonitorInfo@DataModel@SystemSettings@@QEAA@XZ @ 0x1800795AC (--1MagnifierMonitorInfo@DataModel@SystemSettings@@QEAA@XZ.c)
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
