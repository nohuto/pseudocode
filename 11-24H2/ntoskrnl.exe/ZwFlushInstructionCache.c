/*
 * XREFs of ZwFlushInstructionCache
 * Callers:
 *     DifZwFlushInstructionCacheWrapper
 *     sub_14081CFF0
 *     sub_1409B75E4
 *     WbCreateHeapExecutedBlock
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwFlushInstructionCache(HANDLE ProcessHandle, PVOID BaseAddress, SIZE_T RegionSize)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
