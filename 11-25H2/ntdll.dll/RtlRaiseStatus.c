/*
 * XREFs of RtlRaiseStatus
 * Callers:
 *     _LdrpInitialize
 *     KiUserApcDispatcher
 *     KiUserCallbackDispatcher
 *     KiUserCallbackDispatcherHandler
 *     KiUserExceptionDispatcher
 *     LdrInitializeThunk
 *     LdrLockLoaderLock
 *     LdrpAddUnicodeStringToSnapsBuffer
 *     LdrpCallTlsInitializers
 *     LdrpFindLoadedDllByName
 *     LdrpInitializeProcess
 *     LdrpInitializeThread
 *     LdrpLogFatalUserCallbackException
 *     LdrpReportError
 *     LdrUnlockLoaderLock
 *     RtlAcquireResourceExclusive
 *     RtlAcquireResourceShared
 *     RtlConvertExclusiveToShared
 *     RtlConvertSRWLockExclusiveToShared
 *     RtlDeactivateActivationContext
 *     RtlDecodePointer
 *     RtlDeleteGrowableFunctionTable
 *     RtlDispatchException
 *     RtlEncodePointer
 *     RtlGrowFunctionTable
 *     RtlInitializeContext
 *     RtlInitializeResource
 *     RtlInitializeSListHead
 *     RtlIsNameInExpression
 *     RtlIsNameInUnUpcasedExpression
 *     RtlLeaveCriticalSection
 *     RtlpInitRandomExVector
 *     RtlpIsNameInExpressionPrivate
 *     RtlpLookupPrimaryFunctionEntry
 *     RtlpNotOwnerCriticalSection
 *     RtlpSubSegmentInitialize
 *     RtlpUnWaitCriticalSection
 *     RtlpUnwindOpSlots
 *     RtlpUnwindPrologue
 *     RtlpWaitOnCriticalSection
 *     RtlpxLookupFunctionTable
 *     RtlpxVirtualUnwind
 *     RtlRaiseException
 *     RtlRaiseStatus
 *     RtlReleaseResource
 *     RtlReleaseSRWLockShared
 *     RtlTryConvertSRWLockSharedToExclusiveOrRelease
 *     RtlUnwindEx
 *     RtlWow64PopAllCrossProcessWorkFromWorkList
 *     RtlWow64PopCrossProcessWorkFromFreeList
 *     RtlWow64PushCrossProcessWorkOntoFreeList
 *     RtlWow64PushCrossProcessWorkOntoWorkList
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlRaiseNoncontinuableException
 *     RtlRaiseStatus
 */

void __noreturn RtlRaiseStatus(NTSTATUS Status)
{
  char v2; // bl
  NTSTATUS v3; // eax
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-578h] BYREF
  struct _CONTEXT ContextRecord; // [rsp+C0h] [rbp-4D8h] BYREF

  memset_thunk_772440563353939046(&ExceptionRecord.NumberParameters + 1, 0, 0x7CuLL);
  ExceptionRecord.ExceptionRecord = 0LL;
  ExceptionRecord.NumberParameters = 0;
  ExceptionRecord.ExceptionAddress = (void *)-1LL;
  ExceptionRecord.ExceptionCode = Status;
  v2 = 1;
  ExceptionRecord.ExceptionFlags = 129;
  do
  {
    RtlRaiseNoncontinuableException(&ExceptionRecord, &ContextRecord);
    if ( NtCurrentPeb()->BeingDebugged )
    {
      break;
    }
    --v2;
  }
  while ( !v2 );
  RtlRaiseStatus(v3);
}
