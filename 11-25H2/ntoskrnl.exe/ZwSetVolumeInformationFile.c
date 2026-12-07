/*
 * XREFs of ZwSetVolumeInformationFile
 * Callers:
 *     DifZwSetVolumeInformationFileWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwSetVolumeInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FsInformation,
        ULONG Length,
        FS_INFORMATION_CLASS FsInformationClass)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
