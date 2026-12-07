/*
 * XREFs of DbgLogRequest
 * Callers:
 *     RaCallMiniportResetBus
 *     RaidCompleteMiniportRequestCallback
 *     RaidLogPower
 *     RaidLogRequestComplete
 *     RaidResumeAndRestartAdapterQueues
 *     RaidResumeAndRestartUnitQueue
 *     RaidStallDeviceQueue
 *     RaidUnitCompleteIrpRequest
 *     RaidUnitPendingDpcRoutine
 *     RaidUnitSubmitIrpRequest
 *     RaidUnitSubmitRequest
 *     RaidUnitSubmitResetRequest
 *     RaidUpdateZoneIoReceiveWithStatus
 *     RaidUpdateZoneIoSubmission
 *     RaUnitFlushSrb
 *     RaUnitScsiIrp
 *     RiNormalizeDeviceQueue
 *     StorpMarkDeviceFailed
 *     StorPortBusy
 *     StorPortCompleteRequest
 *     StorPortDeviceBusy
 *     StorPortDeviceReady
 *     StorPortNotification
 *     StorPortPause
 *     StorPortPauseDevice
 *     StorPortReady
 *     StorPortResume
 *     StorPortResumeDevice
 * Callees:
 *     <none>
 */

void __fastcall DbgLogRequest(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  unsigned int v8; // r10d
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rcx

  if ( a1 )
  {
    if ( *(_DWORD *)a1 != 1314275652 )
    {
      v8 = *(_DWORD *)(a1 + 4932);
      if ( v8 )
      {
        v9 = *(_QWORD *)(a1 + 4936);
        if ( v9 )
        {
          v10 = a7;
          v11 = v9 + 48LL * (_InterlockedIncrement((volatile signed __int32 *)(a1 + 4928)) % v8);
          *(_DWORD *)v11 = a2;
          if ( !a7 )
          {
            v10 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          }
          *(_QWORD *)(v11 + 40) = v10;
          *(_QWORD *)(v11 + 24) = a5;
          *(_QWORD *)(v11 + 32) = a6;
          *(_QWORD *)(v11 + 8) = a3;
          *(_QWORD *)(v11 + 16) = a4;
        }
      }
    }
  }
}
