/*
 * XREFs of PmSetSnapshotData @ 0x14000CDB4
 * Callers:
 *     PmUpdateIds @ 0x14002413C (PmUpdateIds.c)
 *     PmSetSnapshotInfo @ 0x140024ADC (PmSetSnapshotInfo.c)
 * Callees:
 *     PmGetPartitionAttributesMbr @ 0x140005C8C (PmGetPartitionAttributesMbr.c)
 *     PmInvalidatePartitionTableCache @ 0x140006070 (PmInvalidatePartitionTableCache.c)
 *     PmSetPartitionAttributesMbr @ 0x140007338 (PmSetPartitionAttributesMbr.c)
 *     PmQueueNotificationWorkItem @ 0x14000F8C0 (PmQueueNotificationWorkItem.c)
 *     PmWritePartitionTable @ 0x14001FAA4 (PmWritePartitionTable.c)
 *     ?PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z @ 0x140024608 (-PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z.c)
 *     ?PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x1400246F0 (-PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAP.c)
 */

__int64 __fastcall PmSetSnapshotData(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        UCHAR *a3,
        unsigned int a4)
{
  int PartitionAttributesMbr; // ebx
  ULONG v9; // r8d
  ULONG v10; // eax
  bool v11; // zf
  __int64 v12; // rdx
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // rbx
  __int64 v16; // rbp
  __int64 v17; // r12
  __int64 v18; // r13
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  KSPIN_LOCK *v32; // rbp
  KIRQL v33; // bl
  struct _DEVICE_EXTENSION *v34; // rdx
  KIRQL v35; // al
  void *v36; // rcx
  KIRQL v37; // di
  __int64 v39[7]; // [rsp+20h] [rbp-38h] BYREF

  v39[0] = 0LL;
  if ( !PmVerifySnapshotData(a3, a4, 0) )
    return (unsigned int)-1073741811;
  v9 = *((_DWORD *)a3 + 3);
  *((_DWORD *)a3 + 4) = 0;
  v10 = RtlComputeCrc32(0, a3, v9);
  v11 = *((_DWORD *)a3 + 5) == 2;
  *((_DWORD *)a3 + 4) = v10;
  if ( !v11 )
  {
    v32 = (KSPIN_LOCK *)((char *)a1 + 112);
LABEL_55:
    PartitionAttributesMbr = PmWriteSnapshotData(a1, a2, (struct _DISK_SNAPSHOT_DATA *)a3, a4);
    if ( PartitionAttributesMbr >= 0 )
    {
      v35 = KeAcquireSpinLockRaiseToDpc(v32);
      v36 = (void *)*((_QWORD *)a1 + 142);
      v37 = v35;
      if ( v36 )
      {
        ExFreePoolWithTag(v36, 0);
        *((_QWORD *)a1 + 142) = 0LL;
      }
      KeReleaseSpinLock(v32, v37);
    }
    return (unsigned int)PartitionAttributesMbr;
  }
  if ( !a2->PartitionStyle )
  {
    PartitionAttributesMbr = PmGetPartitionAttributesMbr((KSPIN_LOCK *)a1, v39);
    if ( PartitionAttributesMbr < 0 )
      return (unsigned int)PartitionAttributesMbr;
    v39[0] |= 0xF000000000000000uLL;
    PartitionAttributesMbr = PmSetPartitionAttributesMbr((__int64)a1, v39[0], 0);
    if ( PartitionAttributesMbr < 0 )
      return (unsigned int)PartitionAttributesMbr;
    goto LABEL_50;
  }
  if ( a2->PartitionStyle != 1 )
  {
LABEL_50:
    v32 = (KSPIN_LOCK *)((char *)a1 + 112);
    v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    v34 = (struct _DEVICE_EXTENSION *)*((_QWORD *)a1 + 112);
    if ( v34 != (struct _DEVICE_EXTENSION *)((char *)a1 + 896) )
    {
      do
      {
        *((_DWORD *)v34 - 26) |= 0x10u;
        v34 = *(struct _DEVICE_EXTENSION **)v34;
      }
      while ( v34 != (struct _DEVICE_EXTENSION *)((char *)a1 + 896) );
      v32 = (KSPIN_LOCK *)((char *)a1 + 112);
    }
    PmQueueNotificationWorkItem(a1, "PmSetSnapshotData");
    KeReleaseSpinLock(v32, v33);
    goto LABEL_55;
  }
  v12 = 0LL;
  if ( a2->PartitionCount )
  {
    v13 = *(_QWORD *)PARTITION_BSP_GUID.Data4;
    v14 = *(_QWORD *)PARTITION_DPP_GUID.Data4;
    v15 = *(_QWORD *)&PARTITION_DPP_GUID.Data1;
    v16 = *(_QWORD *)PARTITION_BASIC_DATA_GUID.Data4;
    v17 = *(_QWORD *)&PARTITION_BASIC_DATA_GUID.Data1;
    v18 = *(_QWORD *)PARTITION_MAIN_OS_GUID.Data4;
    v19 = *(_QWORD *)PARTITION_WINDOWS_SYSTEM_GUID.Data4;
    do
    {
      v20 = *(_QWORD *)&a2->PartitionEntry[v12].Mbr.PartitionType - *(_QWORD *)&PARTITION_BSP_GUID.Data1;
      if ( !v20 )
        v20 = *(_QWORD *)a2->PartitionEntry[v12].Gpt.PartitionType.Data4 - v13;
      if ( !v20 )
        goto LABEL_44;
      v21 = *(_QWORD *)&a2->PartitionEntry[v12].Mbr.PartitionType - v15;
      if ( !v21 )
        v21 = *(_QWORD *)a2->PartitionEntry[v12].Gpt.PartitionType.Data4 - v14;
      if ( !v21 )
        goto LABEL_44;
      v22 = *(_QWORD *)&a2->PartitionEntry[v12].Mbr.PartitionType - v17;
      if ( !v22 )
        v22 = *(_QWORD *)a2->PartitionEntry[v12].Gpt.PartitionType.Data4 - v16;
      if ( !v22 )
        goto LABEL_44;
      v23 = *(_QWORD *)&a2->PartitionEntry[v12].Mbr.PartitionType - *(_QWORD *)&PARTITION_MAIN_OS_GUID.Data1;
      if ( !v23 )
        v23 = *(_QWORD *)a2->PartitionEntry[v12].Gpt.PartitionType.Data4 - v18;
      if ( !v23 )
        goto LABEL_44;
      v24 = *(_QWORD *)&a2->PartitionEntry[v12].Mbr.PartitionType - *(_QWORD *)&PARTITION_MSFT_RECOVERY_GUID.Data1;
      if ( !v24 )
        v24 = *(_QWORD *)a2->PartitionEntry[v12].Gpt.PartitionType.Data4 - *(_QWORD *)PARTITION_MSFT_RECOVERY_GUID.Data4;
      if ( !v24 )
        goto LABEL_44;
      v25 = *(_QWORD *)&a2->PartitionEntry[v12].Mbr.PartitionType - *(_QWORD *)&PARTITION_OS_DATA_GUID.Data1;
      if ( !v25 )
        v25 = *(_QWORD *)a2->PartitionEntry[v12].Gpt.PartitionType.Data4 - *(_QWORD *)PARTITION_OS_DATA_GUID.Data4;
      if ( !v25 )
        goto LABEL_44;
      v26 = *(_QWORD *)&a2->PartitionEntry[v12].Mbr.PartitionType - *(_QWORD *)&PARTITION_PRE_INSTALLED_GUID.Data1;
      if ( !v26 )
        v26 = *(_QWORD *)a2->PartitionEntry[v12].Gpt.PartitionType.Data4 - *(_QWORD *)PARTITION_PRE_INSTALLED_GUID.Data4;
      if ( !v26 )
        goto LABEL_44;
      v27 = *(_QWORD *)&a2->PartitionEntry[v12].Mbr.PartitionType - PARTITION_SERVICING_FILES_GUID;
      if ( !v27 )
        v27 = *(_QWORD *)a2->PartitionEntry[v12].Gpt.PartitionType.Data4 - 0x6A00C0A9EA8D4CAELL;
      if ( !v27 )
        goto LABEL_44;
      v28 = *(_QWORD *)&a2->PartitionEntry[v12].Mbr.PartitionType - PARTITION_SERVICING_METADATA_GUID;
      if ( !v28 )
        v28 = *(_QWORD *)a2->PartitionEntry[v12].Gpt.PartitionType.Data4 + 0x31D62D50C28FB145LL;
      if ( !v28 )
        goto LABEL_44;
      v29 = *(_QWORD *)&a2->PartitionEntry[v12].Mbr.PartitionType - PARTITION_SERVICING_RESERVE_GUID;
      if ( !v29 )
        v29 = *(_QWORD *)a2->PartitionEntry[v12].Gpt.PartitionType.Data4 - 0x146D13FEB6FF19A3LL;
      if ( !v29 )
        goto LABEL_44;
      v30 = *(_QWORD *)&a2->PartitionEntry[v12].Mbr.PartitionType - PARTITION_SERVICING_STAGING_ROOT_GUID;
      if ( !v30 )
        v30 = *(_QWORD *)a2->PartitionEntry[v12].Gpt.PartitionType.Data4 + 0x2046FB4244130C56LL;
      if ( !v30 )
        goto LABEL_44;
      v31 = *(_QWORD *)&a2->PartitionEntry[v12].Mbr.PartitionType - *(_QWORD *)&PARTITION_WINDOWS_SYSTEM_GUID.Data1;
      if ( !v31 )
        v31 = *(_QWORD *)a2->PartitionEntry[v12].Gpt.PartitionType.Data4 - v19;
      if ( !v31 )
      {
LABEL_44:
        a2->PartitionEntry[v12].Gpt.Attributes |= 0xF000000000000000uLL;
        v13 = *(_QWORD *)PARTITION_BSP_GUID.Data4;
        v14 = *(_QWORD *)PARTITION_DPP_GUID.Data4;
        v15 = *(_QWORD *)&PARTITION_DPP_GUID.Data1;
        v16 = *(_QWORD *)PARTITION_BASIC_DATA_GUID.Data4;
        v17 = *(_QWORD *)&PARTITION_BASIC_DATA_GUID.Data1;
        v18 = *(_QWORD *)PARTITION_MAIN_OS_GUID.Data4;
        v19 = *(_QWORD *)PARTITION_WINDOWS_SYSTEM_GUID.Data4;
      }
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (unsigned int)v12 < a2->PartitionCount );
  }
  PartitionAttributesMbr = PmWritePartitionTable(*((_QWORD *)a1 + 1), a2);
  if ( PartitionAttributesMbr >= 0 )
  {
    PmInvalidatePartitionTableCache((__int64)a1);
    goto LABEL_50;
  }
  return (unsigned int)PartitionAttributesMbr;
}
