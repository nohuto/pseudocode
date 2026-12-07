/*
 * XREFs of CsPeekNextIrp
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_LIST_ENTRY **__fastcall CsPeekNextIrp(char *Csq, PIRP Irp, PVOID PeekContext)
{
  __int64 v3; // r8
  _LIST_ENTRY *v4; // r9
  _LIST_ENTRY *Flink; // rax

  v3 = 0LL;
  v4 = (_LIST_ENTRY *)(Csq + 72);
  if ( Irp )
  {
    Flink = Irp->Tail.Overlay.ListEntry.Flink;
  }
  else
  {
    Flink = v4->Flink;
  }
  if ( Flink != v4 )
  {
    return &Flink[-11].Blink;
  }
  return (_LIST_ENTRY **)v3;
}
