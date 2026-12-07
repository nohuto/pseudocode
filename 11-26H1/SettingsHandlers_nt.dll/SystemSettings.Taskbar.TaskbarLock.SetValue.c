/*
 * XREFs of ?SetValue@TaskbarLock@Taskbar@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLock::SetValue(SystemSettings::Taskbar::TaskbarLock *this, char a2)
{
  unsigned int v3; // ebx

  v3 = SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(this, 0, a2 ^ 1u);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  return v3;
}
