/*
 * XREFs of ZwCancelIoFile
 * Callers:
 *     DifZwCancelIoFileWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCancelIoFile(HANDLE FileHandle, PIO_STATUS_BLOCK IoStatusBlock)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
