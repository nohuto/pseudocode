/*
 * XREFs of NtQueryIoRingCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtQueryIoRingCapabilities(SIZE_T IoRingCapabilitiesLength, PVOID IoRingCapabilities)
{
  NTSTATUS result; // eax

  result = 352;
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
