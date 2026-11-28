/*
 * XREFs of _Microsoft::Diagnostics::DevHealthMonTenant::GetDhmServiceInstance_::_1_::dtor$0 @ 0x180361F4F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::DevHealthMonTenant::GetDhmServiceInstance_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,long (*)(wchar_t *),&long PolicyManager_FreeStringValue(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,long (*)(wchar_t *),&long PolicyManager_FreeStringValue(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>((_QWORD *)(a2 + 72));
}
