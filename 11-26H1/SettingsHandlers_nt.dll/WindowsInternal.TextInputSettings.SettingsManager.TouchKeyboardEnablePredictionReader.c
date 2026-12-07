/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnablePredictionReader
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnablePredictionReader(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  return WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue(
           (__int64)L"EnableTextPrediction",
           (__int64)a2,
           a1,
           a2);
}
