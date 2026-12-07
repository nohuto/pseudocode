/*
 * XREFs of ?SetValue@MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$load_async@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z
 *     ??$Setting27923870Changed@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z
 *     ??$then@V_lambda_be84726a5baca034a1deb9c4355a830e_@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_be84726a5baca034a1deb9c4355a830e_@@@Z
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Notify@?$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEBW4AeroSnapNotification@MultiTasking@3@@Z
 *     ?NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MultiTaskingSettingsRestore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers::SetValue(
        SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers *this,
        unsigned __int8 a2)
{
  SystemSettings::MultiTasking::AeroSnapSingleton *v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // r8
  Concurrency::details::_Task_impl_base **v9; // rax
  std::_Ref_count_base *v10; // rcx
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v12[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h] BYREF
  std::_Ref_count_base *v14; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v16; // [rsp+68h] [rbp+10h] BYREF

  LOBYTE(v16) = a2;
  v5 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"EnableTaskGroups",
         a2);
  if ( v5 < 0 )
  {
    v6 = 990LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = SystemSettings::MultiTasking::AeroSnapSingleton::NotifySettingChanged(v4, 0xAu);
  if ( v5 < 0 )
  {
    v6 = 991LL;
    goto LABEL_3;
  }
  MultitaskingSettingsTelemetry::Setting27923870Changed<bool &>((char *)&v16);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultiTaskingSettingsRestore>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MultiTaskingSettingsRestore>::GetImpl'::`2'::impl,
    1u,
    v8);
  v9 = (Concurrency::details::_Task_impl_base **)wil::cloud_store::load_async<Windows::Data::Settings::MultiTasking::SnapWindows>(
                                                   (SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers *)((char *)this + 240),
                                                   &v13);
  *(_QWORD *)&v11 = this;
  BYTE8(v11) = a2;
  Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::then<_lambda_be84726a5baca034a1deb9c4355a830e_>(
    v9,
    v12,
    &v11);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v12);
  v10 = v14;
  if ( v14 )
  {
    std::_Ref_count_base::_Decref(v14);
  }
  v16 = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::MultiTasking::AeroSnapNotification>::Notify(
    (__int64)v10,
    (__int64)L"ShowSnapGroupsInSwitchers",
    (__int64)&v16);
  return 0LL;
}
