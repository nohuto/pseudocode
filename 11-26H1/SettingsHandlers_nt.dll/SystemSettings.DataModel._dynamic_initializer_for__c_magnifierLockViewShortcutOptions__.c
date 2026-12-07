/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierLockViewShortcutOptions__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierLockViewShortcutOptions__()
{
  std::wstring::wstring(
    (__int64)&unk_1803A44B0,
    (__int64)L"SystemSettings_Accessibility_Magnifier_LockViewShortcut_CtrlWinK");
  dword_1803A44D0 = 1;
  byte_1803A44D4 = 1;
  std::wstring::wstring(
    (__int64)&unk_1803A44D8,
    (__int64)L"SystemSettings_Accessibility_Magnifier_LockViewShortcut_CtrlAltP");
  dword_1803A44F8 = 2;
  byte_1803A44FC = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierLockViewShortcutOptions__);
}
