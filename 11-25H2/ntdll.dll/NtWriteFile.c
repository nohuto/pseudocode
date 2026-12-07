/*
 * XREFs of NtWriteFile
 * Callers:
 *     EtwpAddLogHeaderToLogFile
 *     EtwpFinalizeLogFileHeader
 *     EtwpFlushBuffer
 *     EtwpWriteBufferCompressed
 *     EtwpWriteRemainingCompressedData
 *     RtlCreateBootStatusDataFile
 *     RtlpGetSetBootStatusData
 *     RtlRestoreBootStatusDefaults
 * Callees:
 *     <none>
 */

NTSTATUS NtWriteFile(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        PLARGE_INTEGER ByteOffset,
        PULONG Key)
{
  NTSTATUS result; // eax

  result = 8;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
