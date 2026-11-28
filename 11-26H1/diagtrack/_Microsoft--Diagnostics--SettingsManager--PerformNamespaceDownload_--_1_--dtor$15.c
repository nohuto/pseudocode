/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor$15 @ 0x180365463
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor_15(
        __int64 a1,
        __int64 a2)
{
  return wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(a2 + 256));
}
