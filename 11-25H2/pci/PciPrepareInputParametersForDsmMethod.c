/*
 * XREFs of PciPrepareInputParametersForDsmMethod @ 0x14007765C
 * Callers:
 *     PciEvaluateDsmMethodForConfigureDpc @ 0x140066CEC (PciEvaluateDsmMethodForConfigureDpc.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x140066DE4 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x140066F6C (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1400769CC (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForLtr @ 0x140076D30 (PciEvaluateDsmMethodForLtr.c)
 *     PciEvaluateDsmMethodForObff @ 0x140076F9C (PciEvaluateDsmMethodForObff.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x140077218 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodPrepareInputBuffer @ 0x140077404 (PciEvaluateDsmMethodPrepareInputBuffer.c)
 *     PciIsDsmFunctionSupported @ 0x140077470 (PciIsDsmFunctionSupported.c)
 * Callees:
 *     memcpy_s @ 0x140021844 (memcpy_s.c)
 */

_QWORD *__fastcall PciPrepareInputParametersForDsmMethod(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v7; // rax
  _QWORD *result; // rax

  *(_DWORD *)a1 = 1130980673;
  *(_DWORD *)(a1 + 4) = 1297302623;
  *(_DWORD *)(a1 + 8) = 64;
  *(_DWORD *)(a1 + 12) = 4;
  *(_DWORD *)(a1 + 16) = 1048578;
  memcpy_s((void *)(a1 + 20), 0x10uLL, &PCI_DSM_UUID, 0x10uLL);
  v7 = *(unsigned __int16 *)(a1 + 18);
  if ( (unsigned __int16)v7 < 4u )
    v7 = 4LL;
  *(_DWORD *)(a1 + v7 + 20) = 0x40000;
  *(_DWORD *)(a1 + v7 + 24) = a4;
  *(_DWORD *)(a1 + v7 + 32) = a3;
  *(_DWORD *)(a1 + v7 + 28) = 0x40000;
  result = (_QWORD *)(a1 + 36 + v7);
  *result = 262147LL;
  return result;
}
