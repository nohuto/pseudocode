/*
 * XREFs of PmGetDriveGeometry @ 0x14002A294
 * Callers:
 *     ?PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z @ 0x14001F2D0 (-PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z.c)
 *     ?PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z @ 0x1400238F4 (-PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z.c)
 *     ?PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140024380 (-PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x1400246F0 (-PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAP.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x140027F64 (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     ?PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x140029EEC (-PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SN.c)
 *     ?PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEAK@Z @ 0x14002A108 (-PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEA.c)
 * Callees:
 *     Feature_1133667640__private_IsEnabledDeviceUsageNoInline @ 0x14000A1F0 (Feature_1133667640__private_IsEnabledDeviceUsageNoInline.c)
 *     PmSendDeviceControl @ 0x140029614 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmGetDriveGeometry(_DEVICE_OBJECT *a1, _DWORD *a2)
{
  NTSTATUS v3; // ebx
  unsigned int v4; // edx

  v3 = PmSendDeviceControl(a1, 0x70000u, 0LL, 0, a2, 0x18u, 0);
  if ( v3 >= 0 )
  {
    if ( (unsigned int)Feature_1133667640__private_IsEnabledDeviceUsageNoInline() )
    {
      v4 = a2[5];
      if ( v4 < 0x200 || ((v4 - 1) & v4) != 0 )
        return (unsigned int)-1073741804;
    }
  }
  return (unsigned int)v3;
}
