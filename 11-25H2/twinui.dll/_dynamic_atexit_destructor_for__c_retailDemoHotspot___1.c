/*
 * XREFs of _dynamic_atexit_destructor_for__c_retailDemoHotspot___1
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z
 */

void dynamic_atexit_destructor_for__c_retailDemoHotspot___1()
{
  std::wstring::_Tidy_deallocate((__int64)&xmmword_1804D01D0);
  CXHHostAppManagerBase::v_OnActivation((CXHHostAppManagerBase *)&xmmword_1804D01D0);
  std::wstring::_Tidy_deallocate((__int64)&unk_1804D01B0);
  CXHHostAppManagerBase::v_OnActivation((CXHHostAppManagerBase *)&unk_1804D01B0);
}
