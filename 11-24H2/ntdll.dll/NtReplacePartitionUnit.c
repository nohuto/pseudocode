/*
 * XREFs of NtReplacePartitionUnit
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtReplacePartitionUnit(PCUNICODE_STRING TargetInstancePath, PCUNICODE_STRING SpareInstancePath, ULONG Flags)
{
  NTSTATUS result; // eax

  result = 389;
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
