/*
 * XREFs of ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000AC04
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x14000B1EC (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?PmFreePending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000557C (-PmFreePending@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PartitionInsertPatch@@YAJPEAU_PARTITION_EXTENSION@@_K11@Z @ 0x1400056D4 (-PartitionInsertPatch@@YAJPEAU_PARTITION_EXTENSION@@_K11@Z.c)
 *     ?PmAssociatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1400068D0 (-PmAssociatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000AE88 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 */

__int64 __fastcall PmAssociatePartitions(KSPIN_LOCK *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  KSPIN_LOCK *v2; // r14
  int inserted; // ebp
  _QWORD **v6; // rsi
  KIRQL v7; // r15
  _QWORD *i; // rbx
  _QWORD *v9; // rdx
  __int64 v10; // rax
  _QWORD *j; // rbx
  struct _PARTITION_EXTENSION *v12; // rcx

  v2 = a1 + 14;
  inserted = 0;
  v6 = (_QWORD **)(a1 + 112);
  v7 = KeAcquireSpinLockRaiseToDpc(a1 + 14);
  for ( i = *v6; i != v6; i = (_QWORD *)*i )
  {
    v9 = i - 18;
    *(i - 14) = 0LL;
    if ( a2->PartitionStyle == 1 )
    {
      v10 = v9[25] - *(_QWORD *)&PARTITION_PATCH_GUID.Data1;
      if ( !v10 )
        v10 = v9[26] - *(_QWORD *)PARTITION_PATCH_GUID.Data4;
      if ( !v10 )
      {
        *((_DWORD *)v9 + 10) |= 0x40u;
        inserted = PmAssociatePartition((struct _DEVICE_EXTENSION *)a1, (struct _PARTITION_EXTENSION *)v9);
        if ( inserted < 0 )
        {
LABEL_15:
          KeReleaseSpinLock(v2, v7);
          goto LABEL_17;
        }
      }
    }
  }
  for ( j = *v6; j != v6; j = (_QWORD *)*j )
  {
    v12 = (struct _PARTITION_EXTENSION *)(j - 18);
    if ( (*(_DWORD *)(j - 13) & 0x40) == 0
      && *((struct _PARTITION_EXTENSION **)v12 + 41) == (struct _PARTITION_EXTENSION *)((char *)v12 + 328) )
    {
      inserted = PartitionInsertPatch(v12, 0LL, *((_QWORD *)v12 + 22), *((_QWORD *)v12 + 23));
      if ( inserted < 0 )
        goto LABEL_15;
    }
  }
  KeReleaseSpinLock(v2, v7);
  PmCommitPending((struct _DEVICE_EXTENSION *)a1, a2);
LABEL_17:
  PmFreePending(a1);
  return (unsigned int)inserted;
}
