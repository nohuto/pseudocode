/*
 * XREFs of ??0CEyeControlSettingHelper@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void *__fastcall SystemSettings::DataModel::CEyeControlSettingHelper::CEyeControlSettingHelper(
        SystemSettings::DataModel::CEyeControlSettingHelper *this)
{
  dword_1803A2C0C = 1;
  qword_1803A2C00 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInputDeviceWatcherOwner>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)&qword_1803A2C10);
  qword_1803A2C00 = &SystemSettings::DataModel::CEyeControlSettingHelper::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInputDeviceWatcherOwner>'};
  qword_1803A2C10 = (__int64)&SystemSettings::DataModel::CEyeControlSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803A2CF8 = 0LL;
  dword_1803A2D00 = 0;
  return &qword_1803A2C00;
}
