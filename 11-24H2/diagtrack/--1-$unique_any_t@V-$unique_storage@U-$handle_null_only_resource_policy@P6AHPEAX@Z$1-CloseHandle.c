/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18023ADCC
 * Callers:
 *     _Microsoft::Diagnostics::ApiServer::GetCallerProcessKey_::_1_::dtor$0 @ 0x18036E84C (_Microsoft--Diagnostics--ApiServer--GetCallerProcessKey_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetCommandLineForPids_::_1_::dtor$0 @ 0x18037154F (_Microsoft--Diagnostics--Utils--Os--GetCommandLineForPids_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ApiServer::DetermineRpcCallerOrigin_::_1_::dtor$0 @ 0x180379019 (_Microsoft--Diagnostics--ApiServer--DetermineRpcCallerOrigin_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>()
{
  return wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>();
}
