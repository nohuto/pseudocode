/*
 * XREFs of KeBugCheck
 * Callers:
 *     BvgaSaveResources
 *     CmpAddProcessorConfigurationEntry
 *     EtwCleanupSiloState
 *     EtwpFreeApcPool
 *     EtwpInitialize
 *     InitBootProcessor
 *     IoInitSystemPreDrivers
 *     KeExpandKernelStackAndCalloutInternal
 *     KeForceDetachProcess
 *     KeStartAllProcessors
 *     KeUnstackDetachProcess
 *     KeWaitForMultipleObjects
 *     KeWriteProtectProcessorState
 *     KiDetachProcess
 *     KiFatalExceptionFilter
 *     KiInitializeKernel
 *     KiLockServiceTable
 *     KiSetCacheInformation
 *     KiUnstackDetachProcess
 *     KxStartSystemThread
 *     MiDetachFromWorkingSet
 *     MiUnlockStealVm
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 *     PspInitPhase1
 *     PspProcessDelete
 *     PspSystemThreadStartup
 *     PspThreadDelete
 *     sub_14050D740
 *     VslRegisterBootDrivers
 * Callees:
 *     KeBugCheckEx
 */

void __stdcall __noreturn KeBugCheck(ULONG BugCheckCode)
{
  ULONG_PTR v1; // rdx
  ULONG_PTR v2; // r8
  ULONG_PTR v3; // r9
  ULONG_PTR v4; // [rsp+20h] [rbp-8h]

  KeBugCheckEx(BugCheckCode, v1, v2, v3, v4);
}
