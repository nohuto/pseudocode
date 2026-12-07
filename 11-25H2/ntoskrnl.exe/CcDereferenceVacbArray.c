/*
 * XREFs of CcDereferenceVacbArray
 * Callers:
 *     CcUnmapInactiveViewsInternal
 * Callees:
 *     CcFreeVacbArray
 *     CcRemoveVacbArray
 *     KeAcquireQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeReleaseQueuedSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 */

void __fastcall CcDereferenceVacbArray(unsigned int *a1, char a2)
{
  KIRQL v2; // bl
  unsigned int v5; // eax
  unsigned int v6; // eax

  v2 = 0;
  if ( !a2 )
  {
    v2 = KeAcquireQueuedSpinLock(4uLL);
  }
  v5 = a1[1];
  if ( !v5 )
  {
    KeBugCheckEx(0x34u, 0x1A5uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v6 = v5 - 1;
  a1[1] = v6;
  if ( !a2 )
  {
    if ( v6 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer
                                                                     + 64));
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
      }
      __writecr8(v2);
    }
    else
    {
      CcRemoveVacbArray(a1);
      KeReleaseQueuedSpinLock(4uLL, v2);
      CcFreeVacbArray(a1);
    }
  }
}
