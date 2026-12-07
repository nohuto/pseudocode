/*
 * XREFs of ZwCallEnclave
 * Callers:
 *     LdrpIssueEnclaveCall
 *     RtlCallEnclave
 *     RtlEnclaveCallDispatcher
 * Callees:
 *     <none>
 */

NTSTATUS ZwCallEnclave(PENCLAVE_ROUTINE Routine, PVOID Reserved, ULONG Flags, PVOID *RoutineParamReturn)
{
  NTSTATUS result; // eax

  result = 147;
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
