/*
 * XREFs of ?HandleNotification@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAAXW4EThemeOperation@23@@Z @ 0x180065D80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrastShortcutNotifySetting::HandleNotification(__int64 a1, int a2)
{
  if ( ((a2 - 1) & 0xFFFFFFFD) == 0 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802E91E0);
}
