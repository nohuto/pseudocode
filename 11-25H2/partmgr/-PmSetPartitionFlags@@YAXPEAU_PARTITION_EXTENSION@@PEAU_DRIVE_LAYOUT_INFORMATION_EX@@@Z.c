/*
 * XREFs of ?PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000B100
 * Callers:
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x14002B2F0 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_.c)
 * Callees:
 *     <none>
 */

void __fastcall PmSetPartitionFlags(struct _PARTITION_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  __int64 v4; // r10
  int v5; // ecx
  unsigned int *v6; // r11
  unsigned int i; // r9d
  unsigned int *v8; // rdx
  __int64 v9; // rcx
  unsigned int *v10; // r11
  unsigned int j; // r9d

  v4 = *((_QWORD *)PmControlObject + 8);
  if ( *(_BYTE *)(*((_QWORD *)a1 + 3) + 604LL) )
  {
    v5 = *((_DWORD *)a1 + 42);
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        v6 = *(unsigned int **)(v4 + 192);
        for ( i = 0; i < *v6; ++i )
        {
          v8 = &v6[7 * i + 1];
          if ( *v8 == 1 )
          {
            v9 = *((_QWORD *)v8 + 1) - *(_QWORD *)&a2->Mbr;
            if ( !v9 )
              v9 = *((_QWORD *)v8 + 2) - *(_QWORD *)a2->Gpt.DiskId.Data4;
            if ( !v9 && v8[1] == *((_DWORD *)a1 + 48) )
              goto LABEL_18;
          }
        }
      }
    }
    else
    {
      v10 = *(unsigned int **)(v4 + 192);
      for ( j = 0; j < *v10; ++j )
      {
        v8 = &v10[7 * j + 1];
        if ( !*v8 && v8[2] == a2->Mbr.Signature && v8[1] == *((_DWORD *)a1 + 48) )
        {
LABEL_18:
          *(_DWORD *)(*((_QWORD *)a1 + 1) + 48LL) |= v8[6] & 0xFFFFFFBF;
          return;
        }
      }
    }
  }
}
