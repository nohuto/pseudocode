/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180015114
 * Callers:
 *     _CServiceModule::CServiceModule_::_1_::dtor$5 @ 0x180036E82 (_CServiceModule--CServiceModule_--_1_--dtor$5.c)
 *     _CServiceModule::CServiceModule_::_1_::dtor$9 @ 0x180036EE6 (_CServiceModule--CServiceModule_--_1_--dtor$9.c)
 *     _CServiceModule::OnSessionLogon_::_1_::dtor$0 @ 0x180036F40 (_CServiceModule--OnSessionLogon_--_1_--dtor$0.c)
 *     _CServiceModule::OnSessionLogon_::_1_::dtor$0_0 @ 0x180036F72 (_CServiceModule--OnSessionLogon_--_1_--dtor$0_0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>()
{
  return wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>();
}
