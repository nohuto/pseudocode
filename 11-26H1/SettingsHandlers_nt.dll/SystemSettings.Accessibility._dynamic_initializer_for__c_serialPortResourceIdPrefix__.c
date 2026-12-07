/*
 * XREFs of SystemSettings::Accessibility::_dynamic_initializer_for__c_serialPortResourceIdPrefix__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     atexit
 */

int SystemSettings::Accessibility::_dynamic_initializer_for__c_serialPortResourceIdPrefix__()
{
  std::wstring::wstring(
    (__int64)&unk_1803A2180,
    (__int64)L"SystemSettings_Accessibility_Braille_ConnectionType_Serial_");
  return atexit((void (__cdecl *)())SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_serialPortResourceIdPrefix__);
}
