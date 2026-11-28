/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x140075F60
 * Callers:
 *     _tlgWriteAgg @ 0x140075A00 (_tlgWriteAgg.c)
 *     WfpAleReauthorizePerfCounterIncrement @ 0x140075B80 (WfpAleReauthorizePerfCounterIncrement.c)
 * Callees:
 *     CreateNewEventEntry @ 0x140076488 (CreateNewEventEntry.c)
 *     EnableFlushTimer @ 0x140076770 (EnableFlushTimer.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

__int64 __fastcall InsertEventEntryInLookUpTable(
        __int64 a1,
        int a2,
        unsigned __int8 a3,
        unsigned __int8 *a4,
        unsigned __int8 a5)
{
  __int64 v5; // r13
  char v6; // bp
  unsigned __int8 *v7; // r12
  char v8; // di
  signed __int64 v9; // r14
  unsigned int v10; // ecx
  int v11; // eax
  unsigned __int8 v12; // dl
  int v13; // r10d
  unsigned int v14; // eax
  unsigned int v15; // et2
  unsigned int v16; // eax
  unsigned __int8 *v17; // r10
  __int64 v18; // r11
  unsigned __int64 i; // rdx
  int v20; // ecx
  unsigned int v21; // eax
  int v22; // esi
  __int64 v23; // rbx
  KIRQL CurrentIrql; // r15
  volatile signed __int64 *j; // rbx
  volatile signed __int64 v26; // rdi
  int v27; // ecx
  __int64 v28; // r14
  int v29; // eax
  unsigned int k; // edi
  __int64 v31; // rax
  const void **v32; // rcx
  const void **v33; // rdx
  size_t v34; // r8
  volatile signed __int64 v35; // rbx
  unsigned int v36; // edi
  volatile LONG *v38; // rcx
  unsigned __int8 v39; // r8
  signed __int64 v40; // r9
  __int64 v41; // rax
  int v42; // r10d
  volatile signed __int64 *v43; // rdx
  unsigned int NewEventEntry; // eax
  unsigned int v45; // eax
  KIRQL v46; // al
  KIRQL v47; // al
  signed __int64 v48; // rax
  volatile signed __int64 v49; // rtt
  signed __int64 v50; // [rsp+40h] [rbp-58h] BYREF
  signed __int64 v51; // [rsp+48h] [rbp-50h]
  unsigned int v52; // [rsp+A0h] [rbp+8h]

  v5 = *(_QWORD *)(a1 + 48);
  v6 = 0;
  v7 = a4;
  v8 = a5;
  v9 = 0LL;
  v10 = 1025 * a4[16];
  v11 = a4[17];
  v51 = 0LL;
  v12 = a5 + 2;
  v50 = 0LL;
  v52 = 0;
  v13 = v11 + (v10 ^ (v10 >> 6));
  v14 = 1025
      * (a4[21]
       + ((1025
         * (a4[20]
          + ((1025
            * (a4[19]
             + ((1025 * (a4[18] + ((1025 * v13) ^ ((unsigned int)(1025 * v13) >> 6)))) ^ ((1025
                                                                                         * (a4[18]
                                                                                          + ((1025 * v13) ^ ((unsigned int)(1025 * v13) >> 6)))) >> 6)))) ^ ((1025 * (a4[19] + ((1025 * (a4[18] + ((1025 * v13) ^ ((unsigned int)(1025 * v13) >> 6)))) ^ ((1025 * (a4[18] + ((1025 * v13) ^ ((unsigned int)(1025 * v13) >> 6)))) >> 6)))) >> 6)))) ^ ((1025 * (a4[20] + ((1025 * (a4[19] + ((1025 * (a4[18] + ((1025 * v13) ^ ((unsigned int)(1025 * v13) >> 6)))) ^ ((1025 * (a4[18] + ((1025 * v13) ^ ((unsigned int)(1025 * v13) >> 6)))) >> 6)))) ^ ((1025 * (a4[19] + ((1025 * (a4[18] + ((1025 * v13) ^ ((unsigned int)(1025 * v13) >> 6)))) ^ ((1025 * (a4[18] + ((1025 * v13) ^ ((unsigned int)(1025 * v13) >> 6)))) >> 6)))) >> 6)))) >> 6)));
  v15 = 1025 * (a4[22] + (v14 ^ (v14 >> 6)));
  v16 = ((1025 * (a4[23] + (v15 ^ (v15 >> 6)))) >> 6) ^ (1025 * (a4[23] + (v15 ^ (v15 >> 6))));
  if ( (unsigned __int8)(a5 + 2) < a3 )
  {
    v17 = &a4[16 * v12];
    v18 = (unsigned __int8)(a3 - v12);
    do
    {
      for ( i = 0LL; i < *((unsigned int *)v17 + 2); v16 = ((1025 * (v16 + v20)) >> 6) ^ (1025 * (v16 + v20)) )
      {
        v20 = *(unsigned __int8 *)(i + *(_QWORD *)v17);
        ++i;
      }
      v17 += 16;
      --v18;
    }
    while ( v18 );
  }
  v21 = (9 * v16) ^ ((9 * v16) >> 11);
  v22 = 32769 * v21;
  v23 = v21 & 0x1F;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    if ( !(unsigned int)KeIsExecutingDpc() )
    {
      ExAcquirePushLockSharedEx(v5 + 272, 0LL);
      goto LABEL_10;
    }
    if ( *(_BYTE *)(v5 + 373) )
    {
      v46 = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, v46, 1uLL, 0LL);
    }
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v5 + 280));
  }
  else
  {
    if ( *(_BYTE *)(v5 + 373) )
    {
      v47 = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, v47, 1uLL, 0LL);
    }
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v5 + 280));
  }
  v6 = 1;
