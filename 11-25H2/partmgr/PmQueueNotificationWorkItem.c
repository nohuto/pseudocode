/*
 * XREFs of PmQueueNotificationWorkItem @ 0x14000F8C0
 * Callers:
 *     ?PmRemoveHelper@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000697C (-PmRemoveHelper@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmSetDiskAttributes @ 0x14000709C (PmSetDiskAttributes.c)
 *     PmSetPartitionAttributesMbr @ 0x140007338 (PmSetPartitionAttributesMbr.c)
 *     PmInternalIoctlQueryPartitions @ 0x140008060 (PmInternalIoctlQueryPartitions.c)
 *     PmIoctlReauctionDisk @ 0x140008458 (PmIoctlReauctionDisk.c)
 *     ?PmPowerCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x140009460 (-PmPowerCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z.c)
 *     ?PmQueryBusRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140009664 (-PmQueryBusRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmQueryRemovalRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140009790 (-PmQueryRemovalRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmQueryRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140009910 (-PmQueryRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     PmRedirectRequest @ 0x14000A810 (PmRedirectRequest.c)
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x14000B1EC (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     PmGrowPartition @ 0x14000BD2C (PmGrowPartition.c)
 *     PmSetSnapshotData @ 0x14000CDB4 (PmSetSnapshotData.c)
 *     ?PmVolumeManagerArrival@@YAJPEAU_CONTROL_EXTENSION@@PEAU_UNICODE_STRING@@@Z @ 0x14000F5CC (-PmVolumeManagerArrival@@YAJPEAU_CONTROL_EXTENSION@@PEAU_UNICODE_STRING@@@Z.c)
 * Callees:
 *     McTemplateK0qdds_EtwWriteTransfer @ 0x140002280 (McTemplateK0qdds_EtwWriteTransfer.c)
 */

__int64 __fastcall PmQueueNotificationWorkItem(__int64 a1, const char *a2, __int64 a3)
{
  NTSTATUS v3; // edi
  struct _IO_WORKITEM *v6; // rcx

  v3 = 0;
  if ( !*(_BYTE *)(a1 + 816) )
  {
    if ( (*(_DWORD *)(a1 + 512) & 2) != 0 )
    {
      v3 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 120), *(PVOID *)(a1 + 848), File, 1u, 0x20u);
      if ( v3 >= 0 )
      {
        KeClearEvent((PRKEVENT)(a1 + 824));
        v6 = *(struct _IO_WORKITEM **)(a1 + 848);
        *(_BYTE *)(a1 + 816) = 1;
        IoQueueWorkItem(v6, (PIO_WORKITEM_ROUTINE)PmNotificationWorkItem, CriticalWorkQueue, 0LL);
      }
    }
    else
    {
      v3 = -1073741661;
    }
  }
  if ( (Microsoft_Windows_PartitionEnableBits & 4) != 0 )
    McTemplateK0qdds_EtwWriteTransfer(a1, (__int64)a2, a3, *(_DWORD *)(a1 + 168), *(_DWORD *)(a1 + 512), v3, a2);
  return (unsigned int)v3;
}
