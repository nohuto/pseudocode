/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue @ 0x1802AF9E0
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapReader @ 0x1802AF080 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableAutoCapReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCorrectionReader @ 0x1802AF120 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableAutoCorrectionReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertPeriodReader @ 0x1802AF140 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableInsertPeriodReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertSpaceReader @ 0x1802AF160 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableInsertSpaceReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnablePredictionReader @ 0x1802AF2B0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnablePredictionReader.c)
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x1802ADD5C (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x1802AECB0 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a4)
{
  int v5; // ebx
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  v7 = 0;
  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a3,
         L"TabletTip\\1.7",
         a1,
         (__int64)&v7) )
  {
    LOBYTE(v5) = v7 != 0;
  }
  else
  {
    v5 = 1;
  }
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a4, v5);
  return 1;
}
