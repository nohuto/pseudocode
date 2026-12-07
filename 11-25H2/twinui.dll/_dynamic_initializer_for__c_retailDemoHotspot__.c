/*
 * XREFs of _dynamic_initializer_for__c_retailDemoHotspot__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__c_retailDemoHotspot__()
{
  std::wstring::_Construct<1,unsigned short const *>((char **)&unk_1804CEFF0, L"WindowsRetailDemo", 0x11uLL);
  xmmword_1804CF010 = 0LL;
  xmmword_1804CF020 = 0LL;
  std::wstring::_Construct<1,unsigned short const *>((char **)&xmmword_1804CF010, L"Y24k8UPs", 8uLL);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_retailDemoHotspot__);
}
