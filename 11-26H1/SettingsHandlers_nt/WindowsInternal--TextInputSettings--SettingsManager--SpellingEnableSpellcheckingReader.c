/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingReader @ 0x1802598C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingReader(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  return WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader(L"EnableSpellchecking", a2);
}
