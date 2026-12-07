/*
 * XREFs of CsCompleteCanceledIrp
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CsCompleteCanceledIrp(PIO_CSQ Csq, PIRP Irp)
{
  ExFreePool(Irp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink);
  Irp->IoStatus.Status = STATUS_CANCELLED;
  Irp->IoStatus.Information = 0LL;
  IofCompleteRequest(Irp, 0);
}
