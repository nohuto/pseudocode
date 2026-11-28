/*
 * XREFs of PmGrowPartition @ 0x14000BD2C
 * Callers:
 *     PmIoctlGrowPartition @ 0x140020AA4 (PmIoctlGrowPartition.c)
 * Callees:
 *     PartitionOffset @ 0x140004968 (PartitionOffset.c)
 *     PmGetDriveLayoutEx @ 0x140004EEC (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x140006070 (PmInvalidatePartitionTableCache.c)
 *     PmQueueNotificationWorkItem @ 0x14000F8C0 (PmQueueNotificationWorkItem.c)
 *     PmWritePartitionTable @ 0x14001FAA4 (PmWritePartitionTable.c)
 */

__int64 __fastcall PmGrowPartition(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 i; // rbp
  __int64 v8; // r13
  __int64 v9; // r12
  __int64 v10; // rdi
  KIRQL v11; // r11
  _QWORD *j; // rdx
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // r9
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rdi
  _QWORD *v21; // rdx
  _QWORD *v22; // r10
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 k; // rbp
  char v26; // cl
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r9
  __int64 m; // r12
  char v33; // al
  __int64 v34; // r8
  KIRQL v35; // al
  KIRQL v36; // bl

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= *(_DWORD *)(a2 + 4) )
      return (unsigned int)-1073741810;
    if ( *(_DWORD *)(a2 + 144 * i + 72) == *(_DWORD *)a3 )
      break;
  }
  v8 = *(_QWORD *)(a3 + 8);
  v9 = (unsigned int)i;
  if ( *(_DWORD *)a2 != 1 || (v10 = *(_QWORD *)(a2 + 24) + *(_QWORD *)(a2 + 32), a4 < v10) )
    v10 = a4;
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
  for ( j = *(_QWORD **)(a1 + 896); ; j = (_QWORD *)*j )
  {
    if ( j == (_QWORD *)(a1 + 896) )
    {
      v16 = -1073741810;
      goto LABEL_54;
    }
    v13 = (__int64)(j - 18);
    if ( (*(_DWORD *)(j - 13) & 4) == 0 && *(_DWORD *)(v13 + 192) == *(_DWORD *)a3 )
      break;
  }
  v14 = PartitionOffset(v13, 1);
  if ( v14 != v15 )
  {
    v16 = -1073741637;
LABEL_54:
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 112), v11);
    return (unsigned int)v16;
  }
  v17 = *(_QWORD *)(v13 + 184);
  v18 = v10 - v17 - v15;
  if ( v8 != 0x7FFFFFFFFFFFFFFFLL && *(_QWORD *)(a3 + 8) > v18 || (v19 = *(_QWORD *)(a3 + 8), v19 < 0) && v17 + v19 <= 0 )
  {
LABEL_17:
    v16 = -1073741811;
    goto LABEL_54;
  }
  if ( v8 == 0x7FFFFFFFFFFFFFFFLL )
    v20 = v17 + v18;
  else
    v20 = v17 + v19;
  v21 = *(_QWORD **)(a1 + 896);
  v22 = (_QWORD *)(v13 + 176);
  while ( v21 != (_QWORD *)(a1 + 896) )
  {
    if ( (*(_DWORD *)(v21 - 13) & 4) == 0 )
    {
      v23 = v21[4];
      if ( v23 > *v22 )
      {
        v24 = v23 - *v22;
        if ( v8 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v20 >= v24 )
            v20 = v24;
        }
        else if ( v20 > v24 )
        {
          goto LABEL_17;
        }
        break;
      }
    }
    v21 = (_QWORD *)*v21;
  }
  if ( !*(_DWORD *)a2 )
  {
    for ( k = (unsigned int)i & 0xFFFFFFFC; (unsigned int)k < *(_DWORD *)(a2 + 4); k = (unsigned int)(k + 1) )
    {
      v26 = *(_BYTE *)(a2 + 144 * k + 80);
      if ( v26 == 5 || v26 == 15 )
      {
        v27 = *(_QWORD *)(a2 + 144 * k + 56);
        v28 = *(_QWORD *)(v13 + 176);
        if ( v27 > v28 )
        {
          v29 = v27 - v28;
          if ( v8 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v20 >= v29 )
              v20 = v29;
          }
          else if ( v20 > v29 )
          {
            goto LABEL_17;
          }
        }
      }
    }
  }
  v30 = 18 * v9;
  *(_QWORD *)(a2 + 8 * v30 + 64) = v20;
  *(_BYTE *)(a2 + 8 * v30 + 76) = 1;
  if ( !*(_DWORD *)a2 && (unsigned int)v9 > 3 )
  {
    v31 = v20 + *(_QWORD *)(v13 + 176) - 1LL;
    for ( m = ((unsigned int)v9 & 0xFFFFFFFC) - 1; (int)m >= 0; m = (unsigned int)(m - 1) )
    {
      v33 = *(_BYTE *)(a2 + 144 * m + 80);
      if ( v33 == 5 || v33 == 15 )
      {
        v34 = *(_QWORD *)(a2 + 144 * m + 56);
        if ( v34 + *(_QWORD *)(a2 + 144 * m + 64) - 1LL > v31 )
          break;
        *(_BYTE *)(a2 + 144 * m + 76) = 1;
        *(_QWORD *)(a2 + 144 * m + 64) = v31 - v34 + 1;
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 112), v11);
  v16 = PmWritePartitionTable(*(_QWORD *)(a1 + 8), a2);
  if ( v16 >= 0 )
  {
    PmInvalidatePartitionTableCache(a1);
    v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
    *(_QWORD *)(v13 + 184) = v20;
    v36 = v35;
    *(_DWORD *)(v13 + 40) |= 0x10u;
    PmQueueNotificationWorkItem(a1, "PmGrowPartition");
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 112), v36);
    return (unsigned int)PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)a1, 0LL);
  }
  return (unsigned int)v16;
}
