/*
 * XREFs of ?ndisRequestDevicePowerD0@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 * Callers:
 *     ?ndisAoAcWakeWorkItem@@YAXPEAU_NDIS_WORK_ITEM@@PEAX@Z
 *     ?ndisGenericWaitWakeCallback@@YAXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 *     ?ndisMediaDisconnectComplete@@YAXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 *     ?ndisRequestNicActive@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4CallRunMode@@@Z
 *     ?ndisSetSystemPowerOnComplete@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 *     ?ndisWakeUpDevice@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisMIdleNotificationCompleteEx
 * Callees:
 *     ?ndisAoAcStartRefTimeStats@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisScheduleD0CompleteSignalWorkItem@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?NdisTraceLoggingRequestD0State@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@J@Z
 *     McTemplateK0jqx_EtwWriteTransfer
 *     WPP_RECORDER_SF_Lq
 */

__int64 __fastcall ndisRequestDevicePowerD0(struct _NDIS_MINIPORT_BLOCK *a1, enum _NDIS_MINIPORT_EVENT a2)
{
  KIRQL v4; // bp
  unsigned int SyncFlags; // eax
  __int64 v7; // rdi
  __int64 v8; // rcx
  unsigned __int32 v9; // ebp
  struct _NDIS_MINIPORT_AOAC *AoAc; // rsi
  KIRQL v11; // dl
  PKSPIN_LOCK v12; // rcx
  PVOID Context; // [rsp+20h] [rbp-28h]
  PIRP *Irp; // [rsp+28h] [rbp-20h]

  v4 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  SyncFlags = a1->SyncFlags;
  a1->MiniportThread = KeGetCurrentThread();
  if ( (SyncFlags & 2) != 0 )
  {
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v4);
    return 259LL;
  }
  else
  {
    a1->LastD0Reason = a2;
    a1->SyncFlags = SyncFlags | 2;
    KeClearEvent(&a1->PowerD0CompleteEvent);
    v7 = 0LL;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v4);
    ndisLogMiniportEvent(a1, a2);
    if ( (byte_140123103 & 4) != 0 )
    {
      LODWORD(Context) = a1->IfIndex;
      McTemplateK0jqx_EtwWriteTransfer(
        v8,
        &DevicePowerOnRequested,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        (__int64)Context,
        a1->NetLuid.Value);
    }
    _InterlockedOr((volatile signed __int32 *)&a1->InterlockedFlags, 2u);
    if ( (a1->Flags & 0x80u) != 0 )
    {
      v9 = 0;
    }
    else
    {
      v9 = PoRequestPowerIrp(a1->PhysicalDeviceObject, 2u, (POWER_STATE)1, 0LL, 0LL, 0LL);
      if ( v9 != 259 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(Irp) = v9;
          WPP_RECORDER_SF_Lq(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xEu,
            0x94u,
            (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
            Irp,
            a1);
        }
        ndisScheduleD0CompleteSignalWorkItem(a1, v9);
      }
    }
    AoAc = a1->AoAc;
    if ( AoAc )
    {
      KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1->AoAc);
      if ( *((_BYTE *)AoAc + 1081) )
      {
        v7 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      *((_QWORD *)AoAc + 105) = v7;
      ndisAoAcStartRefTimeStats(AoAc);
      KeReleaseSpinLock(v12, v11);
    }
    NdisTraceLoggingRequestD0State(a1, a2, v9);
    return v9;
  }
}
