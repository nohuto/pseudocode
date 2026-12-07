/*
 * XREFs of ZwFlushVirtualMemory
 * Callers:
 *     DifZwFlushVirtualMemoryWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwFlushVirtualMemory(
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        PSIZE_T RegionSize,
        PIO_STATUS_BLOCK IoStatus)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
