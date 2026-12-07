/*
 * XREFs of ?HandleNotification@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@UEAAXW4TouchKeyboardCustomThemeNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Browse::HandleNotification(
        __int64 a1,
        int a2)
{
  if ( !a2 || (unsigned int)(a2 - 10) <= 1 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
      (const unsigned __int16 *)&stru_18036EDF8);
  }
}
