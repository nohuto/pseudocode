/*
 * XREFs of ZwSetInformationFile
 * Callers:
 *     CmpCmdHiveClose
 *     CmpCmdRenameHive
 *     CmpDeleteCorruptedFile
 *     CmpDoFileSetSizeEx
 *     CmpFlushBackupHive
 *     CmpOpenHiveFile
 *     CmpWriteOffsetArrayToFile
 *     DifZwSetInformationFileWrapper
 *     EtwpCreateLogFile
 *     EtwpFinalizeHeader
 *     EtwpRealtimeSaveState
 *     EtwpRealtimeZeroTruncateLogfile
 *     EtwpSavePersistedLogger
 *     EtwpUpdateFileHeader
 *     IopFileUtilClearAttributes
 *     IopFileUtilRename
 *     MiCreatePagingFile
 *     PopCreateHiberFile
 *     PopResizeHiberFile
 *     PpLastGoodDeleteFilesCallback
 *     SepAppIdentityFromImageHash
 *     SmKmStoreFileCreate
 *     SmKmStoreFileDelete
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwSetInformationFile(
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
