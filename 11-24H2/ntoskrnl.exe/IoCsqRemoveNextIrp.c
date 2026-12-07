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
  PIO_CSQ v3; // rcx
  __int64 v4; // rax
  IRP *v5; // rbx
  _QWORD *v6; // rax

  Csq->ReservePointer = 0LL;
  guard_dispatch_icall_no_overrides(Csq);
  v3 = Csq;
  do
  {
    v4 = guard_dispatch_icall_no_overrides(v3);
    v5 = (IRP *)v4;
    v3 = Csq;
    if ( !v4 )
    {
      if ( (void (__stdcall *)(PKSPIN_LOCK, KIRQL))Csq->CsqReleaseLock == KeReleaseSpinLock )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)&Csq->Type, 0);
      }
      else
      {
        guard_dispatch_icall_no_overrides(Csq);
      }
      return 0LL;
    }
  }
  while ( !_InterlockedExchange64((volatile __int64 *)(v4 + 104), 0LL) );
  guard_dispatch_icall_no_overrides(Csq);
  v6 = v5->Tail.Overlay.DriverContext[3];
  if ( *(_DWORD *)v6 == 1 )
  {
    v6[1] = 0LL;
  }
  v5->Tail.Overlay.DriverContext[3] = 0LL;
  if ( (void (__stdcall *)(PKSPIN_LOCK, KIRQL))Csq->CsqReleaseLock == KeReleaseSpinLock )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&Csq->Type, 0);
  }
  else
  {
    guard_dispatch_icall_no_overrides(Csq);
  }
  return v5;
}
