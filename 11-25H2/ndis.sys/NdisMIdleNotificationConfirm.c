/*
 * XREFs of NdisMIdleNotificationConfirm
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCancelWaitWake@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisCancelWakeUpDpcTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisRequestDeviceLowPower@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@P6AXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z4W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisRequestNicQuiet@@YAJPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisRequestWaitWake@@YAJPEAU_NDIS_MINIPORT_BLOCK@@P6AXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z@Z
 *     ?NdisTraceLoggingComfirmIdleNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@J@Z
 *     ?NdisTraceLoggingUnexpectedSelectiveSuspendError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

void NdisMIdleNotificationConfirm(NDIS_HANDLE MiniportAdapterHandle, NDIS_DEVICE_POWER_STATE IdlePowerState)
{
  __int64 v2; // rsi
  KIRQL v5; // al
  int v6; // ecx
  KIRQL v7; // bl
  __int64 v8; // rbx
  KIRQL v9; // al
  KIRQL v10; // al
  int v11; // ebp
  int v12; // ebp
  __int64 v13; // rbx
  __int64 v14; // rbx
  KIRQL v15; // al
  KIRQL v16; // bl
  char v17[8]; // [rsp+28h] [rbp-40h]

  v2 = *((_QWORD *)MiniportAdapterHandle + 556);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xFu,
      0xFu,
      (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
      MiniportAdapterHandle,
      IdlePowerState);
  }
  ndisLogMiniportEvent((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, 0x13u);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  v6 = *(_DWORD *)(v2 + 504);
  v7 = v5;
  if ( (v6 & 0x100) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v2, v5);
    v8 = *((_QWORD *)MiniportAdapterHandle + 557);
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
    *(_WORD *)(v8 + 384) = 257;
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v9);
    ndisRequestNicQuiet(MiniportAdapterHandle, 1);
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
    *(_BYTE *)(v8 + 385) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v10);
    v11 = 0;
  }
  else
  {
    *(_DWORD *)(v2 + 504) = v6 | 8;
    KeClearEvent((PRKEVENT)(v2 + 176));
    KeReleaseSpinLock((PKSPIN_LOCK)v2, v7);
    ndisCancelWakeUpDpcTimer((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle);
    ndisCancelWaitWake((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle);
    v12 = ndisRequestWaitWake(
            (struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle,
            (PREQUEST_POWER_COMPLETE)ndisIdleWaitWakeCallback);
    if ( v12 != 259 )
    {
      v13 = *((_QWORD *)MiniportAdapterHandle + 556);
      NdisTraceLoggingUnexpectedSelectiveSuspendError((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle);
      *(_WORD *)(v13 + 626) = *(_WORD *)(v13 + 624);
      *(_WORD *)(v13 + 624) = 1;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v17 = v12;
        WPP_RECORDER_SF_dq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xFu,
          0x10u,
          (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
          *(_QWORD *)v17,
          MiniportAdapterHandle);
      }
    }
    *(_DWORD *)(v2 + 696) = IdlePowerState;
    v11 = ndisRequestDeviceLowPower(
            (struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle,
            (POWER_STATE)IdlePowerState,
            (PREQUEST_POWER_COMPLETE)ndisPowerSuspendRequestComplete,
            MiniportAdapterHandle,
            NdisMEventDx_SSIdle);
    if ( v11 == 259 )
    {
      ndisWaitForKernelObject((void *)(v2 + 176));
    }
    else
    {
      v14 = *((_QWORD *)MiniportAdapterHandle + 556);
      NdisTraceLoggingUnexpectedSelectiveSuspendError((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle);
      *(_WORD *)(v14 + 626) = *(_WORD *)(v14 + 624);
      *(_WORD *)(v14 + 624) = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v17 = v11;
        WPP_RECORDER_SF_dq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xFu,
          0x11u,
          (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
          *(_QWORD *)v17,
          MiniportAdapterHandle);
      }
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
      *(_DWORD *)(v2 + 504) &= ~8u;
      v16 = v15;
      KeSetEvent((PRKEVENT)(v2 + 176), 0, 0);
      KeReleaseSpinLock((PKSPIN_LOCK)v2, v16);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xFu,
        0x12u,
        (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
        MiniportAdapterHandle);
    }
  }
  NdisTraceLoggingComfirmIdleNotification((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, IdlePowerState, v11);
}
