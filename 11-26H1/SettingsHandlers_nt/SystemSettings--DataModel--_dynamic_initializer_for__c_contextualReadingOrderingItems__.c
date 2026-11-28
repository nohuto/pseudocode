/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_contextualReadingOrderingItems__ @ 0x180005920
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_contextualReadingOrderingItems__()
{
  std::wstring::wstring(&unk_1803A49C0, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderAfter");
  dword_1803A49E0 = 0;
  byte_1803A49E4 = 0;
  std::wstring::wstring(&unk_1803A49E8, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderBefore");
  dword_1803A4A08 = 1;
  byte_1803A4A0C = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_contextualReadingOrderingItems__);
}
