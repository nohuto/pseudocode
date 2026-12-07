/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModifierKeyOptions2__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=3
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModifierKeyOptions2__()
{
  std::wstring::wstring(
    (__int64)&unk_1803A4340,
    (__int64)L"SystemSettings_Accessibility_Magnifier_ModifierKey_CtrlAlt2");
  dword_1803A4360 = 1;
  byte_1803A4364 = 1;
  std::wstring::wstring((__int64)&unk_1803A4368, (__int64)L"SystemSettings_Accessibility_Magnifier_ModifierKey_Caps");
  dword_1803A4388 = 2;
  byte_1803A438C = 0;
  std::wstring::wstring((__int64)&unk_1803A4390, (__int64)L"SystemSettings_Accessibility_Magnifier_ModifierKey_Insert");
  dword_1803A43B0 = 4;
  byte_1803A43B4 = 0;
  std::wstring::wstring(
    (__int64)&unk_1803A43B8,
    (__int64)L"SystemSettings_Accessibility_Magnifier_ModifierKey_CapsInsert");
  dword_1803A43D8 = 6;
  byte_1803A43DC = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModifierKeyOptions2__);
}
