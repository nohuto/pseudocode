/*
 * XREFs of ZwResumeProcess
 * Callers:
 *     RtlpProcessReflectionStartup
 * Callees:
 *     <none>
 */

NTSTATUS ZwResumeProcess(HANDLE ProcessHandle)
{
  NTSTATUS result; // eax

  result = 395;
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
