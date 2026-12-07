/*
 * XREFs of NtQueryFullAttributesFile
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtQueryFullAttributesFile(
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        PFILE_NETWORK_OPEN_INFORMATION FileInformation)
{
  NTSTATUS result; // eax

  result = 338;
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
