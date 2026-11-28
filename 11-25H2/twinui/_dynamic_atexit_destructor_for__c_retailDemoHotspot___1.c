/*
 * XREFs of _dynamic_atexit_destructor_for__c_retailDemoHotspot___1 @ 0x1803C4020
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106228 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18010AA10 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void dynamic_atexit_destructor_for__c_retailDemoHotspot___1()
{
  std::wstring::_Tidy_deallocate((__int64)&xmmword_1804D01D0);
  CXHHostAppManagerBase::v_OnActivation((CXHHostAppManagerBase *)&xmmword_1804D01D0);
  std::wstring::_Tidy_deallocate((__int64)&unk_1804D01B0);
  CXHHostAppManagerBase::v_OnActivation((CXHHostAppManagerBase *)&unk_1804D01B0);
}
