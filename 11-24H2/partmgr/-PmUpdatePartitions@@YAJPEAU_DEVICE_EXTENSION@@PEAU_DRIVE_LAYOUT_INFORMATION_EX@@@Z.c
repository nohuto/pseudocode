/*
 * XREFs of ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000B434
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x14000B1EC (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x1400058EC (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 *     ?IsContainer@SC_PART_ENTRY@@QEAAEXZ @ 0x140005DE0 (-IsContainer@SC_PART_ENTRY@@QEAAEXZ.c)
 *     ?PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@@Z @ 0x14000B2C8 (-PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORM.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x14002B2F0 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_.c)
 */

__int64 __fastcall PmUpdatePartitions(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  char *v2; // r15
  struct _DEVICE_EXTENSION *v3; // rsi
  DWORD *p_PartitionCount; // rbp
  char *v7; // rdi
  unsigned int v8; // r11d
  __int64 i; // r10
  SC_PART_ENTRY *v10; // rcx
  int v11; // r10d
  struct _DRIVE_LAYOUT_INFORMATION_EX *v12; // r8
  struct _PARTITION_INFORMATION_EX *v13; // r9
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  KIRQL v16; // al
  char **v17; // r14
  __int64 v18; // rsi
  PARTITION_INFORMATION_EX *v19; // rdi
  SC_PART_ENTRY *v20; // rcx
  bool v21; // zf
  __int64 v22; // rax
  char *j; // rcx
  DWORD PartitionNumber; // eax
  char *k; // rbx
  LARGE_INTEGER StartingOffset; // rax
  KIRQL v27; // al
  char **v28; // r8
  char **v29; // rdx
  char *m; // rbx
  KIRQL v31; // al
  char *n; // rdx
  char *v33; // rcx
  char *v34; // r8
  KIRQL v35; // al
  struct _PARTITION_EXTENSION *v37; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v38; // [rsp+78h] [rbp+10h] BYREF

  v37 = 0LL;
  v2 = (char *)a1 + 896;
  v3 = (struct _DEVICE_EXTENSION *)*((_QWORD *)a1 + 112);
  p_PartitionCount = &a2->PartitionCount;
  v38 = -2LL;
  if ( v3 == (struct _DEVICE_EXTENSION *)((char *)a1 + 896) )
  {
    v17 = (char **)((char *)a1 + 896);
  }
  else
  {
    do
    {
      v7 = (char *)v3 - 144;
      if ( (*((_DWORD *)v3 - 26) & 4) == 0 )
      {
        v8 = *p_PartitionCount;
        for ( i = 0LL; ; i = (unsigned int)(v11 + 1) )
        {
          if ( (unsigned int)i >= v8 )
          {
            v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
            *((_DWORD *)v7 + 10) |= 4u;
            *((_DWORD *)v7 + 40) = -1;
            KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v16);
            goto LABEL_20;
          }
          if ( !SC_PART_ENTRY::IsUnused((SC_PART_ENTRY *)&a2->PartitionEntry[i])
            && !SC_PART_ENTRY::IsContainer(v10)
            && !v13->PartitionNumber
            && v13->StartingOffset.QuadPart == *((_QWORD *)v7 + 22)
            && v13->PartitionLength.QuadPart == *((_QWORD *)v7 + 23) )
          {
            if ( v13->PartitionStyle != PARTITION_STYLE_GPT || *((_DWORD *)v7 + 42) != 1 )
              break;
            v14 = *(_QWORD *)&v13->Gpt.PartitionId.Data1 - *((_QWORD *)v7 + 27);
            if ( !v14 )
              v14 = *(_QWORD *)v13->Gpt.PartitionId.Data4 - *((_QWORD *)v7 + 28);
            if ( !v14 )
              break;
          }
        }
        v15 = *((unsigned int *)v7 + 48);
        v13->PartitionNumber = v15;
        if ( (unsigned int)v15 < 0x40 )
          _bittestandreset64((signed __int64 *)&v38, v15);
        PmUpdatePartition(a1, (struct _DEVICE_EXTENSION *)((char *)v3 - 144), v12, v11, v13);
      }
LABEL_20:
      v3 = *(struct _DEVICE_EXTENSION **)v3;
    }
    while ( v3 != (struct _DEVICE_EXTENSION *)v2 );
    v17 = (char **)((char *)a1 + 896);
  }
  v18 = 0LL;
  if ( *p_PartitionCount )
  {
    do
    {
      v19 = &a2->PartitionEntry[v18];
      if ( !SC_PART_ENTRY::IsUnused((SC_PART_ENTRY *)v19) && !SC_PART_ENTRY::IsContainer(v20) && !v19->PartitionNumber )
      {
        v21 = !_BitScanForward64((unsigned __int64 *)&v22, v38);
        v19->PartitionNumber = v22;
        if ( v21 )
        {
          v19->PartitionNumber = 64;
LABEL_32:
          for ( j = *v17; j != v2; j = *(char **)j )
          {
            if ( (*((_DWORD *)j - 26) & 4) == 0 )
            {
              PartitionNumber = v19->PartitionNumber;
              if ( *((_DWORD *)j + 12) == PartitionNumber )
              {
                v19->PartitionNumber = PartitionNumber + 1;
                goto LABEL_32;
              }
            }
          }
        }
        else
        {
          _bittestandreset64((signed __int64 *)&v38, (unsigned int)v22);
        }
        if ( (int)PmCreatePartition(a1, a2, v18, v19, &v37) >= 0 )
        {
          for ( k = *v17; k != v2; k = *(char **)k )
          {
            if ( (*((_DWORD *)k - 26) & 4) == 0 )
            {
              StartingOffset = v19->StartingOffset;
              if ( StartingOffset.QuadPart < *((_QWORD *)k + 4)
                || StartingOffset.QuadPart == *((_QWORD *)k + 4) && (unsigned int)v18 < *((_DWORD *)k + 4) )
              {
                break;
              }
            }
          }
          v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
          v28 = (char **)*((_QWORD *)k + 1);
          v29 = (char **)((char *)v37 + 144);
          if ( *v28 != k )
            __fastfail(3u);
          *v29 = k;
          v29[1] = (char *)v28;
          *v28 = (char *)v29;
          *((_QWORD *)k + 1) = v29;
          KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v27);
        }
        else
        {
          v19->PartitionNumber = 0;
        }
      }
      v18 = (unsigned int)(v18 + 1);
    }
    while ( (unsigned int)v18 < *p_PartitionCount );
    v17 = (char **)((char *)a1 + 896);
  }
  for ( m = *v17; m != v2; m = *(char **)m )
  {
    if ( (*((_DWORD *)m - 26) & 4) == 0 )
    {
      v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
      *((_DWORD *)m - 26) &= ~0x40u;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v31);
      if ( *((_QWORD *)m + 5) )
      {
        for ( n = *v17; n != v2; n = *(char **)n )
        {
          if ( n != m )
          {
            v37 = (struct _PARTITION_EXTENSION *)(n - 144);
            if ( (*((_DWORD *)n - 26) & 4) == 0 && *((_DWORD *)v37 + 40) <= *((_DWORD *)m + 4) )
            {
              v33 = (char *)v37 + 168;
              if ( *((_QWORD *)m + 4) > *((_QWORD *)v37 + 22) )
              {
                v34 = (char *)v37 + 168;
                v33 = m + 24;
              }
              else
              {
                v34 = m + 24;
              }
              if ( *((_QWORD *)v34 + 2) > *((_QWORD *)v33 + 1) - *((_QWORD *)v34 + 1) )
                goto LABEL_63;
            }
          }
        }
      }
      else
      {
LABEL_63:
        v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
        *((_DWORD *)m - 26) |= 0x40u;
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v35);
      }
    }
  }
  return 0LL;
}
