/*
 * XREFs of ?unlock@?$unique_lock@Vmutex@std@@@std@@QEAAXXZ @ 0x18021EFD0
 * Callers:
 *     ?RemoveCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z @ 0x18021E760 (-RemoveCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z.c)
 *     ?RemoveCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z @ 0x18021E840 (-RemoveCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z.c)
 * Callees:
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x18021ED08 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 */

int __fastcall std::unique_lock<std::mutex>::unlock(__int64 a1)
{
  struct _Mtx_internal_imp_t *v2; // rcx
  int result; // eax

  v2 = *(struct _Mtx_internal_imp_t **)a1;
  if ( !v2 || !*(_BYTE *)(a1 + 8) )
    std::_Throw_system_error(1u);
  result = _Mtx_unlock(v2);
  *(_BYTE *)(a1 + 8) = 0;
  return result;
}
