/*
 * XREFs of ?staticCsqPeekNextIrp@CSidebandDevice@@SAPEAU_IRP@@PEAU_IO_CSQ@@PEAU2@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_LIST_ENTRY **__fastcall CSidebandDevice::staticCsqPeekNextIrp(
        PIO_CSQ Csq,
        PIRP Irp,
        $5F940F69EA830676E291F339BE65BA6D *PeekContext)
{
  $5F940F69EA830676E291F339BE65BA6D *p_ListEntry; // rcx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY **result; // rax

  p_ListEntry = PeekContext;
  if ( Irp )
  {
    p_ListEntry = ($5F940F69EA830676E291F339BE65BA6D *)&Irp->Tail.Overlay.ListEntry;
  }
  Flink = p_ListEntry->ListEntry.Flink;
  result = 0LL;
  if ( Flink != (_LIST_ENTRY *)PeekContext )
  {
    return &Flink[-11].Blink;
  }
  return result;
}
