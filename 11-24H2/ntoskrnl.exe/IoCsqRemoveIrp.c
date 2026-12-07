/*
 * XREFs of IoCsqRemoveIrp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

PIRP __stdcall IoCsqRemoveIrp(PIO_CSQ Csq, PIO_CSQ_IRP_CONTEXT Context)
{
  PIRP Irp; // rdi

  Csq->ReservePointer = 0LL;
  guard_dispatch_icall_no_overrides(Csq);
  Irp = Context->Irp;
  if ( Irp && _InterlockedExchange64((volatile __int64 *)&Irp->CancelRoutine, 0LL) )
  {
    guard_dispatch_icall_no_overrides(Csq);
    Context->Irp = 0LL;
    Irp->Tail.Overlay.DriverContext[3] = 0LL;
    guard_dispatch_icall_no_overrides(Csq);
    return Irp;
  }
  else
  {
    guard_dispatch_icall_no_overrides(Csq);
    return 0LL;
  }
}
