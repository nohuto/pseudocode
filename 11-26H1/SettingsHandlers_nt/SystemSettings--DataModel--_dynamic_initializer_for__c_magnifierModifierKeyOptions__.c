/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModifierKeyOptions__ @ 0x180005420
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModifierKeyOptions__()
{
  std::wstring::wstring(&unk_1803A41D0, L"SystemSettings_Accessibility_Magnifier_ModifierKey_CtrlAlt");
  dword_1803A41F0 = 1;
  byte_1803A41F4 = 1;
  std::wstring::wstring(&unk_1803A41F8, L"SystemSettings_Accessibility_Magnifier_ModifierKey_Caps");
  dword_1803A4218 = 2;
  byte_1803A421C = 0;
  std::wstring::wstring(&unk_1803A4220, L"SystemSettings_Accessibility_Magnifier_ModifierKey_Insert");
  dword_1803A4240 = 4;
  byte_1803A4244 = 0;
  std::wstring::wstring(&unk_1803A4248, L"SystemSettings_Accessibility_Magnifier_ModifierKey_CapsInsert");
  dword_1803A4268 = 6;
  byte_1803A426C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModifierKeyOptions__);
}
