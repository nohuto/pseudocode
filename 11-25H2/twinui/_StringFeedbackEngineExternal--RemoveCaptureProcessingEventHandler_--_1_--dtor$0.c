/*
 * XREFs of _StringFeedbackEngineExternal::RemoveCaptureProcessingEventHandler_::_1_::dtor$0 @ 0x1803BC8F2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall StringFeedbackEngineExternal::RemoveCaptureProcessingEventHandler_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 32);
}
