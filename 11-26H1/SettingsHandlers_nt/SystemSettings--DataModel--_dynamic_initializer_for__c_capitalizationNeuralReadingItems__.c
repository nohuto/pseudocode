/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_capitalizationNeuralReadingItems__ @ 0x180005820
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_capitalizationNeuralReadingItems__()
{
  std::wstring::wstring(&unk_1803A4C50, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_Disabled");
  dword_1803A4C70 = 0;
  byte_1803A4C74 = 1;
  std::wstring::wstring(&unk_1803A4C78, L"SystemSettings_Accessibility_Narrator_CapitalizationReading_SayCap");
  dword_1803A4C98 = 2;
  byte_1803A4C9C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_capitalizationNeuralReadingItems__);
}
