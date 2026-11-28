/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__ @ 0x180005140
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__()
{
  std::wstring::wstring(&unk_1803A40B0, L"SystemSettings_Accessibility_Magnifier_ModeDocked");
  dword_1803A40D0 = 1;
  byte_1803A40D4 = 0;
  std::wstring::wstring(&unk_1803A40D8, L"SystemSettings_Accessibility_Magnifier_ModeFullScreen");
  dword_1803A40F8 = 2;
  byte_1803A40FC = 1;
  std::wstring::wstring(&unk_1803A4100, L"SystemSettings_Accessibility_Magnifier_ModeLens");
  dword_1803A4120 = 3;
  byte_1803A4124 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModeItems__);
}
