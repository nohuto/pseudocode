/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_QuickMachineRecovery_CloudRemediationEnabled__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     atexit
 */

int SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_QuickMachineRecovery_CloudRemediationEnabled__()
{
  _QWORD *v0; // rax
  __int64 v1; // rdx
  std::_Ref_count_base *v2; // rcx
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v0 = std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
         v4,
         &SystemSettings::DataModel::g_QuickMachineRecoverySingleton);
  dword_1803A7AC8 = 3;
  qword_1803A7AD8 = 0LL;
  qword_1803A7AD0 = (__int64)SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation::CreateInstance;
  byte_1803A7AE0 = 0;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    &qword_1803A7AE8,
    v0);
  v2 = *(std::_Ref_count_base **)(v1 + 8);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_QuickMachineRecovery_CloudRemediationEnabled__);
}
