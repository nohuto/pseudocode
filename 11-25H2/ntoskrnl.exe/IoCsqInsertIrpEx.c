/*
 * XREFs of IoCsqInsertIrpEx
 * Callers:
 *     IoCsqInsertIrp
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

NTSTATUS __stdcall IoCsqInsertIrpEx(PIO_CSQ Csq, PIRP Irp, PIO_CSQ_IRP_CONTEXT Context, PVOID InsertContext)
{
  NTSTATUS v4; // esi
  PIO_CSQ v9; // rcx
  __int64 v11; // rdx
  unsigned __int8 v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v12 = 0;
  if ( Context )
  {
    Irp->Tail.Overlay.DriverContext[3] = Context;
    Context->Irp = Irp;
    Context->Csq = Csq;
    Context->Type = 1;
  }
  else
  {
    Irp->Tail.Overlay.DriverContext[3] = Csq;
  }
  Csq->ReservePointer = 0LL;
  guard_dispatch_icall_no_overrides((__int64)Csq, &v12);
  if ( Csq->Type == 3 )
  {
    v4 = guard_dispatch_icall_no_overrides((__int64)Csq, Irp, InsertContext);
    if ( v4 < 0 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    guard_dispatch_icall_no_overrides((__int64)Csq, Irp);
  }
  Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  _InterlockedExchange64((volatile __int64 *)&Irp->CancelRoutine, (__int64)IopCsqCancelRoutine);
  if ( !Irp->Cancel )
  {
LABEL_6:
    v9 = Csq;
LABEL_7:
    guard_dispatch_icall_no_overrides((__int64)v9, v12);
    return v4;
  }
  v9 = Csq;
  if ( !_InterlockedExchange64((volatile __int64 *)&Irp->CancelRoutine, 0LL) )
  {
    goto LABEL_7;
  }
  guard_dispatch_icall_no_overrides((__int64)Csq, Irp);
  if ( Context )
  {
    Context->Irp = 0LL;
  }
  v11 = v12;
  Irp->Tail.Overlay.DriverContext[3] = 0LL;
  guard_dispatch_icall_no_overrides((__int64)Csq, v11);
  guard_dispatch_icall_no_overrides((__int64)Csq, Irp);
  return v4;
}
