/*
 * XREFs of _CServiceModule::OnSessionLogon_::_1_::dtor$0 @ 0x180036F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 CServiceModule::OnSessionLogon_::_1_::dtor_0()
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>();
}
