/*
 * XREFs of PoFxCompleteDevicePowerNotRequired
 * Callers:
 *     DifPoFxCompleteDevicePowerNotRequiredWrapper
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopFxAddLogEntry
 *     PopFxBugCheck
 *     PopFxQueueWorkOrder
 */

void PoFxCompleteDevicePowerNotRequired(POHANDLE Handle)
{
  int v2; // eax
  KIRQL v3; // si

  v2 = _InterlockedDecrement((volatile signed __int32 *)Handle + 10);
  if ( v2 )
  {
    if ( v2 < 0 )
    {
      PopFxBugCheck(0x613uLL, (ULONG_PTR)Handle, 0LL, 0LL);
    }
  }
  else
  {
    PopFxAddLogEntry(*((_QWORD *)Handle + 6), 0, 17, 1LL);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Handle + 50);
    if ( *((_DWORD *)Handle + 9) == 2 )
    {
      PopFxQueueWorkOrder((__int64)(Handle + 86), (ULONG_PTR)Handle);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)Handle + 50, v3);
  }
}
