/*
 * XREFs of _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$26
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 */

void __fastcall Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor_26(
        __int64 a1,
        __int64 a2)
{
  std::string::_Tidy_deallocate(*(_QWORD *)(a2 + 64));
}
