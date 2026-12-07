/*
 * XREFs of ExInterlockedExtendZone
 * Callers:
 *     <none>
 * Callees:
 *     ExExtendZone
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

NTSTATUS __stdcall ExInterlockedExtendZone(PZONE_HEADER Zone, PVOID Segment, ULONG SegmentSize, PKSPIN_LOCK Lock)
{
  KIRQL v8; // di
  NTSTATUS v9; // ebx

  v8 = KeAcquireSpinLockRaiseToDpc(Lock);
  v9 = ExExtendZone(Zone, Segment, SegmentSize);
  KeReleaseSpinLock(Lock, v8);
  return v9;
}
