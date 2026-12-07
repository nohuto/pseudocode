/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertPeriodReader
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertPeriodReader(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  return WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue(
           (__int64)L"EnableDoubleTapSpace",
           (__int64)a2,
           a1,
           a2);
}
