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
  char *Context; // rsi
  unsigned int v4; // ebx
  KIRQL v5; // al
  KIRQL v6; // bp

  Context = (char *)a1->Context;
  v4 = 0;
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
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 14, v5);
  }
  return v4;
}
