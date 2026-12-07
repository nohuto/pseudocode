/*
 * XREFs of ZwQueryInformationFile
 * Callers:
 *     AslFileMappingCreate
 *     BiLogFileOwnerProcess
 *     CMFGetFileSizeEx
 *     CmpAdjustFileCFSafety
 *     CmpCmdHiveClose
 *     CmpGetFileSize
 *     CmpInitHiveFromFile
 *     CmpOpenHiveFile
 *     DbgkCaptureLiveKernelDump
 *     DifZwQueryInformationFileWrapper
 *     EmInitSystem
 *     EtwpRealtimeRestoreState
 *     EtwpUpdateFileHeader
 *     IopFileUtilClearAttributes
 *     IopLiveDumpValidateDumpFileHandle
 *     IoWriteCapturedPristineTriageDumpToDedicatedDumpFile
 *     KsepShimDatabaseTime
 *     PfpQueryFileExtentsRequest
 *     PopCreateHiberFile
 *     PopLoadFileInMemory
 *     PopValidateHiberFileSize
 *     PopZeroHiberFile
 *     RtlFileMapMapView
 *     SecureDump_LoadCertAndProvisionKey
 *     SepAppIdentityFromImageHash
 *     SepGetImageEa
 *     SmKmStoreFileCreate
 *     SmKmStoreFileWriteHeader
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwQueryInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
