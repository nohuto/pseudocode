/*
 * XREFs of ?IndefinitelySuspend@VIDMM_DEVICE@@QEAAX_N@Z
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?SuspendAllDevices@VIDMM_PROCESS_ADAPTER_INFO@@QEAA_N_N@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?MoveToPenaltyBoxBandNoLock@VIDMM_DEVICE@@IEAAXW4VIDMM_PENALTY_BOX_BAND@@@Z
 *     ?RecordVaPagingHistorySuspendResumeDevice@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAVVIDMM_DEVICE@@E@Z
 *     ?SuspendPagingQueues@VIDMM_DEVICE@@QEAAXXZ
 *     McTemplateK0pq_EtwWriteTransfer
 *     VidMmSuspendDevice
 *     VidSchDeviceQueuesNotEmpty
 *     VidSchSuspendResumeDevice
 */

void __fastcall VIDMM_DEVICE::IndefinitelySuspend(__int64 **this, char a2)
{
  struct VIDMM_PROCESS *v4; // rcx
  unsigned __int8 v5; // di
  unsigned __int8 v6; // si
  struct _VIDSCH_DEVICE *v7; // rcx
  __int64 v8; // rbp
  __int64 v9; // rcx
  __int64 v10; // r8
  bool v11; // zf
  _QWORD *v12; // rax
  _BYTE v13[40]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (struct VIDMM_PROCESS *)*this;
  if ( (*((_BYTE *)v4 + 40937) & 0x10) != 0 )
  {
    VidMmSuspendDevice(*(VIDMM_GLOBAL ***)v4, (struct VIDMM_PROCESS **)this, 4u);
  }
  else
  {
    VIDMM_GLOBAL::RecordVaPagingHistorySuspendResumeDevice(
      v4,
      (struct VIDMM_PROCESS *)this[1],
      (struct VIDMM_DEVICE *)this,
      0);
    v5 = 4;
    v6 = (_BYTE)this[39] & 7;
    if ( !v6 )
    {
      v7 = (struct _VIDSCH_DEVICE *)this[4];
      if ( v7 )
      {
        VidSchSuspendResumeDevice(v7, 1, 0, 0);
      }
    }
    VIDMM_DEVICE::SuspendPagingQueues((VIDMM_DEVICE *)this);
    v8 = **this;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v8 + 184), 0);
    *(_QWORD *)(v8 + 192) = KeGetCurrentThread();
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
      (DXGAUTOPUSHLOCKEXCLUSIVE *)v13,
      (struct _KTHREAD **)*this + 5569);
    if ( a2 == 1 && (VidSchDeviceQueuesNotEmpty((__int64)this[4]) || *((_DWORD *)this + 16)) )
    {
      v5 = 3;
    }
    VIDMM_DEVICE::MoveToPenaltyBoxBandNoLock((_DWORD **)this, v5);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    *(_QWORD *)(v8 + 192) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v8 + 184), 0);
    KeLeaveCriticalRegion();
    v11 = (*((_BYTE *)this + 58) & 4) == 0;
    *((_BYTE *)this + 56) = a2;
    if ( !v11 )
    {
      --*((_DWORD *)*this + 11174);
      *((_BYTE *)this + 58) &= ~4u;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      v12 = (_QWORD *)WdLogNewEntry5_WdTrace(v9);
      v12[4] = v6;
      v12[5] = v5;
      v12[3] = this;
      v9 = (__int64)this[27];
      v12[6] = v9;
      WdLogGlobalForLineNumber = 998;
    }
    if ( (byte_140082243 & 1) != 0 )
    {
      McTemplateK0pq_EtwWriteTransfer(v9, &EventVidMmSuspendDevice, v10, this[3], v5);
    }
  }
}
