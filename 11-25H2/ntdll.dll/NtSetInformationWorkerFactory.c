/*
 * XREFs of NtSetInformationWorkerFactory
 * Callers:
 *     TpAdjustBindingCount
 *     TpAllocPoolInternal
 *     TpAllocTimer
 *     TpAllocWait
 *     TpCallbackIndependent
 *     TpCallbackMayRunLong
 *     TppAdjustRunningThreadGoalWithLock
 *     TppCallbackEpilog
 *     TppCleanupGroupMemberCallbackProlog
 *     TppDestroyTimer
 *     TppInitializeTimer
 *     TppWorkerThread
 *     TpSetPoolMaxThreads
 *     TpSetPoolMaxThreadsSoftLimit
 *     TpSetPoolMinThreads
 *     TpSetPoolStackInformation
 *     TpSetPoolThreadBasePriority
 *     TpSetPoolThreadCpuSets
 *     TpSetPoolWorkerThreadIdleTimeout
 *     TpTrimPools
 * Callees:
 *     <none>
 */

NTSTATUS NtSetInformationWorkerFactory(
        HANDLE WorkerFactoryHandle,
        WORKERFACTORYINFOCLASS WorkerFactoryInformationClass,
        PVOID WorkerFactoryInformation,
        ULONG WorkerFactoryInformationLength)
{
  NTSTATUS result; // eax

  result = 434;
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
