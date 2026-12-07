/*
 * XREFs of ZwLoadKey2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwLoadKey2(POBJECT_ATTRIBUTES TargetKey, POBJECT_ATTRIBUTES SourceFile, ULONG Flags)
{
  NTSTATUS result; // eax

  result = STATUS_PAGE_FAULT_DEMAND_ZERO;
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