LABEL_10:
  for ( j = (volatile signed __int64 *)(v5 + 8 * v23);
        ;
        j = (volatile signed __int64 *)((((__int64)v29 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + *j + 32) )
  {
    if ( !*j )
    {
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 316);
        v36 = -1073741789;
        goto LABEL_24;
      }
      if ( !v9 )
      {
        NewEventEntry = CreateNewEventEntry(*(unsigned __int8 *)(v5 + 373), a2, a3, (_DWORD)v7, v8, v22, (__int64)&v50);
        v9 = v50;
        v36 = NewEventEntry;
        v52 = NewEventEntry;
        if ( !v50 )
        {
          if ( NewEventEntry == -1073741801 )
            ++*(_DWORD *)(v5 + 320);
          else
            ++*(_DWORD *)(v5 + 324);
          goto LABEL_24;
        }
      }
      if ( !_InterlockedCompareExchange64(j, v9, 0LL) )
      {
        v50 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
          EnableFlushTimer(*(_QWORD *)(v5 + 360), *(unsigned int *)(v5 + 368));
        v45 = *(_DWORD *)(v5 + 256);
        v9 = v50;
        v36 = v52;
        if ( *(_DWORD *)(v5 + 304) < v45 )
          *(_DWORD *)(v5 + 304) = v45;
        goto LABEL_24;
      }
      v51 = v50;
    }
    v26 = *j;
    v27 = *(_DWORD *)(*j + 40);
    if ( v22 == v27 )
      break;
    v29 = v22 - v27;
LABEL_20:
    v9 = v51;
    v8 = a5;
  }
  v28 = *(_QWORD *)(v26 + 16);
  v29 = memcmp(v7 + 16, (const void *)(v28 + 16), 8uLL);
  if ( v29 )
    goto LABEL_20;
  for ( k = *(unsigned __int8 *)(v26 + 45) + 2; k < a3; ++k )
  {
    v31 = 16LL * k;
    v32 = (const void **)&a4[v31];
    v33 = (const void **)(v28 + v31);
    v34 = *(unsigned int *)&a4[v31 + 8];
    v29 = *(_DWORD *)&a4[v31 + 8] - *(_DWORD *)(v28 + v31 + 8);
    if ( !v29 )
    {
      v29 = memcmp(*v32, *v33, v34);
      if ( !v29 )
        continue;
    }
    v7 = a4;
    goto LABEL_20;
  }
  v35 = *j;
  if ( v35 && (v39 = 2, a5) )
  {
    do
    {
      v40 = **(_QWORD **)&a4[16 * v39];
      v41 = *(_QWORD *)(v35 + 16);
      v42 = *(unsigned __int8 *)(v41 + 16LL * v39 + 13);
      v43 = *(volatile signed __int64 **)(v41 + 16LL * v39);
      if ( v42 == 113 )
      {
        _InterlockedAdd64(v43, v40);
      }
      else if ( v42 == 114 || v42 == 115 )
      {
        do
        {
          v48 = *v43;
          if ( v42 == 114 )
          {
            if ( v40 >= v48 )
              break;
          }
          else if ( v40 <= v48 )
          {
            break;
          }
          v49 = *v43;
        }
        while ( v49 != _InterlockedCompareExchange64(v43, v40, v48) );
      }
      ++v39;
    }
    while ( v39 < (unsigned int)a5 + 2 );
    v9 = v50;
  }
  else
  {
    v9 = v51;
  }
  v36 = v52;
LABEL_24:
  if ( v6 )
  {
    v38 = (volatile LONG *)(v5 + 280);
    if ( CurrentIrql < 2u )
      ExReleaseSpinLockShared(v38, CurrentIrql);
    else
      ExReleaseSpinLockSharedFromDpcLevel(v38);
  }
  else
  {
    ExReleasePushLockSharedEx(v5 + 272, 0LL);
  }
  if ( v9 )
    ExFreePoolWithTag(*(PVOID *)(v9 + 16), 0);
  return v36;
}
