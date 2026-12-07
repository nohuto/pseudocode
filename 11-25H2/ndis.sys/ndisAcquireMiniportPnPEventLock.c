/*
 * XREFs of ?ndisAcquireMiniportPnPEventLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_KEVENT@@@Z
 * Callers:
 *     ?ndisPnPNotifyAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisPnPNotifyBindingUnlocked@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 */

void __fastcall ndisAcquireMiniportPnPEventLock(struct _NDIS_MINIPORT_BLOCK *a1, struct _KEVENT *a2)
{
  KIRQL v4; // si
  unsigned int i; // ecx
  _KEVENT *PnPEventLockEvent; // rbp

  KeInitializeEvent(a2, NotificationEvent, 0);
  v4 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  a1->MiniportThread = KeGetCurrentThread();
  for ( i = a1->SyncFlags; (i & 8) != 0; i = a1->SyncFlags )
  {
    PnPEventLockEvent = a1->PnPEventLockEvent;
    if ( !PnPEventLockEvent )
    {
      KeClearEvent(a2);
      a1->PnPEventLockEvent = a2;
      PnPEventLockEvent = a2;
    }
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v4);
    ndisWaitForKernelObject(PnPEventLockEvent);
    v4 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
    a1->MiniportThread = KeGetCurrentThread();
  }
  a1->MiniportThread = 0LL;
  a1->SyncFlags = i | 8;
  KeReleaseSpinLock(&a1->Lock, v4);
}
