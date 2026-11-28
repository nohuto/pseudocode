/*
 * XREFs of _UserHelpers::GetUserToken_::_1_::dtor$0 @ 0x1802E2F1A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall UserHelpers::GetUserToken_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(a2 + 64));
}
