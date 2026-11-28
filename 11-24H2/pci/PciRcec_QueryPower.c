/*
 * XREFs of PciRcec_QueryPower @ 0x140030940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciRcec_QueryPower(PIRP Irp, __int64 a2, __int64 a3)
{
  Irp->IoStatus.Status = 0;
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  return IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 40), Irp);
}
