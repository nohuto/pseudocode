/*
 * XREFs of _UserHelpers::UserCache::CacheForUser_::_1_::dtor$5 @ 0x1802E2E66
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall UserHelpers::UserCache::CacheForUser_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(a2 + 32));
}
