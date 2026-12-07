/*
 * XREFs of ?lock@?$unique_lock@Vmutex@std@@@std@@QEAAXXZ
 * Callers:
 *     ?RemoveCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z
 *     ?RemoveCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z
 * Callees:
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 */

void __fastcall std::unique_lock<std::mutex>::lock(__int64 a1)
{
  std::_Mutex_base *v2; // rcx

  v2 = *(std::_Mutex_base **)a1;
  if ( !v2 )
  {
    std::_Throw_system_error(1u);
  }
  if ( *(_BYTE *)(a1 + 8) )
  {
    std::_Throw_system_error(0x24u);
  }
  std::_Mutex_base::lock(v2);
  *(_BYTE *)(a1 + 8) = 1;
}
