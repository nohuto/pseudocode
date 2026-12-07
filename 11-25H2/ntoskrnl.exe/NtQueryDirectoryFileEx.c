/*
 * XREFs of NtQueryDirectoryFileEx
 * Callers:
 *     <none>
 * Callees:
 *     BuildQueryDirectoryIrp
 *     IopSynchronousServiceTail
 */

NTSTATUS NtQueryDirectoryFileEx(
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

  result = BuildQueryDirectoryIrp(
             FileHandle,
             Event,
             ApcRoutine,
             ApcContext,
             IoStatusBlock,
             FileInformation,
             Length,
             FileInformationClass,
             QueryFlags,
             FileName);
  if ( !result )
  {
    return IopSynchronousServiceTail(0LL, 0LL, 0LL, 1, 0, 0, 2u);
  }
  return result;
}
