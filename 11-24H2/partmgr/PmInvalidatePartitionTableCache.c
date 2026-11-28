/*
 * XREFs of PmInvalidatePartitionTableCache @ 0x140006070
 * Callers:
 *     ?PmOfflineDiskWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x140009390 (-PmOfflineDiskWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 *     ?PmPropagateVerify@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x140009550 (-PmPropagateVerify@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmGrowPartition @ 0x14000BD2C (PmGrowPartition.c)
 *     PmSetSnapshotData @ 0x14000CDB4 (PmSetSnapshotData.c)
 *     PartitionIoctlGetPartitionInfo @ 0x14001FCA4 (PartitionIoctlGetPartitionInfo.c)
 *     PmIoctlSetDiskAttributes @ 0x140020EA0 (PmIoctlSetDiskAttributes.c)
 *     PmIoctlUpdateDriveSize @ 0x140021374 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1400213FC (PmIoctlUpdateProperties.c)
 *     PmCreateDisk @ 0x1400233B4 (PmCreateDisk.c)
 *     PmSetDriveLayoutEx @ 0x140023410 (PmSetDriveLayoutEx.c)
 *     PmSetPartitionInformationEx @ 0x1400234A8 (PmSetPartitionInformationEx.c)
 *     ?PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140024380 (-PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x140028440 (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlGetLengthInfo @ 0x140029120 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x14002A448 (PartitionIoctlGetPartitionAttributes.c)
 * Callees:
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall PmInvalidatePartitionTableCache(__int64 a1)
{
  KIRQL v2; // al
  void *v3; // rcx
  KIRQL v4; // si
  void *v5; // rcx
  void *v6; // rcx
  _DEVICE_OBJECT *v7; // rcx
  int NotificationStructure; // [rsp+20h] [rbp-38h] BYREF
  GUID v10; // [rsp+24h] [rbp-34h]
  int v11; // [rsp+34h] [rbp-24h]
  __int64 v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+40h] [rbp-18h]
  int v14; // [rsp+44h] [rbp-14h]

  v11 = 0;
  v14 = 0;
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
  v3 = *(void **)(a1 + 1136);
  v4 = v2;
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    *(_QWORD *)(a1 + 1136) = 0LL;
  }
  v5 = *(void **)(a1 + 1128);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    *(_QWORD *)(a1 + 1128) = 0LL;
  }
  v6 = *(void **)(a1 + 1104);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    *(_QWORD *)(a1 + 1104) = 0LL;
    *(_DWORD *)(a1 + 512) &= ~0x8000u;
  }
  *(_DWORD *)(a1 + 1112) = 0;
  *(_QWORD *)(a1 + 1120) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 112), v4);
  v12 = 0LL;
  v13 = -1;
  v7 = *(_DEVICE_OBJECT **)(a1 + 24);
  v10 = GUID_IO_DISK_LAYOUT_CHANGE;
  NotificationStructure = 2359297;
  return IoReportTargetDeviceChangeAsynchronous(v7, &NotificationStructure, 0LL, 0LL);
}
