/*
 * XREFs of NtFsControlFile
 * Callers:
 *     <none>
 * Callees:
 *     IopXxxControlFile
 */

NTSTATUS __stdcall NtFsControlFile(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG FsControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  return IopXxxControlFile(
           (struct _DEVICE_OBJECT *)FileHandle,
           Event,
           (__int64)ApcRoutine,
           (_SLIST_ENTRY *)ApcContext,
           (unsigned int *)IoStatusBlock,
           FsControlCode,
           (char *)InputBuffer,
           InputBufferLength,
           OutputBuffer,
           OutputBufferLength,
           0,
           0);
}
