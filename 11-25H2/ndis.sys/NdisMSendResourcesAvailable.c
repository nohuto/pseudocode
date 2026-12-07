/*
 * XREFs of NdisMSendResourcesAvailable
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMQueueWorkItem@@YAHPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_WORK_ITEM_TYPE@@PEAX@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall NdisMSendResourcesAvailable(struct _NDIS_MINIPORT_BLOCK *a1)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      3u,
      0xAu,
      (LPGUID)&WPP_51ab2d8c499231d359effe6bcd859c62_Traceguids,
      a1);
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
  _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x400000u);
  a1->MiniportThread = 0LL;
  KeReleaseSpinLockFromDpcLevel(&a1->Lock);
  if ( a1->FirstPendingPacket )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
    ndisMQueueWorkItem(a1, NdisWorkItemSend, 0LL);
    a1->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&a1->Lock);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      3u,
      0xBu,
      (LPGUID)&WPP_51ab2d8c499231d359effe6bcd859c62_Traceguids,
      a1);
  }
}
