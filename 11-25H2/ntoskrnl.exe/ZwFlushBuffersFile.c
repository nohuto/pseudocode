/*
 * XREFs of ZwFlushBuffersFile
 * Callers:
 *     CmpDoFileFlush
 *     CmpWriteOffsetArrayToFile
 *     CmReplaceKey
 *     DifZwFlushBuffersFileWrapper
 *     PopCreateHiberFile
 *     PopFlushVolumeWorker
 *     RtlpGetSetBootStatusData
 *     SshpSessionManagerFlushControlEventBufferWorker
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwFlushBuffersFile(HANDLE FileHandle, PIO_STATUS_BLOCK IoStatusBlock)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
