/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::DumpPplProcess_::_1_::dtor$2 @ 0x18038C781
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::Utils::Os::DumpPplProcess_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(a2 + 176));
}
