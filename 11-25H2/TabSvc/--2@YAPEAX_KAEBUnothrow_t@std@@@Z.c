/*
 * XREFs of ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180017F54
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180012830 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180018064 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CreatePenProcess@CServiceModule@@MEAAPEAVCPenProcess@@XZ @ 0x18001DC90 (-CreatePenProcess@CServiceModule@@MEAAPEAVCPenProcess@@XZ.c)
 *     ?CreatePenSession@CServiceModule@@UEAAPEAVCPenSession@@K@Z @ 0x18001DCC0 (-CreatePenSession@CServiceModule@@UEAAPEAVCPenSession@@K@Z.c)
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x1800214FC (-Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z @ 0x180028850 (-_DelayStartTabtip@CServiceModule@@IEAA_NK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180016D54 (--2@YAPEAX_K@Z.c)
 */

void *__fastcall operator new(size_t a1, const struct std::nothrow_t *a2)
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
