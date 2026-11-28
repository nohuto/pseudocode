/*
 * XREFs of _SystemSettings::Personalization::BackgroundChooseBackground::GetValue_::_1_::dtor$0_0 @ 0x1802D960E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::BackgroundChooseBackground::GetValue_::_1_::dtor_0_0(
        __int64 a1,
        __int64 a2)
{
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)(a2 + 104));
}
