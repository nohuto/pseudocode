/*
 * XREFs of ?HandleNotification@ThemeSave@Personalization@SystemSettings@@UEAAXW4ThemeOperation@23@@Z @ 0x180193AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::ThemeSave::HandleNotification(__int64 a1, int a2)
{
  if ( (a2 & 0xFFFFFFFC) == 0 && a2 != 2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const WCHAR *)&stru_1802F2230);
}
