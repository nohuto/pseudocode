/*
 * XREFs of ?ndisSendCompleteWithPause@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall ndisSendCompleteWithPause(struct _NDIS_OPEN_BLOCK *a1, struct _NDIS_PACKET *a2, int a3)
{
  unsigned int v4; // edx
  bool v5; // bp
  __int64 v8; // rcx
  KIRQL v9; // al
  int v10; // edx
  bool v11; // zf

  v4 = *(_DWORD *)&a2[-1].ProtocolReserved[4];
  v5 = 0;
  if ( v4 >= ndisPacketStackSize )
  {
    v8 = 24LL;
  }
  else
  {
    v8 = (__int64)&(&a2->Private.Head)[6 * (v4 - (unsigned __int64)ndisPacketStackSize)];
  }
  *(_DWORD *)&a2[-1].ProtocolReserved[4] = v4 - 1;
  *(_DWORD *)v8 = 0;
  v9 = KeAcquireSpinLockRaiseToDpc(&a1->PnPStateLock._NDIS_COMMON_OPEN_BLOCK::SpinLock);
  v10 = a1->OutstandingSends - 1;
  a1->PnPStateLock.OldIrql = v9;
  v11 = a1->PnPState == Ndis5StatePaused;
  a1->OutstandingSends = v10;
  if ( v11 )
  {
    v5 = v10 == 0;
  }
  KeReleaseSpinLock(&a1->PnPStateLock._NDIS_COMMON_OPEN_BLOCK::SpinLock, v9);
  a1->ProtSendCompleteHandler(a1->SendCompleteNdisPacketContext, a2, a3);
  if ( v5 )
  {
    KeSetEvent(&a1->PauseEvent.Event, 0, 0);
  }
  ndisMDereferenceOpenUnlocked(a1, 9u);
}
