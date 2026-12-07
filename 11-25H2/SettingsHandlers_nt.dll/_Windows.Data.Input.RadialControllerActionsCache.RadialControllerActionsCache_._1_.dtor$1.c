/*
 * XREFs of _Windows::Data::Input::RadialControllerActionsCache::RadialControllerActionsCache_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall Windows::Data::Input::RadialControllerActionsCache::RadialControllerActionsCache_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  std::wstring::_Tidy_deallocate((void **)(*(_QWORD *)(a2 + 48) + 32LL));
}
