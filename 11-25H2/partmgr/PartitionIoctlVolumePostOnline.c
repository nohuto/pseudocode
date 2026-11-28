/*
 * XREFs of PartitionIoctlVolumePostOnline @ 0x140007FF0
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400040D0 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmDecrementPendingPartitionsCount @ 0x14000BA80 (PmDecrementPendingPartitionsCount.c)
 */

__int64 __fastcall PartitionIoctlVolumePostOnline(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  KIRQL v3; // al

  v1 = *(_QWORD *)(a1 + 64);
  v2 = 0;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v1 + 24) + 112LL));
  if ( (*(_DWORD *)(v1 + 40) & 2) != 0 )
  {
    v2 = 1;
    *(_DWORD *)(v1 + 40) &= ~2u;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v1 + 24) + 112LL), v3);
  PmDecrementPendingPartitionsCount(*(_QWORD *)(v1 + 24), v2);
  return 0LL;
}
