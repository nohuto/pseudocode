/*
 * XREFs of NtSetInformationIoRing
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtSetInformationIoRing(
        HANDLE IoRingHandle,
        ULONG IoRingInformationClass,
        ULONG IoRingInformationLength,
        PVOID IoRingInformation)
{
  NTSTATUS result; // eax

  result = 425;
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
