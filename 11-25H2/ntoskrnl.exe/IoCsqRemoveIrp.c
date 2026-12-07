/*
 * XREFs of IoCsqRemoveIrp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

PIRP __stdcall IoCsqRemoveIrp(PIO_CSQ Csq, PIO_CSQ_IRP_CONTEXT Context)
{
  __int64 v4; // rdx
  PIRP Irp; // rdi
  __int64 v6; // rdx
  char v8; // [rsp+30h] [rbp+8h] BYREF

  Csq->ReservePointer = 0LL;
  v8 = 0;
  guard_dispatch_icall_no_overrides((__int64)Csq, &v8);
  Irp = Context->Irp;
  if ( Irp && _InterlockedExchange64((volatile __int64 *)&Irp->CancelRoutine, 0LL) )
  {
    guard_dispatch_icall_no_overrides((__int64)Csq, Irp);
    Context->Irp = 0LL;
    Irp->Tail.Overlay.DriverContext[3] = 0LL;
    LOBYTE(v6) = v8;
    guard_dispatch_icall_no_overrides((__int64)Csq, v6);
    return Irp;
  }
  else
  {
    LOBYTE(v4) = v8;
    guard_dispatch_icall_no_overrides((__int64)Csq, v4);
    return 0LL;
  }
}
