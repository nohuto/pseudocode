/*
 * XREFs of PciRcec_Remove @ 0x1400308E0
 * Callers:
 *     <none>
 * Callees:
 *     PciRcecUnlink @ 0x1400303DC (PciRcecUnlink.c)
 *     PciRcecDisableInterrupts @ 0x1400304F0 (PciRcecDisableInterrupts.c)
 *     PciRcecDisconnectInterrupts @ 0x140030588 (PciRcecDisconnectInterrupts.c)
 *     PciCommitStateTransition @ 0x14006DCBC (PciCommitStateTransition.c)
 */

NTSTATUS __fastcall PciRcec_Remove(PIRP Irp, __int64 a2, __int64 a3)
{
  _DEVICE_OBJECT *v5; // rbx

  _InterlockedOr64((volatile signed __int64 *)(a3 + 88), 0x200uLL);
  PciRcecDisableInterrupts(a3);
  PciRcecDisconnectInterrupts(a3);
  if ( *(_DWORD *)(a3 + 220) == 1 )
    WheaRemoveErrorSource(*(unsigned int *)(a3 + 268));
  PciCommitStateTransition(a3, 2LL);
  PciRcecUnlink((_QWORD *)a3);
  v5 = *(_DEVICE_OBJECT **)(a3 + 40);
  IoDetachDevice(v5);
  Irp->IoStatus.Status = 0;
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  return IofCallDriver(v5, Irp);
}
