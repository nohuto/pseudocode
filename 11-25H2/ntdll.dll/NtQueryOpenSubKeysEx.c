/*
 * XREFs of NtQueryOpenSubKeysEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtQueryOpenSubKeysEx(POBJECT_ATTRIBUTES TargetKey, ULONG BufferLength, PVOID Buffer, PULONG RequiredSize)
{
  NTSTATUS result; // eax

  result = 357;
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
