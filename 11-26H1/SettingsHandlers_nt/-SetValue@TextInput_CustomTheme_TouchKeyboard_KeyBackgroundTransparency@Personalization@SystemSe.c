/*
 * XREFs of ?SetValue@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency@Personalization@SystemSettings@@UEAAJK@Z @ 0x180190C50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?TextInputCustomThemeItemChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801AB794 (-TextInputCustomThemeItemChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSetting.c)
 *     ?TouchKeyboardKeyBackgroundTransparencyChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801AB8A0 (-TouchKeyboardKeyBackgroundTransparencyChanged@TouchKeyboardCustomThemeSingleton@Personalization.c)
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency::SetValue(
        SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency *this,
        int a2)
{
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v3; // rcx

  *((_DWORD *)qword_1803A9F18 + 12) = a2;
  *((_BYTE *)qword_1803A9F18 + 155) = 1;
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TextInputCustomThemeItemChanged(this);
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TouchKeyboardKeyBackgroundTransparencyChanged(v3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180319B60);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180319B40);
  return 0LL;
}
