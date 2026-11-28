/*
 * XREFs of ?PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@@Z @ 0x14000B2C8
 * Callers:
 *     ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000B434 (-PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z @ 0x140005834 (-PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z.c)
 *     PartitionReleaseRundownExclusive @ 0x140006624 (PartitionReleaseRundownExclusive.c)
 *     PartitionAcquireRundownExclusive @ 0x140006DA4 (PartitionAcquireRundownExclusive.c)
 *     ?PmBuildUniqueId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x14000AD44 (-PmBuildUniqueId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmBuildStableGuid@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x140023048 (-PmBuildStableGuid@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmUpdatePartition(
        struct _DEVICE_EXTENSION *a1,
        struct _PARTITION_EXTENSION *a2,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a3,
        int a4,
        struct _PARTITION_INFORMATION_EX *a5)
{
  struct _PARTITION_INFORMATION_EX *v5; // rsi
  int v9; // r14d
  int v10; // r13d
  KIRQL v11; // al
  PDEVICE_OBJECT AttachedDeviceReference; // rbx
  KIRQL v13; // al

  v5 = (struct _PARTITION_INFORMATION_EX *)((char *)a2 + 168);
  v9 = 0;
  v10 = PmVerifyPropertyChange(a5, (struct _PARTITION_INFORMATION_EX *)((char *)a2 + 168));
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
  *((_DWORD *)a2 + 10) |= v10;
  *((_DWORD *)a2 + 40) = a4;
  *v5 = *a5;
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v11);
  AttachedDeviceReference = IoGetAttachedDeviceReference(*((PDEVICE_OBJECT *)a1 + 1));
  if ( AttachedDeviceReference != *((PDEVICE_OBJECT *)a2 + 2) )
  {
    PartitionAcquireRundownExclusive((__int64)a2);
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    AttachedDeviceReference = (PDEVICE_OBJECT)_InterlockedExchange64(
                                                (volatile __int64 *)a2 + 2,
                                                (__int64)AttachedDeviceReference);
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v13);
    PartitionReleaseRundownExclusive((__int64)a2);
  }
  ObfDereferenceObject(AttachedDeviceReference);
  if ( (v10 & 0x20) != 0 )
  {
    v9 = PmBuildStableGuid(a1, a2);
    if ( v9 >= 0 )
      return (unsigned int)PmBuildUniqueId(a1, a2);
  }
  return (unsigned int)v9;
}
