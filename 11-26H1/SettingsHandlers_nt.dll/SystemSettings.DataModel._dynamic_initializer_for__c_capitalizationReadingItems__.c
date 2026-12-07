/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_capitalizationReadingItems__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_capitalizationReadingItems__()
{
  std::wstring::wstring(
    (__int64)&unk_1803A4BD0,
    (__int64)L"SystemSettings_Accessibility_Narrator_CapitalizationReading_Disabled");
  dword_1803A4BF0 = 0;
  byte_1803A4BF4 = 1;
  std::wstring::wstring(
    (__int64)&unk_1803A4BF8,
    (__int64)L"SystemSettings_Accessibility_Narrator_CapitalizationReading_IncreasePich");
  dword_1803A4C18 = 1;
  byte_1803A4C1C = 0;
  std::wstring::wstring(
    (__int64)&unk_1803A4C20,
    (__int64)L"SystemSettings_Accessibility_Narrator_CapitalizationReading_SayCap");
  dword_1803A4C40 = 2;
  byte_1803A4C44 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_capitalizationReadingItems__);
}
