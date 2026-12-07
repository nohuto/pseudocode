/*
 * XREFs of NtQueryDirectoryFile
 * Callers:
 *     <none>
 * Callees:
 *     BuildQueryDirectoryIrp
 *     IopSynchronousServiceTail
 */

NTSTATUS __stdcall NtQueryDirectoryFile(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass,
        BOOLEAN ReturnSingleEntry,
        PUNICODE_STRING FileName,
        BOOLEAN RestartScan)
{
  unsigned __int8 v12; // cl
  NTSTATUS result; // eax

  v12 = (ReturnSingleEntry != 0 ? 2 : 0) | 1;
  if ( !RestartScan )
  {
    v12 = ReturnSingleEntry != 0 ? 2 : 0;
  }
  result = BuildQueryDirectoryIrp(
             FileHandle,
             Event,
             ApcRoutine,
             ApcContext,
             IoStatusBlock,
             FileInformation,
             Length,
             FileInformationClass,
             v12,
             FileName);
  if ( !result )
  {
    return IopSynchronousServiceTail(0LL, 0LL, 0LL, 1, 0, 0, 2u);
  }
  return result;
}
