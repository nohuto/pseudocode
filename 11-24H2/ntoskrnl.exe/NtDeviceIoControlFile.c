/*
 * XREFs of NtDeviceIoControlFile
 * Callers:
 *     PopFlushVolumeWorker
 * Callees:
 *     IopXxxControlFile
 */

NTSTATUS __stdcall NtDeviceIoControlFile(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG IoControlCode,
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
           IoControlCode,
           (char *)InputBuffer,
           InputBufferLength,
           OutputBuffer,
           OutputBufferLength,
           1,
           0);
}
