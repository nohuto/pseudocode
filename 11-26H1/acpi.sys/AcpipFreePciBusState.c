/*
 * XREFs of AcpipFreePciBusState
 * Callers:
 *     IsPciBusAsyncWorker
 * Callees:
 *     <none>
 */

void __fastcall AcpipFreePciBusState(KSPIN_LOCK *a1)
{
  KIRQL v2; // al

  if ( a1 < (KSPIN_LOCK *)gPreAllocPciPool || a1 >= &gBBNResultCacheLock )
  {
    ExFreePoolWithTag(a1, 'FpcA');
  }
  else
  {
    v2 = KeAcquireSpinLockRaiseToDpc(&gPreAllocPciPoolSpinLock);
    *((_BYTE *)a1 + 136) = 0;
    KeReleaseSpinLock(&gPreAllocPciPoolSpinLock, v2);
  }
}
