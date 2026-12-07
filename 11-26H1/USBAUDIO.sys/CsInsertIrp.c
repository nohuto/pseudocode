/*
 * XREFs of CsInsertIrp
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CsInsertIrp(_IO_CSQ *Csq, PIRP Irp)
{
  _LIST_ENTRY *CsqRemoveIrp; // r8

  CsqRemoveIrp = (_LIST_ENTRY *)Csq[1].CsqRemoveIrp;
  if ( (PIO_CSQ_INSERT_IRP *)CsqRemoveIrp->Flink != &Csq[1].CsqInsertIrp )
  {
    __fastfail(3u);
  }
  Irp->Tail.Overlay.ListEntry.Blink = CsqRemoveIrp;
  Irp->Tail.Overlay.ListEntry.Flink = (_LIST_ENTRY *)&Csq[1].CsqInsertIrp;
  CsqRemoveIrp->Flink = &Irp->Tail.Overlay.ListEntry;
  Csq[1].CsqRemoveIrp = (PIO_CSQ_REMOVE_IRP)(&Irp->Tail.CompletionKey + 6);
}
