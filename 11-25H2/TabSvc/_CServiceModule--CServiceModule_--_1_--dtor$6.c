/*
 * XREFs of _CServiceModule::CServiceModule_::_1_::dtor$6 @ 0x1800384DE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CServiceModule::CServiceModule_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)(*(_QWORD *)(a2 + 48) + 704LL));
}
