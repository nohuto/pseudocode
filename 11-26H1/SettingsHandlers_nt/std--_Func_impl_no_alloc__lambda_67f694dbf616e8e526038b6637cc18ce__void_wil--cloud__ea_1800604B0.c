/*
 * XREFs of std::_Func_impl_no_alloc__lambda_67f694dbf616e8e526038b6637cc18ce__void_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Do_call @ 0x1800604B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$try_query@UISettingItem@DataModel@SystemSettings@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISettingItem@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@1@XZ @ 0x180057860 (--$try_query@UISettingItem@DataModel@SystemSettings@@@-$com_ptr_t@UIWeakReference@@Uerr_exceptio.c)
 *     ??4?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x18005B054 (--4-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_67f694dbf616e8e526038b6637cc18ce__void_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 + 8;
  wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::try_query<SystemSettings::DataModel::ISettingItem>(
    (__int64 *)(a1 + 8),
    &v5);
  if ( v5 )
  {
    wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::operator=(*(_QWORD *)(v2 + 8) + 352LL, a2);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      *(SystemSettings::DataModel::CSettingBase **)(v2 + 8),
      (const WCHAR *)&stru_1802F2230);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      *(SystemSettings::DataModel::CSettingBase **)(v2 + 8),
      (const WCHAR *)&stru_1802F4798);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      *(SystemSettings::DataModel::CSettingBase **)(v2 + 8),
      (const WCHAR *)&stru_1802F4638);
  }
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v5);
}
