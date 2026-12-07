/*
 * XREFs of ?push_back@?$vector@UDWM_CAPTURE_TOKEN@@V?$allocator@UDWM_CAPTURE_TOKEN@@@std@@@std@@QEAAX$$QEAUDWM_CAPTURE_TOKEN@@@Z
 * Callers:
 *     ?OnProcessDisconnected@CCaptureManager@@UEAAJK@Z
 *     ?StopCapturesForWindow@CCaptureManager@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVCVisualProxy@@@?$vector@PEAVCVisualProxy@@V?$allocator@PEAVCVisualProxy@@@std@@@std@@AEAAPEAPEAVCVisualProxy@@QEAPEAV2@AEBQEAV2@@Z
 */

char *__fastcall std::vector<DWM_CAPTURE_TOKEN>::push_back(__int64 a1, char **a2)
{
  char **v3; // rdx
  char *result; // rax

  v3 = *(char ***)(a1 + 8);
  if ( v3 == *(char ***)(a1 + 16) )
  {
    return std::vector<CVisualProxy *>::_Emplace_reallocate<CVisualProxy * const &>(a1, (__int64)v3, a2);
  }
  result = *a2;
  *v3 = *a2;
  *(_QWORD *)(a1 + 8) += 8LL;
  return result;
}
