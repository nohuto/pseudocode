/*
 * XREFs of ?PmAssociatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1400068D0
 * Callers:
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000AC04 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?PartitionInsertPatch@@YAJPEAU_PARTITION_EXTENSION@@_K11@Z @ 0x1400056D4 (-PartitionInsertPatch@@YAJPEAU_PARTITION_EXTENSION@@_K11@Z.c)
 *     PmIsEqualName @ 0x14000C14C (PmIsEqualName.c)
 */

__int64 __fastcall PmAssociatePartition(struct _DEVICE_EXTENSION *a1, struct _PARTITION_EXTENSION *a2)
{
  unsigned int v2; // ebx
  char *v3; // r15
  char *v4; // rsi
  char v5; // bp
  unsigned __int64 v6; // r14
  struct _PARTITION_EXTENSION *v8; // rcx

  v2 = 0;
  v3 = (char *)a1 + 896;
  v4 = (char *)*((_QWORD *)a1 + 112);
  v5 = 0;
  v6 = 0LL;
  while ( v4 != v3 )
  {
    v6 = (unsigned __int64)(v4 - 144);
    if ( (unsigned __int8)PmIsEqualName(v4 + 72, (char *)a2 + 240) )
    {
      v5 = 1;
      break;
    }
    v4 = *(char **)v4;
  }
  v8 = (struct _PARTITION_EXTENSION *)(v6 & -(__int64)(v5 != 0));
  *((_QWORD *)a2 + 4) = v8;
  if ( v8 )
    return (unsigned int)PartitionInsertPatch(
                           v8,
                           *((_QWORD *)a2 + 29) & 0xFFFFFFFFFFFFFF00uLL,
                           *((_QWORD *)a2 + 22),
                           *((_QWORD *)a2 + 23));
  return v2;
}
