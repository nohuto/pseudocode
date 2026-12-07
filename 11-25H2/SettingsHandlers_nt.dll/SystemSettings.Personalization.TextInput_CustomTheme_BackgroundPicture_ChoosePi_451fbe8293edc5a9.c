/*
 * XREFs of ?HandleNotification@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@UEAAXW4TouchKeyboardCustomThemeNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse::HandleNotification(
        __int64 a1,
        unsigned int a2)
{
  int v2; // eax

  if ( a2 <= 9 )
  {
    v2 = 641;
    if ( _bittest(&v2, a2) )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
        (const unsigned __int16 *)&stru_18036EDF8);
    }
  }
}
