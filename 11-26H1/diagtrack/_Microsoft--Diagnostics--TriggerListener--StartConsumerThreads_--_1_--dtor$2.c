/*
 * XREFs of _Microsoft::Diagnostics::TriggerListener::StartConsumerThreads_::_1_::dtor$2 @ 0x18037837C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::TriggerListener::StartConsumerThreads_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(a2 + 48);
}
