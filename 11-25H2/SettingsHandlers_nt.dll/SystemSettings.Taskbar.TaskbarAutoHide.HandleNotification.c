/*
 * XREFs of ?HandleNotification@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAXW4TaskbarSettingsNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Taskbar::TaskbarAutoHide::HandleNotification(__int64 a1, int a2)
{
  if ( a2 == 5 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value");
  }
}
