/*
 * XREFs of ?HandleNotification@TaskbarLocation@Taskbar@SystemSettings@@UEAAXW4TaskbarSettingsNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Taskbar::TaskbarLocation::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( !a2 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    *(_BYTE *)(a1 - 208 + 372) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
  }
}
