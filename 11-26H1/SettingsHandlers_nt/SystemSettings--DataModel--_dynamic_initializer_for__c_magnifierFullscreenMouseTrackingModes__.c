/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierFullscreenMouseTrackingModes__ @ 0x180005060
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierFullscreenMouseTrackingModes__()
{
  std::wstring::wstring(&unk_1803A4130, L"SystemSettings_Accessibility_Magnifier_FullScreenTrackingMode_EdgeScrolling");
  dword_1803A4150 = 0;
  byte_1803A4154 = 1;
  std::wstring::wstring(&unk_1803A4158, L"SystemSettings_Accessibility_Magnifier_FullScreenTrackingMode_Centered");
  dword_1803A4178 = 1;
  byte_1803A417C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierFullscreenMouseTrackingModes__);
}
