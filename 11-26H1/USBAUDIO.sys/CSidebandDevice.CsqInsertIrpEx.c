/*
 * XREFs of ?CsqInsertIrpEx@CSidebandDevice@@AEAAJPEAU_IO_CSQ@@PEAU_IRP@@PEAX@Z
 * Callers:
 *     ?staticCsqInsertIrpEx@CSidebandDevice@@SAJPEAU_IO_CSQ@@PEAU_IRP@@PEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSidebandDevice::CsqInsertIrpEx(
        CSidebandDevice *this,
        struct _IO_CSQ *a2,
        struct _IRP *a3,
        _LIST_ENTRY *a4)
{
  _LIST_ENTRY *Blink; // rdx

  Blink = a4->Blink;
  if ( Blink->Flink != a4 )
  {
    __fastfail(3u);
  }
  a3->Tail.Overlay.ListEntry.Blink = Blink;
  a3->Tail.Overlay.ListEntry.Flink = a4;
  Blink->Flink = &a3->Tail.Overlay.ListEntry;
  a4->Blink = &a3->Tail.Overlay.ListEntry;
  KeReleaseSemaphore((PRKSEMAPHORE)((char *)this + 200), 0, 1, 0);
  return 259LL;
}
