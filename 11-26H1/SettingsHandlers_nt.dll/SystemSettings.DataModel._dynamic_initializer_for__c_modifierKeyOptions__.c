/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_modifierKeyOptions__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_modifierKeyOptions__()
{
  std::wstring::wstring((__int64)&unk_1803A4AB0, (__int64)L"SystemSettings_Accessibility_Narrator_ModifierKey_Caps");
  dword_1803A4AD0 = 1;
  byte_1803A4AD4 = 0;
  std::wstring::wstring((__int64)&unk_1803A4AD8, (__int64)L"SystemSettings_Accessibility_Narrator_ModifierKey_Insert");
  dword_1803A4AF8 = 2;
  byte_1803A4AFC = 0;
  std::wstring::wstring(
    (__int64)&unk_1803A4B00,
    (__int64)L"SystemSettings_Accessibility_Narrator_ModifierKey_CapsInsert");
  dword_1803A4B20 = 3;
  byte_1803A4B24 = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_modifierKeyOptions__);
}
