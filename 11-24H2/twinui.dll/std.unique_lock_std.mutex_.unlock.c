/*
 * XREFs of ?unlock@?$unique_lock@Vmutex@std@@@std@@QEAAXXZ
 * Callers:
 *     ?RemoveCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z
 *     ?RemoveCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z
 * Callees:
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z
 */

int __fastcall std::unique_lock<std::mutex>::unlock(__int64 a1)
{
  struct _Mtx_internal_imp_t *v2; // rcx
  int result; // eax

  v2 = *(struct _Mtx_internal_imp_t **)a1;
  if ( !v2 || !*(_BYTE *)(a1 + 8) )
  {
    std::_Throw_system_error(1u);
  }
  result = _Mtx_unlock(v2);
  *(_BYTE *)(a1 + 8) = 0;
  return result;
}
