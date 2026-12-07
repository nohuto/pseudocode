/*
 * XREFs of ZwSetEventEx
 * Callers:
 *     LdrpAddUnicodeStringToSnapsBuffer
 *     RtlLeaveCriticalSection
 *     RtlpUnWaitCriticalSection
 * Callees:
 *     <none>
 */

NTSTATUS ZwSetEventEx(HANDLE ThreadId, PRTL_SRWLOCK Lock)
{
  NTSTATUS result; // eax

  result = 418;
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
