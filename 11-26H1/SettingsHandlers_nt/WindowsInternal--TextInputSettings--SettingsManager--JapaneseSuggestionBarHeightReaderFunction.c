/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction @ 0x180258FC0
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x1802589D0 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x180259714 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  unsigned int v3; // edx
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  if ( !WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
          a1,
          (__int64)L"FingerKB\\CandidateWindow\\lang_0411",
          (__int64)L"LinesPortrait",
          (__int64)&v5) )
    return 0;
  v3 = v5;
  if ( v5 >= 2 )
  {
    v3 = 2;
    v5 = 2;
  }
  if ( v3 <= 1 )
  {
    v3 = 1;
    v5 = 1;
  }
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a2, v3);
  return 1;
}
