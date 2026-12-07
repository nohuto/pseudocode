/*
 * XREFs of ZwQueryVolumeInformationFile
 * Callers:
 *     CmpGetVolumeClusterSize
 *     CmpGetVolumeLogFileSizeCap
 *     DifZwQueryVolumeInformationFileWrapper
 *     EtwpCreateLogFile
 *     EtwpFinalizeHeader
 *     PfpQueryFileExtentsRequest
 *     PopValidateHiberFileSize
 *     SepGetImageEa
 *     SmKmIsVolumeIoPossible
 *     SmKmStoreFileCreate
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwQueryVolumeInformationFile(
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
