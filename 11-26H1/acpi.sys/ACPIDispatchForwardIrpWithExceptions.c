/*
 * XREFs of ACPIDispatchForwardIrpWithExceptions
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDispatchForwardIrp
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIDispatchForwardIrpWithExceptions(ULONG_PTR BugCheckParameter3, PIRP Irp)
{
  if ( (*(_BYTE *)(ACPIInternalGetDeviceExtension(BugCheckParameter3) + 8) & 0x60) != 0x60
    || Irp->Tail.Overlay.CurrentStackLocation->MajorFunction != 18 )
  {
    return ACPIDispatchForwardIrp(BugCheckParameter3, Irp);
  }
  Irp->IoStatus.Status = 0;
  IofCompleteRequest(Irp, 0);
  return 0LL;
}
