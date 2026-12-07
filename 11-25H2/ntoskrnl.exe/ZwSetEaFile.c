/*
 * XREFs of ZwSetEaFile
 * Callers:
 *     DifZwSetEaFileWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwSetEaFile(HANDLE FileHandle, PIO_STATUS_BLOCK IoStatusBlock, PVOID Buffer, ULONG Length)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
