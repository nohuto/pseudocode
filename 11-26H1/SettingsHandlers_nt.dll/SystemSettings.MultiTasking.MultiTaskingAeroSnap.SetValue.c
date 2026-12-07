/*
 * XREFs of ?SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$load_async@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z
 *     ??$then@V_lambda_6a1c73706cdb06a8b62a58abb34cdfbe_@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_6a1c73706cdb06a8b62a58abb34cdfbe_@@@Z
 *     ??0_lambda_12953389b29ff0ec579446f7710f84dc_@@QEAA@PEAVTaskbarFilter@VirtualDesktops@SystemSettings@@AEB_N@Z
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AeroSnapSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z
 *     ?get@?$static_lazy@VMultitaskingSettingsTelemetry@@@details@wil@@QEAAPEAVMultitaskingSettingsTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z
 *     ?Notify@?$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4AeroSnapNotification@MultiTasking@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MultiTaskingSettingsRestore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingAeroSnap::SetValue(
        SystemSettings::MultiTasking::MultiTaskingAeroSnap *this,
        char a2,
        __int64 a3)
{
  signed int Error; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  MultitaskingSettingsTelemetry *v9; // rcx
  __int128 *v10; // rax
  Concurrency::details::_Task_impl_base **v11; // r9
  _QWORD v13[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base *v15; // [rsp+38h] [rbp-20h]
  _BYTE v16[24]; // [rsp+40h] [rbp-18h] BYREF
  bool v17; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v18; // [rsp+70h] [rbp+18h] BYREF

  v17 = a2;
  Error = 0;
  if ( stru_1803AB148.Data4[1] != a2 )
  {
    stru_1803AB148.Data4[1] = stru_1803AB148.Data4[1] == 0;
    if ( SystemParametersInfoW(0x83u, a2 != 0, 0LL, 3u) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v18 = 0;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::MultiTasking::AeroSnapNotification>::Notify(
        v6,
        &v18);
      if ( MultitaskingSettingsTelemetry::IsEnabled(v7) )
      {
        wil::details::static_lazy<MultitaskingSettingsTelemetry>::get(
          v8,
          (void (__cdecl *)())_lambda_ebffbe2b900d6a30ab88af8ed3f0b94e_::_lambda_invoker_cdecl_);
        MultitaskingSettingsTelemetry::AeroSnapSettingChanged_(v9, a2);
      }
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultiTaskingSettingsRestore>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MultiTaskingSettingsRestore>::GetImpl'::`2'::impl,
    1u,
    a3);
  if ( Error >= 0 )
  {
    wil::cloud_store::load_async<Windows::Data::Settings::MultiTasking::SnapWindows>(
      (SystemSettings::MultiTasking::MultiTaskingAeroSnap *)((char *)this + 240),
      &v14);
    v10 = (__int128 *)_lambda_12953389b29ff0ec579446f7710f84dc_::_lambda_12953389b29ff0ec579446f7710f84dc_(
                        (_lambda_12953389b29ff0ec579446f7710f84dc_ *)v16,
                        this,
                        &v17);
    Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::then<_lambda_6a1c73706cdb06a8b62a58abb34cdfbe_>(
      v11,
      v13,
      v10);
    Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v13);
    if ( v15 )
    {
      std::_Ref_count_base::_Decref(v15);
    }
  }
  return (unsigned int)Error;
}
