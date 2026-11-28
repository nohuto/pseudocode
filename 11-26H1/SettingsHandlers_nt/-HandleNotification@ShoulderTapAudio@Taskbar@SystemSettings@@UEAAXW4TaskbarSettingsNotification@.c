/*
 * XREFs of ?HandleNotification@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAXW4TaskbarSettingsNotification@23@@Z @ 0x1801D96B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Taskbar::ShoulderTapAudio::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( ((a2 - 2) & 0xFFFFFFFD) == 0 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802E91E0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
  }
}
