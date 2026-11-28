/*
 * XREFs of _Microsoft::Diagnostics::PrivacyEvents::OnUserLogon_::_1_::dtor$1 @ 0x18038B3BC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::PrivacyEvents::OnUserLogon_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::pair<unsigned __int64,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~pair<unsigned __int64,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(a2 + 128);
}
