/*
 * XREFs of _Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess_::_1_::dtor$0 @ 0x180355D23
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(a2 + 64));
}
