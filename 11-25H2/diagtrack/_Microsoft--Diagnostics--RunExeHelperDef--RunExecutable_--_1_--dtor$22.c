/*
 * XREFs of _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$22 @ 0x18037CE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor_22(__int64 a1, __int64 a2)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(a2 + 136));
}
