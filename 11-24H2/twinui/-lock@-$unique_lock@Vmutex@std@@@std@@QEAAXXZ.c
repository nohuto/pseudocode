/*
 * XREFs of ?lock@?$unique_lock@Vmutex@std@@@std@@QEAAXXZ @ 0x1802203F8
 * Callers:
 *     ?RemoveCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z @ 0x18021FC20 (-RemoveCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z.c)
 *     ?RemoveCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z @ 0x18021FD00 (-RemoveCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1801F6C40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x1802201C8 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 */

void __fastcall std::unique_lock<std::mutex>::lock(__int64 a1)
{
  std::_Mutex_base *v2; // rcx

  v2 = *(std::_Mutex_base **)a1;
  if ( !v2 )
    std::_Throw_system_error(1u);
  if ( *(_BYTE *)(a1 + 8) )
    std::_Throw_system_error(0x24u);
  std::_Mutex_base::lock(v2);
  *(_BYTE *)(a1 + 8) = 1;
}
