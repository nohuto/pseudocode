/*
 * XREFs of USBPORT_RhIntrEp_Insert_TxqIrp @ 0x180039E90
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     MPRH_EnableIrq @ 0x180038E24 (MPRH_EnableIrq.c)
 */

void __fastcall USBPORT_RhIntrEp_Insert_TxqIrp(struct _IO_CSQ *Csq, PIRP Irp)
{
  void **p_ReservePointer; // rdi
  _LIST_ENTRY *p_ListEntry; // rbx
  _LIST_ENTRY *v5; // rcx

  p_ReservePointer = &Csq[-77].ReservePointer;
  USBPORT_AssertSig((ULONG_PTR)&Csq[-77].ReservePointer, (int)Csq[-77].ReservePointer, 0x4F444648u);
  p_ListEntry = &Irp->Tail.Overlay.ListEntry;
  v5 = (_LIST_ENTRY *)p_ReservePointer[608];
  if ( (void **)v5->Flink != p_ReservePointer + 607 )
    __fastfail(3u);
  p_ListEntry->Blink = v5;
  p_ListEntry->Flink = (_LIST_ENTRY *)(p_ReservePointer + 607);
  v5->Flink = p_ListEntry;
  p_ReservePointer[608] = p_ListEntry;
  MPRH_EnableIrq((ULONG_PTR)p_ReservePointer, 1);
}
