/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithModuleRegex_::_1_::dtor$1 @ 0x180372CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithModuleRegex_::_1_::dtor_1()
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>();
}
