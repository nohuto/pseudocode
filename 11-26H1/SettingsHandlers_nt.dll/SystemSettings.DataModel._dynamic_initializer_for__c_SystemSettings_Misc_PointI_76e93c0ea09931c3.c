/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_PointInTimeSettings_SnapshotUsageLimit__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     atexit
 */

int SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_PointInTimeSettings_SnapshotUsageLimit__()
{
  _QWORD *v0; // rax
  __int64 v1; // rdx
  std::_Ref_count_base *v2; // rcx
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v0 = std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
         v4,
         &SystemSettings::DataModel::g_PITRSingleton);
  dword_1803A7A28 = 4;
  qword_1803A7A38 = 0LL;
  qword_1803A7A30 = (__int64)SystemSettings::DataModel::CPITRSnapshotDiskUsage::CreateInstance;
  dword_1803A7A40 = 50;
  dword_1803A7A44 = 2;
  dword_1803A7A48 = 10;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    &qword_1803A7A50,
    v0);
  v2 = *(std::_Ref_count_base **)(v1 + 8);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_PointInTimeSettings_SnapshotUsageLimit__);
}
