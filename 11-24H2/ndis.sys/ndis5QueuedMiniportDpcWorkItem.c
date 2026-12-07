/*
 * XREFs of ndis5QueuedMiniportDpcWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ndisMDpc
 *     ndisMDpcX
 */

void __fastcall ndis5QueuedMiniportDpcWorkItem(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_MINIPORT_INTERRUPT *Interrupt; // rsi
  KIRQL v3; // di
  __int64 Flags; // rcx

  Interrupt = a1->Interrupt;
  v3 = KfRaiseIrql(2u);
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
  _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xFDFFFFFF);
  a1->MiniportThread = 0LL;
  KeReleaseSpinLockFromDpcLevel(&a1->Lock);
  Flags = a1->Flags;
  if ( (Flags & 0x40000) != 0 )
  {
    ndisMDpcX(Flags, (__int64)Interrupt);
  }
  else
  {
    ndisMDpc(Flags, (__int64)Interrupt);
  }
  if ( v3 != 2 )
  {
    KeLowerIrql(v3);
  }
  ndisDereferenceMiniport(a1, 0x4Eu);
}
