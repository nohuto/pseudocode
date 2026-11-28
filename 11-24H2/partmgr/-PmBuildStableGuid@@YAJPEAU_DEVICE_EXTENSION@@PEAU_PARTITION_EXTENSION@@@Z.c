/*
 * XREFs of ?PmBuildStableGuid@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x140023048
 * Callers:
 *     ?PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@@Z @ 0x14000B2C8 (-PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORM.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x14002B2F0 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmBuildStableGuid(struct _DEVICE_EXTENSION *a1, struct _PARTITION_EXTENSION *a2)
{
  int v2; // eax
  unsigned int v3; // r8d
  UUID *v4; // rcx
  __int64 v5; // rax

  v2 = *((_DWORD *)a1 + 128);
  v3 = 0;
  v4 = (UUID *)((char *)a2 + 64);
  if ( (v2 & 0x4000) != 0 )
  {
    return (unsigned int)ExUuidCreate(v4);
  }
  else
  {
    v5 = 216LL;
    if ( *((_DWORD *)a2 + 42) != 1 )
      v5 = 208LL;
    *v4 = *(UUID *)((char *)a2 + v5);
  }
  return v3;
}
