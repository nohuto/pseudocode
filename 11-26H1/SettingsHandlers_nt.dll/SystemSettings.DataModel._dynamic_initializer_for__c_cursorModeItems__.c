/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_cursorModeItems__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_cursorModeItems__()
{
  std::wstring::wstring((__int64)&unk_1803A4A10, (__int64)L"SystemSettings_Accessibility_Narrator_CursorMode_Normal");
  dword_1803A4A30 = 2;
  byte_1803A4A34 = 1;
  std::wstring::wstring((__int64)&unk_1803A4A38, (__int64)L"SystemSettings_Accessibility_Narrator_CursorMode_Advanced");
  dword_1803A4A58 = 1;
  byte_1803A4A5C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_cursorModeItems__);
}
