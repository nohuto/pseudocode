/*
 * XREFs of _dynamic_atexit_destructor_for__c_retailDemoHotspot__ @ 0x1803C47B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106468 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18010AD00 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void dynamic_atexit_destructor_for__c_retailDemoHotspot__()
{
  std::wstring::_Tidy_deallocate((__int64)&xmmword_1804CE010);
  CXHHostAppManagerBase::v_OnActivation((CXHHostAppManagerBase *)&xmmword_1804CE010);
  std::wstring::_Tidy_deallocate((__int64)&unk_1804CDFF0);
  CXHHostAppManagerBase::v_OnActivation((CXHHostAppManagerBase *)&unk_1804CDFF0);
}
