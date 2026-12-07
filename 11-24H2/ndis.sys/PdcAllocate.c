/*
 * XREFs of PdcAllocate
 * Callers:
 *     PdcPortOpenCommon
 *     PdcTaskClientRegister
 * Callees:
 *     <none>
 */

PVOID __fastcall PdcAllocate(__int64 a1, SIZE_T a2, ULONG a3)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, a2, a3);
}
