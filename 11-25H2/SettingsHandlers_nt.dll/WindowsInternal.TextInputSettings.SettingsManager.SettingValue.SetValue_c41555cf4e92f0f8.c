/*
 * XREFs of ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z
 * Callers:
 *     ??R_lambda_5077102d9d572d7b1738bc9351b7d376_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z
 *     ??R_lambda_66e6e812235a6f796abba107dcc20df7_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@234@@Z
 *     WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockReader
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader
 *     WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardEnableInkingWithTouch
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *this,
        int a2)
{
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)this == 3 )
  {
    *(_DWORD *)this = 1;
  }
  else if ( *(_DWORD *)this != 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      69LL,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL,
      v2);
  }
  *((_DWORD *)this + 1) = a2;
  *((_BYTE *)this + 40) = 1;
}
