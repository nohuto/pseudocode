/*
 * XREFs of DpiPendingIrpCancelQueueInsert
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DpiPendingIrpCancelQueueInsert(_IO_CSQ *Csq, PIRP Irp)
{
  _IO_CSQ *v2; // rcx
  $5F940F69EA830676E291F339BE65BA6D *p_ListEntry; // rdx
  _LIST_ENTRY *v4; // rax

  v2 = Csq + 1;
  p_ListEntry = ($5F940F69EA830676E291F339BE65BA6D *)&Irp->Tail.Overlay.ListEntry;
  v4 = *(_LIST_ENTRY **)&v2->Type;
  if ( *(_IO_CSQ **)(*(_QWORD *)&v2->Type + 8LL) != v2 )
  {
    __fastfail(3u);
  }
  p_ListEntry->ListEntry.Flink = v4;
  p_ListEntry->ListEntry.Blink = (_LIST_ENTRY *)v2;
  v4->Blink = &p_ListEntry->ListEntry;
  *(_QWORD *)&v2->Type = p_ListEntry;
}
