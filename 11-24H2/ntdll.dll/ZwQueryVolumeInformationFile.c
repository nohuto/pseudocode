/*
 * XREFs of ZwQueryVolumeInformationFile
 * Callers:
 *     EtwpAddLogHeaderToLogFile
 *     EtwpFinalizeLogFileHeader
 *     LdrpCheckAppDirType
 *     RtlpCreateNewDirectoryReference
 *     RtlpQueryDiskSpacePolicyByHandle
 * Callees:
 *     <none>
 */

NTSTATUS ZwQueryVolumeInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FsInformation,
        ULONG Length,
        FSINFOCLASS FsInformationClass)
{
  NTSTATUS result; // eax

  result = 73;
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
