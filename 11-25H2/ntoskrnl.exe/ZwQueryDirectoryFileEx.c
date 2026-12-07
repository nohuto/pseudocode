/*
 * XREFs of ZwQueryDirectoryFileEx
 * Callers:
 *     DifZwQueryDirectoryFileExWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryDirectoryFileEx(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass,
        ULONG QueryFlags,
        PCUNICODE_STRING FileName)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
