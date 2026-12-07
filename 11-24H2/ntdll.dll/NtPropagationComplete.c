/*
 * XREFs of NtPropagationComplete
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtPropagationComplete(HANDLE ResourceManagerHandle, ULONG RequestCookie, ULONG BufferLength, PVOID Buffer)
{
  NTSTATUS result; // eax

  result = 326;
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
