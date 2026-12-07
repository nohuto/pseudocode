/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierFullscreenCaretTrackingModes__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierFullscreenCaretTrackingModes__()
{
  std::wstring::wstring(
    (__int64)&unk_1803A4180,
    (__int64)L"SystemSettings_Accessibility_Magnifier_FullScreenTrackingMode_EdgeScrolling");
  dword_1803A41A0 = 0;
  byte_1803A41A4 = 0;
  std::wstring::wstring(
    (__int64)&unk_1803A41A8,
    (__int64)L"SystemSettings_Accessibility_Magnifier_FullScreenTrackingMode_Centered");
  dword_1803A41C8 = 1;
  byte_1803A41CC = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierFullscreenCaretTrackingModes__);
}
