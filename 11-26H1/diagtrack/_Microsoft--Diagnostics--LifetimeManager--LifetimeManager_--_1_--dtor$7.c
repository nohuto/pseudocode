/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$7 @ 0x18037E26A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  return wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(*(_QWORD *)(a2 + 96) + 1912LL));
}
