/*
 * XREFs of _UserHelpers::UserCache::CacheForUser_::_1_::dtor$5 @ 0x18028952F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UserHelpers::UserCache::CacheForUser_::_1_::dtor_5()
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>();
}
