/*
 * XREFs of IPSecInitializePacketBatchQueue
 * Callers:
 *     IPSecInsertPacketToPacketBatchQueue
 * Callees:
 *     IPSecDumpSchedulerInfo
 *     IPSecGetSaScheduleCpuIndex
 *     IPSecIsSaOutbound
 *     LwAllocQueue
 *     LwInitializeQueueEx
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_dqI
 *     WPP_SF_qI
 */

__int64 __fastcall IPSecInitializePacketBatchQueue(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG MaximumProcessorCount; // eax
  int v7; // r13d
  ULONG v8; // ebx
  __int64 v9; // rax
  _DWORD *v10; // rdi
  __int64 SaScheduleCpuIndex; // rsi
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v15; // edx
  signed __int32 v16; // eax
  ULONG ProcIndex; // ebx
  __int64 v18; // rdx
  __int64 v19; // r8
  KSPIN_LOCK **v20; // r15
  KSPIN_LOCK *v21; // rbx
  KSPIN_LOCK **v22; // rax
  KSPIN_LOCK *v23; // rbx
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-30h]
  _DWORD *v26; // [rsp+50h] [rbp-20h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF
  ULONG v28; // [rsp+B8h] [rbp+48h] BYREF

  v26 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v28 = 0;
  v7 = IppMaxBatchSize;
  v8 = MaximumProcessorCount;
  v9 = WfpPoolAllocNonPaged(0x20uLL, 'qPsI', &v26);
  v10 = v26;
  SaScheduleCpuIndex = v9;
  if ( !v9 )
  {
    *(_OWORD *)v26 = 0LL;
    *((_OWORD *)v10 + 1) = 0LL;
    v12 = LwAllocQueue(v10);
    if ( v12 )
    {
      goto LABEL_3;
    }
    if ( *(_DWORD *)(a1 + 1052) )
    {
      IPSecDumpSchedulerInfo(v13, 1LL, v14);
      SaScheduleCpuIndex = IPSecGetSaScheduleCpuIndex(a1, &v28);
      if ( SaScheduleCpuIndex )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          WPP_SF_qI(WPP_GLOBAL_Control->Logger, v18, v19, a1, *(_QWORD *)(a1 + 336));
        }
        ProcIndex = 0;
      }
      else if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             || WPP_GLOBAL_Control->Level < 4u
             || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
      {
        ProcIndex = v28;
      }
      else
      {
        ProcIndex = v28;
        WPP_SF_dqI(WPP_GLOBAL_Control->Logger, v18, v19, v28, a1, *(_QWORD *)(a1 + 336));
      }
    }
    else
    {
      v16 = IPSecIsSaOutbound(a1)
          ? _InterlockedExchangeAdd(&dword_14022E2D8, v15)
          : _InterlockedExchangeAdd(&dword_14022E2E0, v15);
      v10 = v26;
      ProcIndex = (v15 + v16) % v8;
      v26[2] = ProcIndex;
    }
    LOBYTE(ProcNumber.Group) = 1;
    v12 = LwInitializeQueueEx(gIPSec, *(char **)v10, a2, a3, 2, ProcIndex, 1, v7, ProcNumber);
    if ( v12 )
    {
LABEL_3:
      SaScheduleCpuIndex = WfpReportSysErrorAsNtStatus(v13, "WFP_ERROR_NONE", v12);
    }
    else
    {
      v20 = (KSPIN_LOCK **)(v10 + 4);
      *(_QWORD *)&LockHandle.OldIrql = 0LL;
      *((_QWORD *)v10 + 3) = v10 + 4;
      *((_QWORD *)v10 + 2) = v10 + 4;
      LockHandle.LockQueue = 0LL;
      v21 = (KSPIN_LOCK *)(gPacketBatchingQueuesList + 24LL * ProcIndex);
      KeAcquireInStackQueuedSpinLock(v21, &LockHandle);
      v22 = (KSPIN_LOCK **)v21[2];
      v23 = v21 + 1;
      if ( *v22 != v23 )
      {
        __fastfail(3u);
      }
      *v20 = v23;
      *((_QWORD *)v10 + 3) = v22;
      *v22 = (KSPIN_LOCK *)v20;
      v23[1] = (KSPIN_LOCK)v20;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *(_QWORD *)(a1 + 976) = v10;
      v10 = 0LL;
      v26 = 0LL;
    }
  }
  if ( v10 )
  {
    WfpPoolFree((void **)&v26);
  }
  if ( SaScheduleCpuIndex )
  {
    WfpReportErrorIPSec(SaScheduleCpuIndex, "IPSecInitializePacketBatchQueue", 5846LL);
  }
  return SaScheduleCpuIndex;
}
