/*
 * XREFs of PdcAllocate
 * Callers:
 *     PdcPortOpenCommon
 *     PdcTaskClientRegister
 *     Pdcv2ActivationClientRegister
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall PdcAllocate(char a1, SIZE_T a2, ULONG a3)
{
  return ExAllocatePool2((POOL_FLAGS)(a1 != 0 ? POOL_FLAG_PAGED : POOL_FLAG_NON_PAGED), a2, a3);
}
