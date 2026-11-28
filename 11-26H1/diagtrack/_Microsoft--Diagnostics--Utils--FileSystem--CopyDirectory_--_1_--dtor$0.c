/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory_::_1_::dtor$0 @ 0x180364F01
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(a2 + 144));
}
