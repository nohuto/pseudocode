/*
 * XREFs of ?HandleNotification@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CMagnifierDisplayCountSetting::HandleNotification(__int64 a1, __int64 a2)
{
  void **v4; // rbx
  unsigned __int64 v5; // rax
  SystemSettings::DataModel::MagnifierMonitorInfo *v6[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  if ( *(_DWORD *)(a2 + 8) == 126 )
  {
    *(_OWORD *)v6 = 0LL;
    v7 = 0LL;
    SystemSettings::DataModel::MagnifierDisplayTech::EnumerateMonitors((__int64)v6);
    v4 = (void **)v6[0];
    v5 = 0xEEEEEEEEEEEEEEEFuLL * ((v6[1] - v6[0]) >> 3);
    if ( v5 != *(_QWORD *)(a1 + 32) )
    {
      *(_QWORD *)(a1 + 32) = v5;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
        (const unsigned __int16 *)&stru_180376510);
    }
    if ( v4 )
    {
      std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>(v4, v6[1]);
      std::_Deallocate<16,0>(v4, 8 * ((v7 - (__int64)v4) >> 3));
    }
  }
}
