/*
 * XREFs of ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801EB920
 * Callers:
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1801F476C (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessedEventHandler@@@Z @ 0x18021E240 (-AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessedEventHa.c)
 *     ?AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessingEventHandler@@@Z @ 0x18021E360 (-AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessingEvent.c)
 *     ?RemoveCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z @ 0x18021E760 (-RemoveCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z.c)
 *     ?RemoveCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z @ 0x18021E840 (-RemoveCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z.c)
 *     _StringFeedbackEngineExternal::RemoveCaptureProcessingEventHandler_::_1_::dtor$0 @ 0x1803BC8F2 (_StringFeedbackEngineExternal--RemoveCaptureProcessingEventHandler_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall std::unique_lock<std::mutex>::~unique_lock<std::mutex>(__int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 8) )
    return _Mtx_unlock(*(_Mtx_t *)a1);
  return result;
}
