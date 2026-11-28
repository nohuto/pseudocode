/*
 * XREFs of PartitionLength @ 0x1400048C0
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000AE88 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x14000DC34 (-PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmPartitionChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x14000E62C (-PmPartitionChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmTakePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@E@Z @ 0x14000F404 (-PmTakePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@E@Z.c)
 *     PartitionIoctlGetPartitionInfo @ 0x14001FCA4 (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x140028440 (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlBandmgmt @ 0x140028A50 (PartitionIoctlBandmgmt.c)
 *     PartitionIoctlGetLengthInfo @ 0x140029120 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlDsm @ 0x14002B610 (PartitionIoctlDsm.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionLength(__int64 a1, char a2)
{
  __int64 v2; // rax
  _QWORD *v3; // rax

  v2 = 312LL;
  if ( !a2 )
    v2 = 328LL;
  v3 = (_QWORD *)(a1 + v2);
  if ( (_QWORD *)*v3 == v3 )
    return 0LL;
  else
    return *(_QWORD *)(v3[1] + 16LL) + *(_QWORD *)(v3[1] + 32LL);
}
