/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__c_touchkeyboardImagePath__ @ 0x180007440
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__c_touchkeyboardImagePath__()
{
  std::wstring::wstring(
    &SystemSettings::Personalization::c_touchkeyboardImagePath,
    L"%SystemRoot%\\web\\touchkeyboard\\");
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__c_touchkeyboardImagePath__);
}
