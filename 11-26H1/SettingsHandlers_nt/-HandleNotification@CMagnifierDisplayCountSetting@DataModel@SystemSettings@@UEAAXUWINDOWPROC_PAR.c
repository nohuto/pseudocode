/*
 * XREFs of ?HandleNotification@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x18007C610
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$_Destroy_range@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z @ 0x180077038 (--$_Destroy_range@V-$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPE.c)
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x18007AB98 (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CMagnifierDisplayCountSetting::HandleNotification(__int64 a1, __int64 a2)
{
  SystemSettings::DataModel::MagnifierMonitorInfo *v3; // rdx
  SystemSettings::DataModel::MagnifierMonitorInfo *v4; // rcx
  __int64 v5; // rax
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  if ( *(_DWORD *)(a2 + 8) == 126 )
  {
    v6 = 0LL;
    v7 = 0LL;
    SystemSettings::DataModel::MagnifierDisplayTech::EnumerateMonitors((__int64)&v6);
    v3 = (SystemSettings::DataModel::MagnifierMonitorInfo *)*((_QWORD *)&v6 + 1);
    v4 = (SystemSettings::DataModel::MagnifierMonitorInfo *)v6;
    v5 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)&v6 + 1) - v6) >> 4);
    if ( v5 != *(_QWORD *)(a1 + 32) )
    {
      *(_QWORD *)(a1 + 32) = v5;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
        (const WCHAR *)&stru_1802F7D38);
      v3 = (SystemSettings::DataModel::MagnifierMonitorInfo *)*((_QWORD *)&v6 + 1);
      v4 = (SystemSettings::DataModel::MagnifierMonitorInfo *)v6;
    }
    if ( v4 )
    {
      std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>(v4, v3);
      std::_Deallocate<16>((void *)v6, 16 * ((v7 - (__int64)v6) >> 4));
    }
  }
}
