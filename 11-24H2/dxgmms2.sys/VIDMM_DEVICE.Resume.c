/*
 * XREFs of ?Resume@VIDMM_DEVICE@@QEAAJ_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ExecutePagingCommand
 *     VidMmWorkerThreadProc
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Init@VIDMM_COMMIT_TELEMETRY@@QEAAXPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@@Z
 *     ?LogDeviceInPenaltyBoxEvent@VIDMM_COMMIT_TELEMETRY@@QEAAXPEAVVIDMM_DEVICE@@_N@Z
 *     ?RecordVaPagingHistorySuspendResumeDevice@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAVVIDMM_DEVICE@@E@Z
 *     ?RemoveFromPenaltyBoxByListEntry@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?ResumePagingQueues@VIDMM_DEVICE@@QEAAXXZ
 *     ?TryPageInDevice@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 *     ?VidMmRemoveFromSuspendList@@YAXPEAUVIDMM_WORKER_THREAD2@@PEAVVIDMM_DEVICE@@@Z
 *     GetBucketIdForAllocationSizePow2
 *     McTemplateK0p_EtwWriteTransfer
 *     VidSchSuspendResumeDevice
 */

__int64 __fastcall VIDMM_DEVICE::Resume(VIDMM_DEVICE *this, char a2, bool *a3, struct VIDMM_ALLOC **a4)
{
  __int64 v8; // rax
  LARGE_INTEGER PerformanceCounter; // rbx
  char v10; // al
  __int64 v11; // rcx
  int v12; // esi
  struct _VIDSCH_DEVICE *v13; // rcx
  VIDMM_GLOBAL *v14; // rcx
  DXGAUTOPUSHLOCK *v15; // rcx
  __int64 v16; // rcx
  __int64 BucketIdForAllocationSizePow2; // r8
  char v18; // al
  _QWORD *v19; // rax
  __int64 v20; // rbx
  VIDMM_COMMIT_TELEMETRY *v21; // rcx
  struct VIDMM_WORKER_THREAD2 *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r10
  __int64 v26; // r9
  _BYTE v27[24]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v28[24]; // [rsp+48h] [rbp-30h] BYREF

  if ( g_IsInternalReleaseOrDbg )
  {
    v8 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v8 + 24) = this;
    *(_QWORD *)(v8 + 32) = *((_BYTE *)this + 312) & 7;
    WdLogGlobalForLineNumber = 1189;
  }
  PerformanceCounter.QuadPart = 0LL;
  v10 = *((_BYTE *)this + 58) | 2;
  *((_BYTE *)this + 58) = v10;
  if ( (v10 & 4) != 0 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  v11 = *((_QWORD *)this + 4);
  v12 = 0;
  if ( v11 && (*(_BYTE *)(v11 + 204) || _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 200), 0, 0))
    || (v12 = VIDMM_GLOBAL::TryPageInDevice(*(ADAPTER_RENDER ***)this, this, a2, a3, a4), v12 >= 0) )
  {
    VIDMM_DEVICE::ResumePagingQueues(this);
    v13 = (struct _VIDSCH_DEVICE *)*((_QWORD *)this + 4);
    if ( v13 )
    {
      VidSchSuspendResumeDevice(v13, 0, 0, 0);
    }
    VIDMM_GLOBAL::RecordVaPagingHistorySuspendResumeDevice(
      *(VIDMM_GLOBAL **)this,
      *((struct VIDMM_PROCESS **)this + 1),
      this,
      1);
    if ( (*(_BYTE *)(*(_QWORD *)this + 40937LL) & 0x10) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)this + 98);
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v27,
        (struct _KTHREAD **)(*(_QWORD *)this + 44552LL));
      VidMmRemoveFromSuspendList(v23, this);
      v15 = (DXGAUTOPUSHLOCK *)v27;
    }
    else
    {
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v28,
        (struct _KTHREAD **)(*(_QWORD *)this + 44552LL));
      VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v14, (struct _LIST_ENTRY *)((char *)this + 184));
      v15 = (DXGAUTOPUSHLOCK *)v28;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK(v15);
    *((_QWORD *)this + 28) = *((_QWORD *)this + 29) + VidMmiQuerySystemTime();
    v18 = *((_BYTE *)this + 58) & 0xED;
    *((_QWORD *)this + 29) = 0LL;
    *((_BYTE *)this + 58) = v18;
    *((_QWORD *)this + 30) = 0LL;
    if ( (v18 & 4) != 0 )
    {
      --*(_DWORD *)(*(_QWORD *)this + 44696LL);
      *((_BYTE *)this + 58) &= ~4u;
      KeQueryPerformanceCounter(0LL);
      BucketIdForAllocationSizePow2 = (unsigned int)GetBucketIdForAllocationSizePow2(*(_QWORD *)(**(_QWORD **)this
                                                                                               + 280LL));
      ++*(_DWORD *)(v25 + 4 * BucketIdForAllocationSizePow2 + 8);
      *(_QWORD *)(v25 + 8 * BucketIdForAllocationSizePow2 + 96) += v26;
      *(_QWORD *)(v25 + 8 * BucketIdForAllocationSizePow2 + 272) += v24 - PerformanceCounter.QuadPart;
      *(_BYTE *)(v25 + 976) = 1;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      v19 = (_QWORD *)WdLogNewEntry5_WdTrace(v16);
      v19[3] = this;
      v16 = *((_BYTE *)this + 312) & 7;
      v19[5] = 0LL;
      v19[4] = v16;
      WdLogGlobalForLineNumber = 1293;
    }
    if ( (*((_BYTE *)this + 312) & 7) == 3 )
    {
      v16 = *(_QWORD *)(*((_QWORD *)this + 3) + 40LL);
      if ( (*(_DWORD *)(v16 + 408) & 4) != 0 )
      {
        v20 = **(_QWORD **)this + 216LL;
        VIDMM_COMMIT_TELEMETRY::Init((VIDMM_COMMIT_TELEMETRY *)v20, *(struct VIDMM_GLOBAL **)this, this, 0LL);
        VIDMM_COMMIT_TELEMETRY::LogDeviceInPenaltyBoxEvent(v21, this, 0);
        *(_QWORD *)(v20 + 8) = 0LL;
        *(_QWORD *)(v20 + 16) = 0LL;
        *(_QWORD *)v20 = 0LL;
        *(_BYTE *)(v20 + 24) = 0;
      }
    }
    *((_BYTE *)this + 312) &= 0xF8u;
    if ( (byte_140082243 & 1) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(v16, &EventVidMmResumeDevice, BucketIdForAllocationSizePow2, *((_QWORD *)this + 3));
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, (__int64)this);
    *((_BYTE *)this + 58) &= ~2u;
    WdLogGlobalForLineNumber = 1210;
  }
  return (unsigned int)v12;
}
