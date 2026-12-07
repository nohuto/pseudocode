/*
 * XREFs of VidMmSuspendDevice
 * Callers:
 *     ?FullySuspend@VIDMM_DEVICE@@IEAAXXZ
 *     ?IndefinitelySuspend@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?PartiallySuspend@VIDMM_DEVICE@@IEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?LogDeviceInPenaltyBoxEvent@VIDMM_COMMIT_TELEMETRY@@QEAAXPEAVVIDMM_DEVICE@@_N@Z
 *     ?RecordVaPagingHistorySuspendResumeDevice@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAVVIDMM_DEVICE@@E@Z
 *     ?SuspendPagingQueues@VIDMM_DEVICE@@QEAAXXZ
 *     ?SuspendSchedulerDevice@VIDMM_DEVICE@@QEAAXXZ
 *     ?VidMmAddToSuspendList@@YAXPEAUVIDMM_WORKER_THREAD2@@PEAVVIDMM_DEVICE@@W4VIDMM_PENALTY_BOX_BAND@@@Z
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 *     ?VidMmNotifyTaskWork@@YA_NPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_SCHCLASS@@PEAUVIDMM_TASK@@K@Z
 *     McTemplateK0pq_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidMmSuspendDevice(VIDMM_GLOBAL **a1, struct VIDMM_PROCESS **this, unsigned __int8 a3)
{
  __int64 v4; // rbp
  VIDMM_GLOBAL *v5; // rcx
  struct VIDMM_PROCESS *v7; // r15
  __int64 v8; // r8
  struct VIDMM_TASK *v9; // r8
  struct VIDMM_SCHCLASS *v10; // rdx
  __int64 v11; // r15
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // [rsp+20h] [rbp-48h]
  _BYTE v15[32]; // [rsp+30h] [rbp-38h] BYREF

  v4 = a3;
  v5 = *a1;
  if ( (*((_BYTE *)v5 + 40937) & 0x10) == 0 && g_IsInternalRelease )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
  }
  VIDMM_GLOBAL::RecordVaPagingHistorySuspendResumeDevice(v5, this[1], (struct VIDMM_DEVICE *)this, 0);
  if ( ((_BYTE)this[39] & 7) == 0 )
  {
    VIDMM_DEVICE::SuspendSchedulerDevice((VIDMM_DEVICE *)this);
    if ( (unsigned __int8)v4 >= 3u )
    {
      VIDMM_DEVICE::SuspendPagingQueues((VIDMM_DEVICE *)this);
    }
    v7 = 0LL;
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v15, (struct _KTHREAD **)*a1 + 5569);
    VidMmAddToSuspendList((__int64)a1, (__int64)this, v4);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15);
    if ( (_BYTE)v4 == 1 )
    {
      v9 = (struct VIDMM_TASK *)(this + 40);
      v10 = (struct VIDMM_SCHCLASS *)(a1 + 690);
    }
    else
    {
      if ( (_BYTE)v4 != 3 )
      {
LABEL_12:
        v12 = *(_QWORD *)&g_IsInternalReleaseOrDbg;
        if ( g_IsInternalReleaseOrDbg )
        {
          v13 = (_QWORD *)WdLogNewEntry5_WdTrace(*(_QWORD *)&g_IsInternalReleaseOrDbg);
          v13[4] = 0LL;
          v13[3] = this;
          v13[5] = v4;
          v13[6] = v7;
          WdLogGlobalForLineNumber = 725;
        }
        if ( (byte_140082203 & 1) != 0 )
        {
          LODWORD(v14) = v4;
          McTemplateK0pq_EtwWriteTransfer(v12, &EventVidMmSuspendDevice, v8, this[3], v14);
        }
        if ( (*(_DWORD *)(*((_QWORD *)this[3] + 5) + 408LL) & 4) != 0 )
        {
          VIDMM_COMMIT_TELEMETRY::LogDeviceInPenaltyBoxEvent(
            (VIDMM_COMMIT_TELEMETRY *)(a1 + 27),
            (struct VIDMM_DEVICE *)this,
            1);
        }
        return;
      }
      v11 = qword_140082520;
      v7 = (struct VIDMM_PROCESS *)(VidMmiQuerySystemTime() + v11);
      v9 = (struct VIDMM_TASK *)(a1 + 725);
      this[27] = v7;
      v10 = (struct VIDMM_SCHCLASS *)(a1 + 685);
    }
    VidMmNotifyTaskWork((struct VIDMM_WORKER_THREAD2 *)a1, v10, v9, 1u);
    goto LABEL_12;
  }
}
