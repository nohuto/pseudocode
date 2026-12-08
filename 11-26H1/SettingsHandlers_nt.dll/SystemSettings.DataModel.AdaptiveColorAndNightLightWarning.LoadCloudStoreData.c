/*
 * XREFs of ?LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ
 * Callers:
 *     ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??$com_weak_query@PEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@Z
 *     ??$load_async_internal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ??$load_async_internal@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@USettings@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _lambda_b220e006eac5c2ef40d0e33ed725feab_::_lambda_b220e006eac5c2ef40d0e33ed725feab_
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_b220e006eac5c2ef40d0e33ed725feab___
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::then__lambda_67f694dbf616e8e526038b6637cc18ce___
 */

// Hidden C++ exception states: #wind=7
void __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this)
{
  const struct wil::cloud_store *v2; // rdi
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 *v5; // rax
  __int64 *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 *v9; // rax
  __int64 *v10; // rax
  SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *v11; // [rsp+30h] [rbp-19h] BYREF
  SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *v12; // [rsp+38h] [rbp-11h] BYREF
  __int64 v13; // [rsp+40h] [rbp-9h] BYREF
  std::_Ref_count_base *v14; // [rsp+48h] [rbp-1h]
  HSTRING_HEADER v15; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v16[4]; // [rsp+70h] [rbp+27h] BYREF

  v2 = (SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *)((char *)this + 312);
  std::string::string(v16, &MultiByteStr);
  wil::cloud_store::load_async_internal<Windows::Data::BlueLightReduction::Settings>(v2, &v13, v3, v4, (__int64)v16);
  std::string::_Tidy_deallocate((__int64)v16);
  v11 = this;
  v5 = wil::com_weak_query<SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *>(
         &v12,
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v11);
  v6 = lambda_b220e006eac5c2ef40d0e33ed725feab_::_lambda_b220e006eac5c2ef40d0e33ed725feab_(
         (HSTRING_HEADER *)&v15.Reserved.Reserved2[16],
         v5,
         (__int64)this);
  Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::then__lambda_67f694dbf616e8e526038b6637cc18ce___(
    &v13,
    &v15,
    v6);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)&v15);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v15.Reserved.Reserved2[16]);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v12);
  if ( v14 )
  {
    std::_Ref_count_base::_Decref(v14);
  }
  std::string::string(v16, &MultiByteStr);
  wil::cloud_store::load_async_internal<Windows::Data::BlueLightReduction::BlueLightReductionState>(
    v2,
    &v13,
    v7,
    v8,
    (__int64)v16);
  std::string::_Tidy_deallocate((__int64)v16);
  v12 = this;
  v9 = wil::com_weak_query<SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *>(
         &v11,
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v12);
  v10 = lambda_b220e006eac5c2ef40d0e33ed725feab_::_lambda_b220e006eac5c2ef40d0e33ed725feab_(&v15, v9, (__int64)this);
  Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_b220e006eac5c2ef40d0e33ed725feab___(
    &v13,
    &v15.Reserved.Reserved2[16],
    v10);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)&v15.Reserved.Reserved2[16]);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v15);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v11);
  if ( v14 )
  {
    std::_Ref_count_base::_Decref(v14);
  }
}
