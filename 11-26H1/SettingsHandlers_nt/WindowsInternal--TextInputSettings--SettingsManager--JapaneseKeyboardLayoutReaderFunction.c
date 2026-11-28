/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction @ 0x180258F50
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x1802589D0 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x180259714 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  int v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( !WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
          a1,
          (__int64)L"Input\\Locales\\loc_0411\\Settings",
          (__int64)L"LayoutFileId",
          (__int64)&v4) )
    return 0;
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a2, v4 != 0);
  return 1;
}
