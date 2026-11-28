/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::FetchKnownProducerCategories_::_1_::dtor$2 @ 0x1803547F6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchKnownProducerCategories_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 96));
}
