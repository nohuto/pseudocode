/*
 * XREFs of ZwWriteVirtualMemory
 * Callers:
 *     SepAdtCopyToLsaSharedMemory
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwWriteVirtualMemory(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID Buffer,
        SIZE_T NumberOfBytesToWrite,
        PSIZE_T NumberOfBytesWritten)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
