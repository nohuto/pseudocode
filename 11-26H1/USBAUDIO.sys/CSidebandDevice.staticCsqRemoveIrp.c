/*
 * XREFs of ?staticCsqRemoveIrp@CSidebandDevice@@SAXPEAU_IO_CSQ@@PEAU_IRP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSidebandDevice::staticCsqRemoveIrp(PIO_CSQ Csq, PIRP Irp)
{
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rax

  Flink = Irp->Tail.Overlay.ListEntry.Flink;
  if ( (PVOID *)Flink->Blink != &Irp->Tail.CompletionKey + 6
    || (Blink = Irp->Tail.Overlay.ListEntry.Blink, (PVOID *)Blink->Flink != &Irp->Tail.CompletionKey + 6) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
}
