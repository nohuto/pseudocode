/*
 * XREFs of CsPeekNextIrp
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_LIST_ENTRY **__fastcall CsPeekNextIrp(char *Csq, PIRP Irp, PVOID PeekContext)
{
  _LIST_ENTRY *v3; // r8
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY **result; // rax

  v3 = (_LIST_ENTRY *)(Csq + 72);
  if ( Irp )
  {
    Flink = Irp->Tail.Overlay.ListEntry.Flink;
  }
  else
  {
    Flink = v3->Flink;
  }
  result = 0LL;
  if ( Flink != v3 )
  {
    return &Flink[-11].Blink;
  }
  return result;
}
