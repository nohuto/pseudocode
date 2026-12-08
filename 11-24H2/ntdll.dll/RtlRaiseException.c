/*
 * XREFs of RtlRaiseException
 * Callers:
 *     _raise_exc_ex
 *     KiRaiseUserExceptionDispatcher
 *     LdrpInitializeThread
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadForwardedDll
 *     PssNtValidateDescriptor
 *     RaiseException
 *     RtlActivateActivationContextUnsafeFast
 *     RtlDeactivateActivationContext
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlGetActiveActivationContext
 *     RtlpAllocateActivationContextStackFrame
 *     RtlpAllocateHeapRaiseException
 *     RtlpFreeActivationContextStackFrame
 *     RtlpPossibleDeadlock
 *     RtlpReAllocateHeapInternal
 *     RtlpTpImpersonate
 *     RtlRaiseExceptionForReturnAddressHijack
 *     RtlReportFatalFailure
 *     TpCheckTerminateWorker
 *     TppCallbackCheckThreadAfterCallback
 *     TppCallbackEpilog
 *     TppRaiseHandleStatus
 *     TppRaiseInvalidParameter
 *     vDbgPrintExWithPrefixInternalHelper
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     memset$thunk$772440563353939046
 *     RtlDispatchException
 *     RtlGetExtendedContextLength3
 *     RtlInitializeExtendedContext2
 *     RtlLookupFunctionEntry
 *     RtlpCaptureContext2
 *     RtlpGuardSynchronizeRestorePc
 *     RtlRaiseStatus
 *     RtlRestoreContext
 *     RtlVirtualUnwind
 *     ZwRaiseException
 */

void __stdcall RtlRaiseException(PEXCEPTION_RECORD ExceptionRecord)
{
  ULONG v2; // r14d
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  void *v6; // rsp
  void *v7; // rsp
  NTSTATUS v8; // ebx
  ULONG64 v9; // r14
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v10; // rax
  EXCEPTION_RECORD *v11; // rcx
  unsigned __int64 v12; // rbx
  ULONG64 v13; // rbx
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v14; // rax
  BOOLEAN v15; // r8
  unsigned __int64 ImageBase; // [rsp+40h] [rbp+0h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+48h] [rbp+8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+50h] [rbp+10h] BYREF
  PVOID HandlerData; // [rsp+58h] [rbp+18h] BYREF
  struct _UNWIND_HISTORY_TABLE HistoryTable; // [rsp+60h] [rbp+20h] BYREF
  void *v21; // [rsp+138h] [rbp+F8h]

  LODWORD(ContextEx) = 0;
  EstablisherFrame = 0LL;
  HandlerData = 0LL;
  ImageBase = 0LL;
  memset_thunk_772440563353939046(HistoryTable.Entry, 0, 0xC0uLL);
  ExceptionRecord->ExceptionFlags |= 0x80u;
  v2 = 1048587;
  v3 = 0LL;
  if ( !NtCurrentPeb()->BeingDebugged || ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 60) & 3) == 1 )
  {
    if ( SharedUserData.XState.EnabledFeatures )
    {
      v2 = 1048651;
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v12 = SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures | 0x8000000000000000uLL;
        if ( ((SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures) & 0x800) != 0
          && ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 60) & 3) != 1 )
        {
          v12 = (SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures) & 0x7FFFFFFFFFFFF7FFLL | 0x8000000000000000uLL;
        }
        v3 = v12 & 0xFFFFFFFFFFF9FFFFuLL;
      }
    }
  }
  RtlGetExtendedContextLength3(v2, &ContextEx, v3, 2147353560LL);
  v4 = (unsigned int)ContextEx + 15LL;
  if ( v4 <= (unsigned int)ContextEx )
  {
    v4 = 0xFFFFFFFFFFFFFF0LL;
  }
  v5 = v4 & 0xFFFFFFFFFFFFFFF0uLL;
  v6 = alloca(v5);
  v7 = alloca(v5);
  v8 = RtlInitializeExtendedContext2((PCONTEXT)&ImageBase, v2, &ContextEx, v3);
  RtlpCaptureContext2((__int64)&ImageBase);
  v9 = (ULONG64)v21;
  HistoryTable.LowAddress = -1LL;
  HistoryTable.Count = 0;
  *(_DWORD *)&HistoryTable.LocalHint = 0x1000000;
  HistoryTable.HighAddress = 0LL;
  v10 = RtlLookupFunctionEntry((ULONG64)v21, &ImageBase, &HistoryTable);
  if ( !v10 )
  {
LABEL_10:
    RtlRaiseStatus(v8);
  }
  RtlVirtualUnwind(0, ImageBase, v9, v10, (PCONTEXT)&ImageBase, &HandlerData, &EstablisherFrame, 0LL);
  if ( ExceptionRecord->ExceptionCode == -2147483597 )
  {
    v13 = (ULONG64)v21;
    v14 = RtlLookupFunctionEntry((ULONG64)v21, &ImageBase, &HistoryTable);
    if ( v14 )
    {
      RtlVirtualUnwind(0, ImageBase, v13, v14, (PCONTEXT)&ImageBase, &HandlerData, &EstablisherFrame, 0LL);
    }
  }
  ExceptionRecord->ExceptionAddress = v21;
  RtlpGuardSynchronizeRestorePc((__int64)v21);
  v11 = ExceptionRecord;
  if ( NtCurrentPeb()->BeingDebugged )
  {
    v15 = 1;
    goto LABEL_22;
  }
  if ( !RtlDispatchException(ExceptionRecord, (PCONTEXT)&ImageBase) )
  {
    v15 = 0;
    v11 = ExceptionRecord;
LABEL_22:
    v8 = ZwRaiseException(v11, (PCONTEXT)&ImageBase, v15);
    goto LABEL_10;
  }
  RtlRestoreContext((PCONTEXT)&ImageBase, ExceptionRecord);
}
