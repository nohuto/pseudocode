/*
 * XREFs of NtQuerySystemInformation
 * Callers:
 *     DbgUiIssueRemoteBreakin
 *     EtwpAddLogHeaderToLogFile
 *     EtwpStartUmLogger
 *     LdrInitializeMrdata
 *     LdrpInitializeProcess
 *     LdrpLogIntegrityContinuityTelemetry
 *     RtlHpInitializeHeapManager
 *     RtlInitializeProcessorFeaturesBitMap
 *     RtlLocalTimeToSystemTime
 *     RtlpCreateHeap
 *     RtlpHeapTrkAllocCacheAligned
 *     RtlpInitializeLowFragHeapManager
 *     RtlpInitializeNonVolatileFlush
 *     RtlpQueryPseudoEnvironmentVariable
 *     RtlQueryModuleInformation
 *     RtlRegisterSecureMemoryCacheCallback
 *     RtlResetStackOverflow
 *     RtlSystemTimeToLocalTime
 *     SendMessageToWERService
 *     TpInitializePackage
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall NtQuerySystemInformation(
        SYSTEM_INFORMATION_CLASS SystemInformationClass,
        PVOID SystemInformation,
        ULONG SystemInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  result = 54;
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
