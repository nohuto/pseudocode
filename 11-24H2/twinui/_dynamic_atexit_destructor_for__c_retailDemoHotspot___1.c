/*
 * XREFs of _dynamic_atexit_destructor_for__c_retailDemoHotspot___1 @ 0x1803C4830
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106468 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18010AD00 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void dynamic_atexit_destructor_for__c_retailDemoHotspot___1()
{
  std::wstring::_Tidy_deallocate((__int64)&xmmword_1804CF1D0);
  CXHHostAppManagerBase::v_OnActivation((CXHHostAppManagerBase *)&xmmword_1804CF1D0);
  std::wstring::_Tidy_deallocate((__int64)&unk_1804CF1B0);
  CXHHostAppManagerBase::v_OnActivation((CXHHostAppManagerBase *)&unk_1804CF1B0);
}
