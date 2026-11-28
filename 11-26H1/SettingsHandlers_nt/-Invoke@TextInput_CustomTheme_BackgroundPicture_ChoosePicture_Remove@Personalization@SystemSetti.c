/*
 * XREFs of ?Invoke@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18018EBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?TextInputCustomThemeResetTouchkeyboardBackgroundImagePath@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801AB818 (-TextInputCustomThemeResetTouchkeyboardBackgroundImagePath@TouchKeyboardCustomThemeSingleton@Per.c)
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove::Invoke(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove *this,
        HWND a2)
{
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TextInputCustomThemeResetTouchkeyboardBackgroundImagePath(this);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F2230);
  return 0LL;
}
