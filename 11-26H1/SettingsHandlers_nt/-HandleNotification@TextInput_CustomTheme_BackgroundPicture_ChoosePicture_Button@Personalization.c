/*
 * XREFs of ?HandleNotification@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Button@Personalization@SystemSettings@@UEAAXW4TouchKeyboardCustomThemeNotification@23@@Z @ 0x18018E2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Button::HandleNotification(
        __int64 a1,
        int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( !a2 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const WCHAR *)&stru_18031A7A0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_18031A7C0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_18031A9A0);
  }
}
