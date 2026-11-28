/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_keyboardLayoutOptions__ @ 0x180005AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_keyboardLayoutOptions__()
{
  std::wstring::wstring(&unk_1803A4A60, L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Modern");
  dword_1803A4A80 = 1;
  byte_1803A4A84 = 1;
  std::wstring::wstring(&unk_1803A4A88, L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Classic");
  dword_1803A4AA8 = 0;
  byte_1803A4AAC = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_keyboardLayoutOptions__);
}
