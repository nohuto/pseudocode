/*
 * XREFs of NtReadFile
 * Callers:
 *     EtwpAddLogHeaderToLogFile
 *     EtwpFinalizeLogFileHeader
 *     LdrpResReadFile
 *     RtlCheckBootStatusIntegrity
 *     RtlpGetSetBootStatusData
 * Callees:
 *     <none>
 */

NTSTATUS NtReadFile(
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

  result = 6;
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
