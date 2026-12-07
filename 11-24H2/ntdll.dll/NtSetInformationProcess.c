/*
 * XREFs of NtSetInformationProcess
 * Callers:
 *     AVrfpEnableHandleVerifier
 *     LdrpAllocateSchedulerSharedData
 *     LdrpHandleTlsData
 *     RtlAddGrowableFunctionTable
 *     RtlCreateUserFiberShadowStack
 *     RtlCreateUserStack
 *     RtlDeleteGrowableFunctionTable
 *     RtlFreeUserFiberShadowStack
 *     RtlSetProcessIsCritical
 *     WerpSetProcessFaultInformation
 * Callees:
 *     <none>
 */

NTSTATUS NtSetInformationProcess(
        HANDLE ProcessHandle,
        PROCESSINFOCLASS ProcessInformationClass,
        PVOID ProcessInformation,
        ULONG ProcessInformationLength)
{
  NTSTATUS result; // eax

  result = 28;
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
