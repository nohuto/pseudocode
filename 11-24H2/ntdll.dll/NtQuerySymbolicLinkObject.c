/*
 * XREFs of NtQuerySymbolicLinkObject
 * Callers:
 *     AvrfMiniLoadDll
 *     LdrpInitializeProcess
 * Callees:
 *     <none>
 */

NTSTATUS NtQuerySymbolicLinkObject(HANDLE LinkHandle, PUNICODE_STRING LinkTarget, PULONG ReturnedLength)
{
  NTSTATUS result; // eax

  result = 364;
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
