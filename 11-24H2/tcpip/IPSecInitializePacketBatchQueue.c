/*
 * XREFs of IPSecInitializePacketBatchQueue @ 0x1401899CC
 * Callers:
 *     IPSecInsertPacketToPacketBatchQueue @ 0x140189D2C (IPSecInsertPacketToPacketBatchQueue.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     LwAllocQueue @ 0x14015D690 (LwAllocQueue.c)
 *     LwInitializeQueueEx @ 0x14015D85C (LwInitializeQueueEx.c)
 *     WPP_SF_dqI @ 0x14018A624 (WPP_SF_dqI.c)
 *     WPP_SF_qI @ 0x14018A68C (WPP_SF_qI.c)
 *     IPSecDumpSchedulerInfo @ 0x14018DFBC (IPSecDumpSchedulerInfo.c)
 *     IPSecGetSaScheduleCpuIndex @ 0x14018E08C (IPSecGetSaScheduleCpuIndex.c)
 *     IPSecIsSaOutbound @ 0x14027D698 (IPSecIsSaOutbound.c)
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
  unsigned int v14; // edx
  signed __int32 v15; // eax
  ULONG ProcIndex; // ebx
  __int64 v17; // rdx
  __int64 v18; // r8
  KSPIN_LOCK **v19; // r15
  KSPIN_LOCK *v20; // rbx
  KSPIN_LOCK **v21; // rax
  KSPIN_LOCK *v22; // rbx
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-30h]
  _DWORD *v25; // [rsp+50h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF
  ULONG v27; // [rsp+B8h] [rbp+48h] BYREF

  v25 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v27 = 0;
  v7 = IppMaxBatchSize;
  v8 = MaximumProcessorCount;
  v9 = WfpPoolAllocNonPaged(32LL, 0x71507349u, (__int64 *)&v25);
  v10 = v25;
  SaScheduleCpuIndex = v9;
  if ( !v9 )
  {
    *(_OWORD *)v25 = 0LL;
    *((_OWORD *)v10 + 1) = 0LL;
    v12 = LwAllocQueue((__int64 *)v10);
    if ( v12 )
      goto LABEL_3;
    if ( *(_DWORD *)(a1 + 1052) )
    {
      IPSecDumpSchedulerInfo(v13, 1LL);
      SaScheduleCpuIndex = IPSecGetSaScheduleCpuIndex(a1, &v27);
      if ( SaScheduleCpuIndex )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_qI(*((_QWORD *)WPP_GLOBAL_Control + 3), v17, v18, a1, *(_QWORD *)(a1 + 336));
        }
        ProcIndex = 0;
      }
      else if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
             || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
      {
        ProcIndex = v27;
      }
      else
      {
        ProcIndex = v27;
        WPP_SF_dqI(*((_QWORD *)WPP_GLOBAL_Control + 3), v17, v18, v27, a1, *(_QWORD *)(a1 + 336));
      }
    }
    else
    {
      v15 = (unsigned int)IPSecIsSaOutbound(a1, 1LL)
          ? _InterlockedExchangeAdd(&dword_14022E3E0, v14)
          : _InterlockedExchangeAdd(&dword_14022E3DC, v14);
      v10 = v25;
      ProcIndex = (v14 + v15) % v8;
      v25[2] = ProcIndex;
    }
    LOBYTE(ProcNumber.Group) = 1;
    v12 = LwInitializeQueueEx(gIPSec, *(char **)v10, a2, a3, 2, ProcIndex, 1, v7, ProcNumber);
    if ( v12 )
    {
LABEL_3:
      SaScheduleCpuIndex = WfpReportSysErrorAsNtStatus(v13, (int)"WFP_ERROR_NONE", v12);
    }
    else
    {
      v19 = (KSPIN_LOCK **)(v10 + 4);
      *(_QWORD *)&LockHandle.OldIrql = 0LL;
      *((_QWORD *)v10 + 3) = v10 + 4;
      *((_QWORD *)v10 + 2) = v10 + 4;
      LockHandle.LockQueue = 0LL;
      v20 = (KSPIN_LOCK *)(gPacketBatchingQueuesList + 24LL * ProcIndex);
      KeAcquireInStackQueuedSpinLock(v20, &LockHandle);
      v21 = (KSPIN_LOCK **)v20[2];
      v22 = v20 + 1;
      if ( *v21 != v22 )
        __fastfail(3u);
      *v19 = v22;
      *((_QWORD *)v10 + 3) = v21;
      *v21 = (KSPIN_LOCK *)v19;
      v22[1] = (KSPIN_LOCK)v19;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *(_QWORD *)(a1 + 976) = v10;
      v10 = 0LL;
      v25 = 0LL;
    }
  }
  if ( v10 )
    WfpPoolFree((void **)&v25);
  if ( SaScheduleCpuIndex )
    WfpReportErrorIPSec(SaScheduleCpuIndex, "IPSecInitializePacketBatchQueue", 5846LL);
  return SaScheduleCpuIndex;
}
