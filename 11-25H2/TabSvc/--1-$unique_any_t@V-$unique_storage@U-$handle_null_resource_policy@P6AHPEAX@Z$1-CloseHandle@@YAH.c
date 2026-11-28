/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180016D48
 * Callers:
 *     _CServiceModule::CServiceModule_::_1_::dtor$6 @ 0x1800384DE (_CServiceModule--CServiceModule_--_1_--dtor$6.c)
 *     _CServiceModule::CServiceModule_::_1_::dtor$11 @ 0x18003855B (_CServiceModule--CServiceModule_--_1_--dtor$11.c)
 *     _CServiceModule::OnSessionLogon_::_1_::dtor$0 @ 0x180038620 (_CServiceModule--OnSessionLogon_--_1_--dtor$0.c)
 *     _CServiceModule::OnSessionLogon_::_1_::dtor$0_0 @ 0x180038652 (_CServiceModule--OnSessionLogon_--_1_--dtor$0_0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        void **a1)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(a1);
}
