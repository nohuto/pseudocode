/*
 * XREFs of _Microsoft::Diagnostics::UtcWatchdog::AddPermanentThread_::_1_::dtor$1 @ 0x1803770DC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::UtcWatchdog::AddPermanentThread_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(a2 + 72);
}
