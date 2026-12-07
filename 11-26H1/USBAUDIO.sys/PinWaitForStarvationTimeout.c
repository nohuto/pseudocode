/*
 * XREFs of PinWaitForStarvationTimeout
 * Callers:
 *     PinWaitForStarvation
 *     USBCaptureResetWorker
 *     USBType1StateChangePin
 * Callees:
 *     <none>
 */

__int64 __fastcall PinWaitForStarvationTimeout(__int64 a1, LARGE_INTEGER *a2)
{
  __int64 v2; // rbx
  KSPIN_LOCK *v4; // rdi
  KIRQL v5; // al
  KIRQL v6; // si
  unsigned int v7; // ebx

  v2 = *(_QWORD *)(a1 + 16);
  v4 = (KSPIN_LOCK *)(v2 + 112);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
  v6 = v5;
  if ( *(_DWORD *)(v2 + 56) )
  {
    KeResetEvent((PRKEVENT)(v2 + 120));
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v6);
    return (unsigned int)KeWaitForSingleObject((PVOID)(v2 + 120), Executive, 0, 0, a2);
  }
  else
  {
    v7 = 0;
    KeReleaseSpinLock(v4, v5);
  }
  return v7;
}
