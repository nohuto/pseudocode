/*
 * XREFs of IoCsqRemoveNextIrp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeReleaseSpinLock
 */

PIRP __stdcall IoCsqRemoveNextIrp(PIO_CSQ Csq, PVOID PeekContext)
{
  __int64 v4; // rdx
  PIO_CSQ v5; // rcx
  __int64 v6; // rax
  IRP *v7; // rbx
  _QWORD *v8; // rax
  KIRQL v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0;
  Csq->ReservePointer = 0LL;
  guard_dispatch_icall_no_overrides((__int64)Csq, &v10);
  v4 = 0LL;
  v5 = Csq;
  do
  {
    v6 = guard_dispatch_icall_no_overrides((__int64)v5, v4, PeekContext);
    v7 = (IRP *)v6;
    v5 = Csq;
    if ( !v6 )
    {
      if ( (void (__stdcall *)(PKSPIN_LOCK, KIRQL))Csq->CsqReleaseLock == KeReleaseSpinLock )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)&Csq->Type, v10);
      }
      else
      {
        guard_dispatch_icall_no_overrides((__int64)Csq, v10);
      }
      return 0LL;
    }
    v4 = v6;
  }
  while ( !_InterlockedExchange64((volatile __int64 *)(v6 + 104), 0LL) );
  guard_dispatch_icall_no_overrides((__int64)Csq, v6);
  v8 = v7->Tail.Overlay.DriverContext[3];
  if ( *(_DWORD *)v8 == 1 )
  {
    v8[1] = 0LL;
  }
  v7->Tail.Overlay.DriverContext[3] = 0LL;
  if ( (void (__stdcall *)(PKSPIN_LOCK, KIRQL))Csq->CsqReleaseLock == KeReleaseSpinLock )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&Csq->Type, v10);
  }
  else
  {
    guard_dispatch_icall_no_overrides((__int64)Csq, v10);
  }
  return v7;
}
