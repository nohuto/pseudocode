/*
 * XREFs of _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$21 @ 0x18038D407
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor_21(__int64 a1, __int64 a2)
{
  return wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(a2 + 152));
}
