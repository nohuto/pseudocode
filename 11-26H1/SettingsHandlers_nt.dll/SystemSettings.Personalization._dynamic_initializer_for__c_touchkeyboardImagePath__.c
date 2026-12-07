/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__c_touchkeyboardImagePath__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     atexit
 */

int SystemSettings::Personalization::_dynamic_initializer_for__c_touchkeyboardImagePath__()
{
  std::wstring::wstring(
    (__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath,
    (__int64)L"%SystemRoot%\\web\\touchkeyboard\\");
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__c_touchkeyboardImagePath__);
}
