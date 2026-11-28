/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingWriter @ 0x1802AEE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingWriter(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  return WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableWriter(
           (wchar_t *)L"EnableSpellchecking",
           a2);
}
