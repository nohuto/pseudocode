/*
 * XREFs of _LdrpInitialize
 * Callers:
 *     LdrpInitializeInternal
 * Callees:
 *     LdrInitializeMrdata
 *     LdrInitializePerThreadRng
 *     LdrpDoDebuggerBreak
 *     LdrpInitializationComplete
 *     LdrpInitializationFailure
 *     LdrpInitializeProcess
 *     LdrpInitializeProcessWrapperFilter
 *     LdrpInitializeThread
 *     LdrpLogDllState
 *     LdrpLogInternal
 *     LdrpTouchThreadStack
 *     LdrpWaitForInitializationComplete
 *     RtlAcquireSRWLockShared
 *     RtlEnableHeapGC
 *     RtlRaiseStatus
 *     RtlReleaseSRWLockShared
 *     RtlSleepConditionVariableSRW
 *     ZwCreateEvent
 *     ZwTerminateProcess
 *     ZwTestAlert
 */

void __fastcall LdrpInitialize(__int64 a1, void *a2)
{
  struct _TEB *v3; // r14
  signed __int32 v4; // eax
  _PEB *ProcessEnvironmentBlock; // rsi
  int v6; // edi
  NTSTATUS v7; // eax
  int v8; // eax
  unsigned __int64 MinimumStackCommit; // rcx
  struct _PEB *v10; // rax
  NTSTATUS v11; // [rsp+30h] [rbp-48h]

  v3 = NtCurrentTeb();
  while ( 1 )
  {
    v4 = _InterlockedCompareExchange(&LdrpProcessInitialized, 1, 0);
    if ( v4 == 1 && (v3->SameTebFlags & 0x2000) == 0 )
    {
      goto LABEL_25;
    }
    ProcessEnvironmentBlock = v3->ProcessEnvironmentBlock;
    if ( !v4 )
    {
      ZwCreateEvent(&LdrpInitCompleteEvent, 0x1F0003u, 0LL, NotificationEvent, 0);
      v3->SameTebFlags |= 0x20u;
      ProcessEnvironmentBlock->LoaderLock = &LdrpLoaderLock;
      LdrInitState = 0;
      _interlockedbittestandset((volatile signed __int32 *)&ProcessEnvironmentBlock->80, 1u);
      qword_1801EC068 = (__int64)&RtlpDynamicFunctionTable;
      RtlpDynamicFunctionTable = &RtlpDynamicFunctionTable;
      RtlpDynamicFunctionTableLock.0 = 0LL;
      RtlpDynamicFunctionTableTreeMin = 0LL;
      RtlpDynamicFunctionTableTreeMax = 0LL;
      RtlpDynamicCallbackTableTreeMin = 0LL;
      RtlpDynamicCallbackTableTreeMax = 0LL;
      v7 = LdrInitializeMrdata();
      v6 = v7;
      if ( v7 < 0 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrinit.c",
          2653LL,
          "_LdrpInitialize",
          0,
          "LDR:MRDATA: Process initialization failed with status 0x%08lx\n",
          v7);
        goto LABEL_10;
      }
      if ( LdrpIsSecureProcess )
      {
        LdrpDetourExist = 1;
      }
      v8 = LdrpInitializeProcess(a1, a2);
      v6 = v8;
      v11 = v8;
      if ( v8 < 0 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrinit.c",
          2680LL,
          "_LdrpInitialize",
          0,
          "Process initialization failed with status 0x%08lx\n",
          v8);
        goto LABEL_10;
      }
      LdrpLogDllState(*(_QWORD *)(LdrpImageEntry + 48), LdrpImageEntry + 72, 0x14AEu);
      MinimumStackCommit = ProcessEnvironmentBlock->MinimumStackCommit;
      if ( MinimumStackCommit )
      {
        v11 = LdrpTouchThreadStack(MinimumStackCommit);
      }
      LdrInitState = 3;
      _interlockedbittestandreset((volatile signed __int32 *)&ProcessEnvironmentBlock->80, 1u);
      RtlEnableHeapGC((__int64)LdrpThreadPool);
      v6 = v11;
      if ( v11 >= 0 )
      {
        if ( !UseWOW64 || LdrpProcessInitialized == 1 )
        {
          LdrpInitializationComplete(&LdrpProcessInitialized, &LdrpInitCompleteEvent, 5252);
        }
        goto LABEL_10;
      }
LABEL_30:
      LdrpInitializationFailure(v6);
      ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, v6);
      RtlRaiseStatus(v6);
    }
    v6 = 0;
    if ( !ProcessEnvironmentBlock->InheritedAddressSpace )
    {
      goto LABEL_5;
    }
    LdrpInitCompleteEvent = 0LL;
    if ( _InterlockedCompareExchange(&LdrpProcessInitialized, 1, 2) == 2 )
    {
      break;
    }
LABEL_25:
    LdrpWaitForInitializationComplete(&LdrpProcessInitialized, &LdrpInitCompleteEvent);
  }
  if ( ProcessEnvironmentBlock->InheritedAddressSpace )
  {
    v10 = NtCurrentPeb();
    LdrpForkActiveLock.0 = 0LL;
    LdrpForkConditionVariable.0 = 0LL;
    v10->InheritedAddressSpace = 0;
    if ( v10->BeingDebugged )
    {
      LdrpDoDebuggerBreak();
    }
  }
  LdrpInitializationComplete(&LdrpProcessInitialized, &LdrpInitCompleteEvent, 5252);
  v6 = 0;
LABEL_5:
  if ( (v3->SameTebFlags & 0x40) == 0 )
  {
    if ( LdrpForkInProgress )
    {
      RtlAcquireSRWLockShared(&LdrpForkActiveLock);
      while ( LdrpForkInProgress )
      {
        RtlSleepConditionVariableSRW(&LdrpForkConditionVariable, &LdrpForkActiveLock, 0LL, 1u);
      }
      RtlReleaseSRWLockShared(&LdrpForkActiveLock);
    }
    LdrInitializePerThreadRng((__int64)v3);
    if ( UseWOW64 )
    {
      g_LdrpWow64LdrpInitialize(a1);
    }
    LdrpInitializeThread(a1);
  }
LABEL_10:
  if ( v6 < 0 )
  {
    goto LABEL_30;
  }
  if ( (v3->SameTebFlags & 0x2000) == 0 )
  {
    ZwTestAlert();
  }
}
