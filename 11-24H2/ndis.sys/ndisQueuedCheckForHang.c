/*
 * XREFs of ?ndisQueuedCheckForHang@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisClearBusy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisMInvokeCheckForHang@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMResetMiniportInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_RESET_REASON@@@Z
 *     ?ndisSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisSetWakeUpTimer@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     Feature_CFHCancelTimerFix__private_IsEnabledDeviceUsageNoInline
 *     ndisMIsOidTimedOut
 */

void __fastcall ndisQueuedCheckForHang(struct _NDIS_MINIPORT_BLOCK *a1)
{
  bool v1; // zf
  char v3; // di
  unsigned __int8 v4; // bp
  KIRQL v5; // al
  void *MiniportAdapterContext; // rcx
  KIRQL v7; // si
  int v8; // esi
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1->SelectiveSuspend == 0LL;
  v3 = 1;
  NewIrql = 0;
  if ( !v1 && !ndisSetBusyAsync((__int64)a1, 1, 0x31u, 0LL, 0) )
  {
    v3 = 0;
    goto LABEL_14;
  }
  if ( a1->MajorNdisVersion < 6u )
  {
    v5 = KfRaiseIrql(2u);
    MiniportAdapterContext = a1->MiniportAdapterContext;
    v7 = v5;
    NewIrql = v5;
    v4 = a1->DriverHandle->MiniportCharacteristics.Ndis50Chars.CheckForHangHandler(MiniportAdapterContext);
    if ( v7 != 2 )
    {
      KeLowerIrql(v7);
    }
  }
  else
  {
    v4 = ndisMInvokeCheckForHang(a1);
  }
  v8 = v4 != 0 ? 2 : 0;
  if ( a1->SelectiveSuspend )
  {
    ndisClearBusy(a1, 1, 49);
  }
  if ( !v4 )
  {
    if ( !ndisMIsOidTimedOut((__int64)a1) )
    {
      goto LABEL_14;
    }
    v8 = 1;
  }
  ndisMResetMiniportInternal((__int64)a1, v8);
LABEL_14:
  if ( (unsigned int)Feature_CFHCancelTimerFix__private_IsEnabledDeviceUsageNoInline() )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    KeSetEvent(&a1->CFHCompletedEvent, 0, 0);
    _InterlockedExchange(&a1->CFHWorkItemQueued, 0);
    if ( !v3 )
    {
LABEL_22:
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(&a1->Lock, NewIrql);
      goto LABEL_23;
    }
LABEL_19:
    if ( (a1->Flags & 0x80000000) == 0 && (a1->PnPFlags & 0x20080000) == 0 )
    {
      ndisSetWakeUpTimer(a1);
    }
    goto LABEL_22;
  }
  KeSetEvent(&a1->CFHCompletedEvent, 0, 0);
  _InterlockedExchange(&a1->CFHWorkItemQueued, 0);
  if ( v3 )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    goto LABEL_19;
  }
LABEL_23:
  ndisDereferenceMiniport(a1, 0x53u);
}
