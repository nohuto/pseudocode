/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionReader @ 0x1802597C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionReader(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  return WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader(L"EnableAutocorrection", a2);
}
