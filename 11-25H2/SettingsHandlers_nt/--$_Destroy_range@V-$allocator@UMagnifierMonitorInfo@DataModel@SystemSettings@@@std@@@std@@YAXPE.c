/*
 * XREFs of ??$_Destroy_range@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z @ 0x1800CD6EC
 * Callers:
 *     ??$_Emplace_reallocate@UMagnifierMonitorInfo@DataModel@SystemSettings@@@?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@AEAAPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU234@$$QEAU234@@Z @ 0x1800CDC28 (--$_Emplace_reallocate@UMagnifierMonitorInfo@DataModel@SystemSettings@@@-$vector@UMagnifierMonit.c)
 *     ??$_Uninitialized_move@PEAUMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z @ 0x1800CE3CC (--$_Uninitialized_move@PEAUMagnifierMonitorInfo@DataModel@SystemSettings@@V-$allocator@UMagnifie.c)
 *     ??0CMagnifierDisplayCountSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CE95C (--0CMagnifierDisplayCountSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800CFAB4 (--1-$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V-$allocator@UMagnifierMonitorInfo@D.c)
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x1800D3704 (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 *     ?HandleNotification@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800D7490 (-HandleNotification@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PAR.c)
 *     SystemSettings::DataModel::MagnifierGetDisplayCountText @ 0x1800D806C (SystemSettings--DataModel--MagnifierGetDisplayCountText.c)
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800D84F8 (-PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 *     _std::vector_SystemSettings::DataModel::MagnifierMonitorInfo_std::allocator_SystemSettings::DataModel::MagnifierMonitorInfo___::_Emplace_reallocate_SystemSettings::DataModel::MagnifierMonitorInfo__::_1_::catch$0 @ 0x1802D3E12 (_std--vector_SystemSettings--DataModel--MagnifierMonitorInfo_std--allocator_SystemSettings--Data.c)
 * Callees:
 *     ??1MagnifierMonitorInfo@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D0214 (--1MagnifierMonitorInfo@DataModel@SystemSettings@@QEAA@XZ.c)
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
      v3 = (SystemSettings::DataModel::MagnifierMonitorInfo *)((char *)v3 + 120);
    }
    while ( v3 != a2 );
  }
}
