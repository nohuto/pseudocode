/*
 * XREFs of ?FullySuspend@VIDMM_DEVICE@@IEAAXXZ
 * Callers:
 *     ?Suspend@VIDMM_DEVICE@@QEAAX_N@Z
 *     VidMmWorkerThreadProc
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?LogDeviceInPenaltyBoxEvent@VIDMM_COMMIT_TELEMETRY@@QEAAXPEAVVIDMM_DEVICE@@_N@Z
 *     ?MoveToPenaltyBoxBandNoLock@VIDMM_DEVICE@@IEAAXW4VIDMM_PENALTY_BOX_BAND@@@Z
 *     ?RecordVaPagingHistorySuspendResumeDevice@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAVVIDMM_DEVICE@@E@Z
 *     ?SuspendPagingQueues@VIDMM_DEVICE@@QEAAXXZ
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 *     McTemplateK0pq_EtwWriteTransfer
 *     VidMmSuspendDevice
 *     VidSchDeviceQueuesNotEmpty
 *     VidSchSuspendResumeDevice
 */

void __fastcall VIDMM_DEVICE::FullySuspend(struct VIDMM_PROCESS **this)
{
  struct VIDMM_PROCESS *v2; // rcx
  unsigned __int8 v3; // si
  unsigned __int8 v4; // r14
  struct _VIDSCH_DEVICE *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rbp
  ULONG64 SystemTime; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  ULONG64 v11; // rbp
  _QWORD *v12; // rax
  _BYTE v13[40]; // [rsp+30h] [rbp-28h] BYREF

  v2 = *this;
  if ( (*((_BYTE *)v2 + 40937) & 0x10) != 0 )
  {
    VidMmSuspendDevice(*(VIDMM_GLOBAL ***)v2, this, 3u);
  }
  else
  {
    VIDMM_GLOBAL::RecordVaPagingHistorySuspendResumeDevice(v2, this[1], (struct VIDMM_DEVICE *)this, 0);
    v3 = 4;
    v4 = (_BYTE)this[39] & 7;
    if ( !v4 )
    {
      v5 = this[4];
      if ( v5 )
      {
        VidSchSuspendResumeDevice(v5, 1, 0, 0);
      }
    }
    VIDMM_DEVICE::SuspendPagingQueues((VIDMM_DEVICE *)this);
    this[29] = (struct VIDMM_PROCESS *)qword_140082570;
    v6 = *(_QWORD *)*this;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v6 + 184), 0);
    *(_QWORD *)(v6 + 192) = KeGetCurrentThread();
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
      (DXGAUTOPUSHLOCKEXCLUSIVE *)v13,
      (struct _KTHREAD **)*this + 5569);
    if ( VidSchDeviceQueuesNotEmpty((__int64)this[4]) || *((_DWORD *)this + 16) )
    {
      v3 = 3;
    }
    VIDMM_DEVICE::MoveToPenaltyBoxBandNoLock((_DWORD **)this, v3);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    *(_QWORD *)(v6 + 192) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v6 + 184), 0);
    KeLeaveCriticalRegion();
    if ( (*((_BYTE *)this + 58) & 4) != 0 )
    {
      --*((_DWORD *)*this + 11174);
      *((_BYTE *)this + 58) &= ~4u;
    }
    v7 = qword_140082560;
    SystemTime = VidMmiQuerySystemTime();
    v10 = *(_QWORD *)&g_IsInternalReleaseOrDbg;
    v11 = SystemTime + v7;
    this[27] = (struct VIDMM_PROCESS *)v11;
    if ( g_IsInternalReleaseOrDbg )
    {
      v12 = (_QWORD *)WdLogNewEntry5_WdTrace(*(_QWORD *)&g_IsInternalReleaseOrDbg);
      v12[4] = v4;
      v10 = v3;
      v12[5] = v3;
      v12[3] = this;
      v12[6] = v11;
      WdLogGlobalForLineNumber = 898;
    }
    if ( (byte_140082243 & 1) != 0 )
    {
      McTemplateK0pq_EtwWriteTransfer(v10, &EventVidMmSuspendDevice, v9, this[3], v3);
    }
    if ( (*(_DWORD *)(*((_QWORD *)this[3] + 5) + 408LL) & 4) != 0 )
    {
      VIDMM_COMMIT_TELEMETRY::LogDeviceInPenaltyBoxEvent(
        (VIDMM_COMMIT_TELEMETRY *)(*(_QWORD *)*this + 216LL),
        (struct VIDMM_DEVICE *)this,
        1);
    }
  }
}
