/*
 * XREFs of IopIoRingCompleteIrp
 * Callers:
 *     IopCompleteRequest
 *     IopfCompleteRequest
 *     IopSynchronousServiceTail
 * Callees:
 *     IopCompleteIoRingEntry
 *     IopDequeueIrpFromFileObject
 *     IopDequeueIrpFromThread
 *     IopDropIrp
 *     IopMcReleaseMdl
 *     IopProcessBufferedIoCompletion
 *     IopUpdateIrpTransferCount
 *     ObfDereferenceObjectWithTag
 */

void __fastcall IopIoRingCompleteIrp(PIRP Irp, ULONG_PTR a2, KPRIORITY a3)
{
  volatile signed __int64 *v3; // rsi
  void *v4; // rbp

  v3 = 0LL;
  v4 = (void *)((unsigned __int64)Irp->Overlay.AsynchronousParameters.UserApcContext & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (Irp->Flags & 0x2000) != 0 )
  {
    v3 = (volatile signed __int64 *)(Irp->Overlay.AllocationSize.QuadPart & 0xFFFFFFFFFFFFFFF9uLL);
  }
  IopProcessBufferedIoCompletion((__int64)Irp);
  if ( a2 )
  {
    *(_DWORD *)(a2 + 56) = Irp->IoStatus.Status;
  }
  IopUpdateIrpTransferCount((__int64)Irp, v3);
  if ( (Irp->Flags & 0x2000) != 0 )
  {
    IopDequeueIrpFromFileObject((__int64)Irp, a2);
  }
  else
  {
    IopDequeueIrpFromThread(Irp);
  }
  IopCompleteIoRingEntry((__int64)v4, (__int64)Irp->UserIosb, &Irp->IoStatus.0, a3);
  if ( (*(_DWORD *)(&Irp->Overlay.AllocationSize + 1) & 1) != 0 )
  {
    IopMcReleaseMdl(Irp->MdlAddress, a3);
    Irp->MdlAddress = 0LL;
  }
  ObfDereferenceObjectWithTag(v4, 'IRoI');
  Irp->Flags &= ~0x200000u;
  IopDropIrp(Irp, a2);
}
