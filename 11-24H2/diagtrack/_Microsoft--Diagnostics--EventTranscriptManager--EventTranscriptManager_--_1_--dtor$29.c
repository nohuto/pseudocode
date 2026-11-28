/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$29 @ 0x18037A01A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor_29(
        __int64 a1,
        __int64 a2)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(*(_QWORD *)(a2 + 104) + 1752LL));
}
