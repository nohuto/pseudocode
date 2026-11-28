/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_PointInTimeSettings_SnapshotCadence__ @ 0x180006C60
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18002CB00 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_PointInTimeSettings_SnapshotCadence__()
{
  __int64 v0; // rax
  __int64 v1; // rdx
  std::_Ref_count_base *v2; // rcx
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  v0 = std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
         v4,
         &SystemSettings::DataModel::g_PITRSingleton);
  dword_1803A79B0 = 6;
  qword_1803A79C0 = 0LL;
  qword_1803A79B8 = (__int64)SystemSettings::DataModel::CPITRSnapshotCadence::CreateInstance;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    &unk_1803A79C8,
    v0);
  v2 = *(std::_Ref_count_base **)(v1 + 8);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_PointInTimeSettings_SnapshotCadence__);
}
