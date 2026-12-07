/*
 * XREFs of ZwUnlockVirtualMemory
 * Callers:
 *     ?SmStTrimWsStoreBatch@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAKPEAPEAXKKPEA_K@Z
 *     CmSiUnlockViewOfSection
 *     SmKmStoreHelperCommandProcess
 *     VmColdPagesHint
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwUnlockVirtualMemory(HANDLE ProcessHandle, PVOID *BaseAddress, PSIZE_T RegionSize, ULONG MapType)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
