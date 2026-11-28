/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader @ 0x180259D30
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x1802589D0 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x180259714 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  char result; // al
  char DWORDFromRegistryValue; // al
  unsigned int v6; // edx
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF
  unsigned int v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0;
  result = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
             a1,
             (__int64)L"Input\\Settings",
             (__int64)L"TouchKeyboard_EnableShiftLock",
             (__int64)&v8);
  if ( result )
  {
    v7 = 0;
    DWORDFromRegistryValue = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                               a1,
                               (__int64)L"TabletTip\\1.7",
                               (__int64)L"EnableShiftLock",
                               (__int64)&v7);
    v6 = v7;
    if ( !DWORDFromRegistryValue )
      v6 = v8;
    WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a2, v6);
    return 1;
  }
  return result;
}
