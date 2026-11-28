/*
 * XREFs of AllocateWorkerIfNeeded @ 0x140005CBC
 * Callers:
 *     ResumeIdleTimer @ 0x140004314 (ResumeIdleTimer.c)
 *     CallbackFdoDeviceSetD0 @ 0x140005C10 (CallbackFdoDeviceSetD0.c)
 *     FdoSendSetPowerRequest @ 0x1400068D0 (FdoSendSetPowerRequest.c)
 * Callees:
 *     AllocateWorker @ 0x140006DFC (AllocateWorker.c)
 *     _guard_dispatch_icall @ 0x140014EE0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall AllocateWorkerIfNeeded(__int64 a1, void (__fastcall *a2)(__int64, _QWORD))
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( KeGetCurrentIrql() )
    return (unsigned int)AllocateWorker(a1, a2, 0LL);
  else
    a2(a1, 0LL);
  return v4;
}
