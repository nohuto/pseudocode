/*
 * XREFs of ?Yield@VIDMM_DEVICE@@QEAAXPEAV1@@Z
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     ?FaultAllAllocations@VIDMM_DEVICE@@QEAAXXZ
 *     ?MoveToPenaltyBoxBand@VIDMM_DEVICE@@IEAAXW4VIDMM_PENALTY_BOX_BAND@@@Z
 *     ?SuspendPagingQueues@VIDMM_DEVICE@@QEAAXXZ
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 *     McTemplateK0ppq_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     VidSchSuspendResumeDevice
 */

void __fastcall VIDMM_DEVICE::Yield(VIDMM_DEVICE *this, struct VIDMM_DEVICE *a2)
{
  unsigned __int8 v4; // di
  struct _VIDSCH_DEVICE *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rsi
  _QWORD *v11; // rax

  if ( (*(_BYTE *)(*(_QWORD *)this + 40937LL) & 0x10) == 0 )
  {
    v4 = *((_BYTE *)this + 312) & 7;
    *((_QWORD *)this + 30) = a2;
    if ( v4 != 2 )
    {
      if ( v4 )
      {
        if ( v4 == 1 )
        {
          VIDMM_DEVICE::SuspendPagingQueues(this);
        }
      }
      else
      {
        v5 = (struct _VIDSCH_DEVICE *)*((_QWORD *)this + 4);
        if ( v5 )
        {
          VidSchSuspendResumeDevice(v5, 1, 0, 0);
        }
        VIDMM_DEVICE::SuspendPagingQueues(this);
        *((_QWORD *)this + 29) = *((_QWORD *)this + 28) - VidMmiQuerySystemTime();
      }
      VIDMM_DEVICE::MoveToPenaltyBoxBand((_DWORD **)this, 2u);
      if ( (byte_140082203 & 1) != 0 )
      {
        McTemplateK0pq_EtwWriteTransfer(v6, &EventVidMmSuspendDevice, v7, *((_QWORD *)this + 3), 2);
      }
    }
    VIDMM_DEVICE::FaultAllAllocations(this);
    v10 = *((_QWORD *)a2 + 28);
    *((_QWORD *)this + 27) = v10;
    if ( g_IsInternalReleaseOrDbg )
    {
      v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v8);
      v11[3] = this;
      v11[4] = *((_QWORD *)this + 30);
      v8 = v4;
      v11[5] = v4;
      v11[6] = 3LL;
      v11[7] = v10;
      WdLogGlobalForLineNumber = 2297;
    }
    if ( (byte_140082203 & 1) != 0 )
    {
      McTemplateK0ppq_EtwWriteTransfer(
        v8,
        &EventVidMmYieldDevice,
        v9,
        *((_QWORD *)this + 3),
        *((_QWORD *)a2 + 3),
        v10 - *(_DWORD *)(*(_QWORD *)this + 4560LL));
    }
  }
}
