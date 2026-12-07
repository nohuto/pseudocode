/*
 * XREFs of ZwFlushInstructionCache
 * Callers:
 *     DifZwFlushInstructionCacheWrapper
 *     sub_140819EF0
 *     sub_1409B4254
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
