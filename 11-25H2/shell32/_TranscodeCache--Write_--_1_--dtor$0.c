/*
 * XREFs of _TranscodeCache::Write_::_1_::dtor$0 @ 0x18060C052
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall TranscodeCache::Write_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)(a2 + 64));
}
