/*
 * XREFs of ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z
 *     ?CreatePenProcess@CServiceModule@@MEAAPEAVCPenProcess@@XZ
 *     ?CreatePenSession@CServiceModule@@UEAAPEAVCPenSession@@K@Z
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z
 *     ?StartControllerWatcher@CServiceModule@@QEAA_NXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

void *__fastcall operator new(__int64 a1, const struct std::nothrow_t *a2)
{
  void *result; // rax

  try
  {
    result = operator new(a1);
  }
  catch ( ... )
  {
    return 0LL;
  }
  return result;
}
