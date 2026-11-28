/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName_::_1_::dtor$1 @ 0x18036C842
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(a2 + 104));
}
