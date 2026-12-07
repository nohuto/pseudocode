/*
 * XREFs of PsTerminateProcess
 * Callers:
 *     DbgkpCloseObject
 *     ExpDebuggerWorker
 *     KiSchedulerApcTerminate
 *     MiForceCrashForInvalidAccess
 *     MiReAcquireCommitFailWorker
 *     NtCreateUserProcess
 *     PsCreateMinimalProcess
 *     PspCallProcessNotifyRoutines
 *     PspProcessClose
 *     PspRemoveProcessFromJobChain
 *     PspShutdownCsrProcess
 *     PsShutdownSystem
 *     RtlpTerminateCurrentProcess
 *     WheaTerminateProcess
 * Callees:
 *     KeLeaveCriticalRegionThread
 *     PspTerminateProcess
 */

__int64 __fastcall PsTerminateProcess(volatile signed __int32 *a1, unsigned int a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  unsigned int v3; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = PspTerminateProcess(a1, (ULONG_PTR)CurrentThread, a2, 1u);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return v3;
}
