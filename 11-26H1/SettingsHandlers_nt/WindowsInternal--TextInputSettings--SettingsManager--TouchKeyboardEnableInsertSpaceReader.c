/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertSpaceReader @ 0x180259BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertSpaceReader(
        __int64 a1,
        __int64 a2)
{
  return WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue(
           L"EnablePredictionSpaceInsertion",
           a2,
           a1,
           a2);
}
