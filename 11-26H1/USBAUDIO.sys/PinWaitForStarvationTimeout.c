/*
 * XREFs of PinWaitForStarvationTimeout
 * Callers:
 *     PinWaitForStarvation
 *     USBCaptureResetWorker
 *     USBType1StateChangePin
 * Callees:
 *     <none>
 */

__int64 __fastcall PinWaitForStarvationTimeout(PKSPIN a1, LARGE_INTEGER *a2)
{
  char *Context; // rbx
  KSPIN_LOCK *v4; // rdi
  KIRQL v5; // al
  KIRQL v6; // si
  unsigned int v7; // ebx

  Context = (char *)a1->Context;
  v4 = (KSPIN_LOCK *)(Context + 112);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 14);
  v6 = v5;
  if ( *((_DWORD *)Context + 14) )
  {
    KeResetEvent((PRKEVENT)Context + 5);
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 14, v6);
    return (unsigned int)KeWaitForSingleObject(Context + 120, Executive, 0, 0, a2);
  }
  else
  {
    v7 = 0;
    KeReleaseSpinLock(v4, v5);
  }
  return v7;
}
