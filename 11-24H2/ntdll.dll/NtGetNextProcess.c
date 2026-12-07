/*
 * XREFs of NtGetNextProcess
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtGetNextProcess(
        HANDLE ProcessHandle,
        ACCESS_MASK DesiredAccess,
        ULONG HandleAttributes,
        ULONG Flags,
        PHANDLE NewProcessHandle)
{
  NTSTATUS result; // eax

  result = STATUS_KERNEL_APC;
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
