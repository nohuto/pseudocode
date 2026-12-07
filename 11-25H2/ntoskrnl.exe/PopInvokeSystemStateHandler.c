/*
 * XREFs of PopInvokeSystemStateHandler
 * Callers:
 *     PopEndMirroring
 *     PopShutdownSystem
 *     PopTransitionToSleep
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     BgLibraryInitialize
 *     DbgBreakPointWithStatus
 *     EtwTraceKernelEvent
 *     KeBugCheckEx
 *     KeInitializeDpc
 *     KeInsertQueueDpc
 *     KeQueryPerformanceCounter
 *     KeRebaselineInterruptTime
 *     KeRebaselineSystemTime
 *     KeResumeDynamicTracing
 *     KeSetSystemGroupAffinityThread
 *     KeSuspendDynamicTracing
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiConvertHiberPhasePages
 *     MiUpdateUserMappings
 *     MmInvalidateDumpAddresses
 *     PopCheckpointSystemSleep
 *     PopIssueNextState
 *     RtlpInterlockedPushEntrySList
 *     VfIsVerifierEnabled
 *     VfNotifyOfHibernate
 */

__int64 __fastcall PopInvokeSystemStateHandler(int a1, __int64 a2)
{
  __int64 v2; // r15
  unsigned __int8 CurrentIrql; // r13
  int v5; // r12d
  __int64 v7; // rcx
  char v8; // cl
  int v9; // edx
  unsigned int v10; // ebx
  int v11; // edi
  __int64 *p_DeferredContext; // rsi
  LARGE_INTEGER PerformanceCounter; // rdi
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  char v18; // bl
  char v19; // bl
  __int64 v20; // rcx
  char v21; // al
  LARGE_INTEGER v22; // [rsp+30h] [rbp-D0h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+38h] [rbp-C8h] BYREF
  LARGE_INTEGER v24; // [rsp+48h] [rbp-B8h] BYREF
  _KDPC Dpc; // [rsp+50h] [rbp-B0h] BYREF
  char *DeferredContext; // [rsp+90h] [rbp-70h] BYREF
  __int64 (__fastcall *v27)(char *); // [rsp+98h] [rbp-68h]
  __int64 v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  __int128 *v30; // [rsp+B0h] [rbp-50h]
  int v31; // [rsp+B8h] [rbp-48h]
  char v32; // [rsp+BCh] [rbp-44h]
  int v33; // [rsp+C0h] [rbp-40h]
  int v34; // [rsp+C4h] [rbp-3Ch]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  _QWORD *v36; // [rsp+E0h] [rbp-20h] BYREF
  int v37; // [rsp+E8h] [rbp-18h]
  int v38; // [rsp+ECh] [rbp-14h]
  _QWORD v39[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v40[2]; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v41[30]; // [rsp+110h] [rbp+10h] BYREF
  ULONG Status; // [rsp+188h] [rbp+88h]
  _SLIST_ENTRY ListEntry; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v44; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v45; // [rsp+1C0h] [rbp+C0h]

  v2 = a1;
  v22.QuadPart = 0LL;
  Affinity = 0LL;
  CurrentIrql = 0;
  v5 = -1073741823;
  memset(&Dpc, 0, 60);
  memset_0(&DeferredContext, 0, 0x50uLL);
  v31 = v2;
  v45 = 0LL;
  DeferredContext = (char *)&v44;
  v30 = &PopPowerStateNotifyHandler;
  v44 = 0LL;
  if ( (_DWORD)v2 != 7 )
  {
    DeferredContext = (char *)&PopPowerStateHandlers + 24 * v2;
    if ( !*((_QWORD *)DeferredContext + 1) )
    {
      return 3221225664LL;
    }
  }
  v33 = KeNumberProcessors_0;
  HIDWORD(v35) = KeNumberProcessors_0;
  LODWORD(v35) = 1;
  if ( (unsigned int)(v2 - 4) > 1 )
  {
    if ( PopCheckpointSystemSleepEnabled )
    {
      v7 = *((unsigned int *)DeferredContext + 4);
      LODWORD(v7) = v7 | 0x40000;
      *((_QWORD *)DeferredContext + 2) = v7;
    }
    if ( ((_DWORD)v2 == 3 || (_DWORD)v2 == 6) && a2 )
    {
      v29 = a2;
      v27 = PopSaveHiberContextWrapper;
      v28 = a2;
    }
  }
  memset_0(v41, 0, 0xA0uLL);
  if ( a2 )
  {
    PopHibernateSystemContext = (__int64)DeferredContext;
    p_DeferredContext = &PopHibernateSystemContext;
    qword_140E27848 = (__int64)v27;
    qword_140E27850 = v28;
    qword_140E27858 = v29;
    qword_140E27860 = (__int64)v30;
    dword_140E27868 = v31;
    byte_140E2786C = v32;
    dword_140E27870 = v33;
    qword_140E27878 = v35;
    RtlpInterlockedPushEntrySList(&stru_140E27880, &ListEntry);
  }
  else
  {
    *(_DWORD *)Affinity.Reserved = 0;
    Affinity.Reserved[2] = 0;
    v8 = *(_DWORD *)KiGlobalState & 0x3F;
    Affinity.Group = *(_DWORD *)KiGlobalState >> 6;
    Affinity.Mask = 1LL << v8;
    KeSetSystemGroupAffinityThread(&Affinity, 0LL);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v9) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v9);
    }
    KeInitializeDpc(&Dpc, PopInvokeStateHandlerTargetProcessor, &DeferredContext);
    v10 = 0;
    for ( Dpc.Importance = 2; v10 < (unsigned int)KeNumberProcessors_0; ++v10 )
    {
      if ( v10 != KeGetCurrentPrcb()->Number )
      {
        v11 = v34;
        if ( !Dpc.DpcData )
        {
          Dpc.Number = v10 + 2048;
        }
        KeInsertQueueDpc(&Dpc, 0LL, 0LL);
        while ( v11 == v34 )
        {
          _mm_pause();
        }
      }
    }
    p_DeferredContext = (__int64 *)&DeferredContext;
  }
  PopIssueNextState((__int64)p_DeferredContext, v41, 2);
  PopIssueNextState((__int64)p_DeferredContext, v41, 3);
  if ( dword_140F0C36C == 4 )
  {
    PerformanceCounter.QuadPart = 0LL;
    v14 = 1000000LL * KeGetCurrentPrcb()->MHz;
  }
  else
  {
    v14 = PopQpcFrequency;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  if ( (xmmword_140FC7B50 & 0x8000) != 0 )
  {
    v38 = 0;
    v36 = v40;
    v40[0] = PerformanceCounter.QuadPart;
    v40[1] = v14;
    v37 = 16;
    EtwTraceKernelEvent((int)&v36, 1, 0x80008000, 4656, 5249026);
  }
  PopIssueNextState((__int64)p_DeferredContext, v41, 4);
  if ( a2 )
  {
    RtlpDebugPrintCallbacksActive = 0;
    if ( (unsigned int)VfIsVerifierEnabled() )
    {
      VfNotifyOfHibernate(1);
    }
  }
  PoAllProcIntrDisabled = 1;
  PopCheckpointSystemSleep(17);
  if ( (Status & 0x80000000) == 0 )
  {
    *((_BYTE *)p_DeferredContext + 44) = 1;
    PopIssueNextState((__int64)p_DeferredContext, v41, 12);
    if ( (_DWORD)v2 != 3 && (_DWORD)v2 != 6 )
    {
      guard_dispatch_icall_no_overrides(v15);
    }
    if ( a2 )
    {
      PopIssueNextState((__int64)p_DeferredContext, v41, 5);
      KeSuspendDynamicTracing();
      if ( !_bittest(&PopSimulateHiberBugcheck, 8u) )
      {
        MiUpdateUserMappings();
        byte_140E302C3 = 1;
      }
      PopIssueNextState((__int64)p_DeferredContext, v41, 10);
    }
    PopCheckpointSystemSleep(18);
    PopIssueNextState((__int64)p_DeferredContext, v41, 6);
    PopCheckpointSystemSleep(26);
    v5 = Status;
    KeRebaselineInterruptTime();
    guard_dispatch_icall_no_overrides(v16);
    if ( a2 && v5 == 1073742484 )
    {
      PopIssueNextState((__int64)p_DeferredContext, v41, 7);
    }
    PopIssueNextState((__int64)p_DeferredContext, v41, 8);
    if ( a2 )
    {
      if ( v5 == 1073742484 )
      {
        PopCheckpointSystemSleep(27);
        PopIssueNextState((__int64)p_DeferredContext, v41, 9);
        PopCheckpointSystemSleep(32);
      }
      MmInvalidateDumpAddresses(xmmword_140F0C828, 0x13uLL);
      v17 = *(_QWORD *)(a2 + 336);
      if ( v17 )
      {
        MmInvalidateDumpAddresses(v17, (unsigned int)(16 * *(_DWORD *)(a2 + 288)));
      }
      PopIssueNextState((__int64)p_DeferredContext, v41, 10);
      if ( !_bittest(&PopSimulateHiberBugcheck, 8u) )
      {
        byte_140E302C3 = 0;
        MiUpdateUserMappings();
        MiConvertHiberPhasePages(0LL);
      }
      *(_BYTE *)(a2 + 2) = 0;
      KeResumeDynamicTracing();
      PopIssueNextState((__int64)p_DeferredContext, v41, 11);
    }
    v18 = PopDebugFlags;
    if ( (PopDebugFlags & 1) != 0 && (_BYTE)KdDebuggerEnabled )
    {
      DbgBreakPointWithStatus(v5);
    }
    if ( (v18 & 2) != 0 )
    {
      KeBugCheckEx(0xA0u, 0xAuLL, 0LL, 0LL, 0LL);
    }
    PopNoMoreInput = 0;
    if ( v5 >= 0 )
    {
      ++PoPowerSequence;
      PopFullWake = 0;
      PopPendingUserPresenceDuringSystemSleep = 0;
      PopPendingUserPresenceMonitorOnReason = 0;
      dword_140F0C268 = 1;
      if ( PoResumeFromHibernate )
      {
        _InterlockedOr(&PopPendingUserPresenceDuringSystemSleep, 1u);
        _InterlockedOr(&PopPendingUserPresenceMonitorOnReason, 0x19u);
      }
    }
    *((_BYTE *)p_DeferredContext + 44) = 0;
    PopIssueNextState((__int64)p_DeferredContext, v41, 12);
  }
  if ( a2 )
  {
    if ( v5 == -1073741632 )
    {
      while ( 1 )
      {
        ;
      }
    }
    PopHibernateInProgress = 0;
    *(_DWORD *)(a2 + 204) = v5;
    if ( (unsigned int)VfIsVerifierEnabled() )
    {
      VfNotifyOfHibernate(0);
    }
    if ( RtlpDebugPrintCallbackList == (_UNKNOWN *)&RtlpDebugPrintCallbackList )
    {
      RtlpDebugPrintCallbacksActive = 1;
    }
    *(_DWORD *)(a2 + 204) = 1073742484;
  }
  KeRebaselineInterruptTime();
  KeRebaselineSystemTime();
  PopCheckpointSystemSleep(33);
  PoAllProcIntrDisabled = 0;
  PopIssueNextState((__int64)p_DeferredContext, v41, 13);
  if ( v5 >= 0 )
  {
    if ( dword_140F0C36C != 4 || PoResumeFromHibernate )
    {
      v19 = 0;
      v22 = KeQueryPerformanceCounter(0LL);
      qword_140F0CA88 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - qword_140F07990;
    }
    else
    {
      v19 = 1;
      if ( !(unsigned __int8)guard_dispatch_icall_no_overrides((__int64)&v22, 0LL) )
      {
        v22.QuadPart = 0LL;
      }
    }
    if ( (xmmword_140FC7B50 & 0x8000) != 0 )
    {
      v24 = v22;
      v39[1] = 8LL;
      v39[0] = &v24;
      EtwTraceKernelEvent((int)v39, 1, 0x80008000, 4657, 5249026);
    }
    if ( v19 )
    {
      v22.QuadPart = PopQpcFrequency / 0x3E8 * (v22.QuadPart / (1000 * (unsigned __int64)KeGetCurrentPrcb()->MHz));
      qword_140F0C948 = v22.QuadPart - PerformanceCounter.QuadPart;
    }
  }
  PopIssueNextState((__int64)p_DeferredContext, v41, 14);
  PopIssueNextState((__int64)p_DeferredContext, v41, 15);
  PopIssueNextState((__int64)p_DeferredContext, v41, 16);
  if ( (Status & 0x80000000) == 0 )
  {
    v20 = *p_DeferredContext;
    Status = 0;
    v21 = *(_BYTE *)(v20 + 5);
    if ( v21 != -1 )
    {
      *(_BYTE *)(v20 + 5) = v21 + 1;
    }
  }
  if ( a2 )
  {
    if ( v5 == 1073742484 && !byte_140F0C841 && byte_140E66080 )
    {
      BgLibraryInitialize((__int64)qword_140E66070, 0);
    }
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return Status;
}
