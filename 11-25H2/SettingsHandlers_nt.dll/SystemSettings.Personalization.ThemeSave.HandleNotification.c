/*
 * XREFs of ?HandleNotification@ThemeSave@Personalization@SystemSettings@@UEAAXW4ThemeOperation@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::ThemeSave::HandleNotification(__int64 a1, int a2)
{
  if ( (a2 & 0xFFFFFFFC) == 0 && a2 != 2 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const unsigned __int16 *)&stru_18036EDF8);
  }
}
