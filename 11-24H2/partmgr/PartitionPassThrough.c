/*
 * XREFs of PartitionPassThrough @ 0x140004460
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400040D0 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     PartitionIoctlVerify @ 0x140007EF0 (PartitionIoctlVerify.c)
 *     PartitionIoctlQueryProperty @ 0x1400287E0 (PartitionIoctlQueryProperty.c)
 *     PartitionIoctlBandmgmt @ 0x140028A50 (PartitionIoctlBandmgmt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionPassThrough(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  KIRQL v4; // al
  void *v5; // rsi
  KIRQL v6; // bl
  unsigned __int32 v7; // ebx

  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  v3 = *(_QWORD *)(a1 + 64);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v3 + 24) + 112LL));
  v5 = *(void **)(v3 + 16);
  v6 = v4;
  ObfReferenceObject(v5);
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v3 + 24) + 112LL), v6);
  v7 = IofCallDriver((PDEVICE_OBJECT)v5, (PIRP)a2);
  ObfDereferenceObject(v5);
  return v7;
}
