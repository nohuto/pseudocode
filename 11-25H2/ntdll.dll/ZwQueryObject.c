/*
 * XREFs of ZwQueryObject
 * Callers:
 *     PsspWalkHandleTable
 *     RtlpWow64NinjaSuspendThread
 *     RtlpWow64SuspendProcess
 *     RtlpWow64SuspendThread
 * Callees:
 *     <none>
 */

NTSTATUS ZwQueryObject(
        HANDLE Handle,
        OBJECT_INFORMATION_CLASS ObjectInformationClass,
        PVOID ObjectInformation,
        ULONG ObjectInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  result = 16;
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
