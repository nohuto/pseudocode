/*
 * XREFs of ?SetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801E6D90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x18002EF0C (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004FC98 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??$load_async@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z @ 0x1801DFF30 (--$load_async@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA-AV-$ta.c)
 *     ??$then@V_lambda_b2c6516b7233979205bb800d8155e7f5_@@@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_b2c6516b7233979205bb800d8155e7f5_@@@Z @ 0x1801E09E0 (--$then@V_lambda_b2c6516b7233979205bb800d8155e7f5_@@@-$task@V-$cloud_store_data@UMultiTaskOthers.c)
 *     ?AeroShakeEnabledSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801E3A6C (-AeroShakeEnabledSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z @ 0x1801E56F8 (-IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?Notify@?$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEBW4AeroSnapNotification@MultiTasking@3@@Z @ 0x1801E582C (-Notify@-$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@Dat_ea_1801E582C.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MultiTaskingSettingsRestore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801E5DC4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MultiTaskingSettingsRestore@@@details@wil.c)
 *     ?get@?$static_lazy@VMultitaskingSettingsTelemetry@@@details@wil@@QEAAPEAVMultitaskingSettingsTelemetry@@P6AXXZ@Z @ 0x1801E86F0 (-get@-$static_lazy@VMultitaskingSettingsTelemetry@@@details@wil@@QEAAPEAVMultitaskingSettingsTel.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::SetValue(
        SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled *this,
        unsigned __int8 a2)
{
  __int64 v4; // rcx
  signed int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // r8
  MultitaskingSettingsTelemetry *v8; // rcx
  __int64 *v9; // rax
  std::_Ref_count_base *v10; // rcx
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-18h] BYREF
  std::_Ref_count_base *v15; // [rsp+48h] [rbp-10h]
  int v16; // [rsp+68h] [rbp+10h] BYREF

  v5 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"DisallowShaking",
         a2 ^ 1);
  if ( v5 >= 0 )
  {
    if ( MultitaskingSettingsTelemetry::IsEnabled(v4) )
    {
      wil::details::static_lazy<MultitaskingSettingsTelemetry>::get(
        v6,
        _lambda_ebffbe2b900d6a30ab88af8ed3f0b94e_::_lambda_invoker_cdecl_);
      MultitaskingSettingsTelemetry::AeroShakeEnabledSettingChanged_(v8, a2);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultiTaskingSettingsRestore>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MultiTaskingSettingsRestore>::GetImpl'::`2'::impl,
      1u,
      v7);
    v9 = (__int64 *)wil::cloud_store::load_async<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
                      (int)this + 240,
                      (__int64)v14);
    *(_QWORD *)&v12 = this;
    BYTE8(v12) = a2;
    Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::then<_lambda_b2c6516b7233979205bb800d8155e7f5_>(
      v9,
      v13,
      &v12);
    Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v13);
    v10 = v15;
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
    v16 = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::MultiTasking::AeroSnapNotification>::Notify(
      (__int64)v10,
      (__int64)L"AeroShakeEnabled",
      (__int64)&v16);
  }
  return (unsigned int)v5;
}
