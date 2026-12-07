/*
 * XREFs of ?PartiallySuspend@VIDMM_DEVICE@@IEAAXXZ
 * Callers:
 *     ?Defragment@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     ?FaultAllDemotableAllocations@VIDMM_DEVICE@@QEAAXPEBV1@GGW4VIDMM_PLACEMENT_RESTRICTION@@IPEAIPEA_KPEA_N@Z
 *     ?Suspend@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?SuspendPurgeForVPRGrow@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmSuspendAccessToAllocation@@YAPEAVVIDMM_DEVICE@@PEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     VidMmSuspendDevices
 * Callees:
 *     ?MoveToPenaltyBoxBand@VIDMM_DEVICE@@IEAAXW4VIDMM_PENALTY_BOX_BAND@@@Z
 *     ?RecordVaPagingHistorySuspendResumeDevice@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAVVIDMM_DEVICE@@E@Z
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 *     McTemplateK0pq_EtwWriteTransfer
 *     VidMmSuspendDevice
 *     VidSchSuspendResumeDevice
 */

void __fastcall VIDMM_DEVICE::PartiallySuspend(struct VIDMM_PROCESS **this)
{
  struct VIDMM_PROCESS *v2; // rcx
  struct _VIDSCH_DEVICE *v3; // rcx
  unsigned __int8 v4; // di
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  _QWORD *v8; // rax
  int v9; // [rsp+20h] [rbp-18h]

  v2 = *this;
  if ( (*((_BYTE *)v2 + 40937) & 0x10) != 0 )
  {
    VidMmSuspendDevice(*(VIDMM_GLOBAL ***)v2, this, 1u);
  }
  else
  {
    VIDMM_GLOBAL::RecordVaPagingHistorySuspendResumeDevice(v2, this[1], (struct VIDMM_DEVICE *)this, 0);
    v3 = this[4];
    v4 = (_BYTE)this[39] & 7;
    if ( v3 )
    {
      VidSchSuspendResumeDevice(v3, 1, 0, 0);
    }
    this[29] = (struct VIDMM_PROCESS *)((char *)this[28] - VidMmiQuerySystemTime());
    VIDMM_DEVICE::MoveToPenaltyBoxBand((_DWORD **)this, 1u);
    v6 = *(_QWORD *)*this;
    v7 = *(_QWORD *)(v6 + 16);
    if ( v7 && (*(_BYTE *)(v7 + 312) & 7) != 0 )
    {
      *((_BYTE *)this + 58) |= 0x10u;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      v8 = (_QWORD *)WdLogNewEntry5_WdTrace(v6);
      v6 = v4;
      v8[3] = this;
      v8[4] = v4;
      v8[5] = 1LL;
      WdLogGlobalForLineNumber = 805;
    }
    if ( (byte_140082203 & 1) != 0 )
    {
      v9 = 1;
      McTemplateK0pq_EtwWriteTransfer(v6, &EventVidMmSuspendDevice, v5, this[3], v9);
    }
  }
}
