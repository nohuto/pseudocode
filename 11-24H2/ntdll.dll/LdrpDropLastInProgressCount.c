/*
 * XREFs of LdrpDropLastInProgressCount
 * Callers:
 *     LdrEnumerateLoadedModules
 *     LdrGetProcedureAddressForCaller
 *     LdrInitShimEngineDynamic
 *     LdrpCompleteProcessCloning
 *     LdrpFastpthReloadedDll
 *     LdrpFindLoadedDll
 *     LdrpInitializeImportRedirection
 *     LdrpInitializeProcess
 *     LdrpInitializeThread
 *     LdrpLoadDllInternal
 *     LdrShutdownThread
 *     LdrUnloadDll
 *     RtlQueryInformationActivationContext
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     ZwSetEvent
 */

NTSTATUS LdrpDropLastInProgressCount()
{
  struct _TEB *v0; // rax

  v0 = NtCurrentTeb();
  v0->SameTebFlags &= ~0x1000u;
  RtlEnterCriticalSection(&LdrpWorkQueueLock);
  LdrpWorkInProgress = 0;
  RtlLeaveCriticalSection(&LdrpWorkQueueLock);
  return ZwSetEvent(LdrpLoadCompleteEvent, 0LL);
}
