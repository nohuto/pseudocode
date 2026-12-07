/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::GetBoolFromRegistryValue
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::GetBoolFromRegistryValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        bool *a4)
{
  _DWORD v6[6]; // [rsp+20h] [rbp-18h] BYREF

  v6[0] = 0;
  if ( !WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(a1, a2, a3, (__int64)v6) )
  {
    return 0;
  }
  *a4 = v6[0] != 0;
  return 1;
}
