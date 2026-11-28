/*
 * XREFs of DeleteFromIndex @ 0x14015E1A0
 * Callers:
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400FA280 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsDeleteIndexEntry @ 0x14015DC30 (NtfsDeleteIndexEntry.c)
 *     NtOfsDeleteRecords @ 0x14015FF68 (NtOfsDeleteRecords.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x140293898 (NtfsVerifyAndFixFileNameInIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAddIndexEntry @ 0x1401409E0 (NtfsAddIndexEntry.c)
 *     AddToIndex @ 0x140140E10 (AddToIndex.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1401451E8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     PruneIndex @ 0x14015F240 (PruneIndex.c)
 *     FindMoveableIndexRoot @ 0x14015F640 (FindMoveableIndexRoot.c)
 *     DeleteSimple @ 0x14015F790 (DeleteSimple.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FBA8 (NtfsAttachCorruptionSimple.c)
 *     NtOfsAddRecords @ 0x14015FD40 (NtOfsAddRecords.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14028AF7C (NtfsAttachRepairInfo_IndexOffset.c)
 */

void __fastcall DeleteFromIndex(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int16 *PoolWithTag; // r14
  LARGE_INTEGER *v8; // rsi
  __int64 v9; // r12
  LARGE_INTEGER v10; // r13
  __int64 v11; // rsi
  unsigned int *v12; // r8
  unsigned __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // rsi
  __int64 v16; // r8
  __int64 v17; // rdi
  __int64 v18; // r13
  LARGE_INTEGER v19; // rdi
  __int64 MoveableIndexRoot; // rsi
  int v21; // r9d
  __int64 v22; // r8
  __int64 v23; // r10
  char v24; // cl
  __int64 v25; // rdx
  __int64 v26; // r10
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rdi
  __int64 v31; // rsi
  unsigned __int64 v32; // rdx
  __int64 v33; // rax
  unsigned int v34; // r11d
  int v35; // esi
  const void *v36; // r10
  LARGE_INTEGER *v37; // rdi
  DWORD LowPart; // r9d
  int v39; // r8d
  int v40; // ecx
  bool v41; // sf
  DWORD v42; // r8d
  __int64 v43; // rcx
  int Bcb; // [rsp+20h] [rbp-138h]
  __int64 v45; // [rsp+80h] [rbp-D8h]
  LARGE_INTEGER v46; // [rsp+88h] [rbp-D0h]
  LARGE_INTEGER *v47; // [rsp+90h] [rbp-C8h]
  __int64 v48; // [rsp+98h] [rbp-C0h]
  LARGE_INTEGER *v49; // [rsp+A0h] [rbp-B8h]
  LARGE_INTEGER FileOffset; // [rsp+A8h] [rbp-B0h] BYREF
  unsigned __int64 v51; // [rsp+B0h] [rbp-A8h]
  __int64 v52; // [rsp+B8h] [rbp-A0h]
  unsigned __int16 *v53; // [rsp+C0h] [rbp-98h]
  __int64 v54; // [rsp+C8h] [rbp-90h]
  char *v55; // [rsp+D0h] [rbp-88h]
  LARGE_INTEGER v56; // [rsp+D8h] [rbp-80h] BYREF
  __int64 v57; // [rsp+E0h] [rbp-78h]
  LARGE_INTEGER v58; // [rsp+F0h] [rbp-68h]
  __int64 v59; // [rsp+F8h] [rbp-60h]
  __int64 v60; // [rsp+100h] [rbp-58h]
  LARGE_INTEGER *v62; // [rsp+170h] [rbp+18h]
  LARGE_INTEGER *v63; // [rsp+170h] [rbp+18h]
  unsigned __int32 HighPart; // [rsp+170h] [rbp+18h]
  __int64 v65; // [rsp+170h] [rbp+18h]
  __int64 v66; // [rsp+178h] [rbp+20h]
  unsigned int v67; // [rsp+178h] [rbp+20h]

  PoolWithTag = 0LL;
  v8 = *(LARGE_INTEGER **)(a3 + 304);
  v45 = (__int64)v8;
  v46.QuadPart = 0LL;
  v47 = 0LL;
  v9 = 0LL;
  v10 = v8[3];
  if ( (*(_BYTE *)(v10.QuadPart + 12) & 1) != 0 )
  {
    v51 = 0LL;
    v46 = v10;
    v47 = v8;
    v11 = *(_QWORD *)(a3 + 104);
    v45 = v11;
    *(_QWORD *)(a3 + 304) = v11;
    v12 = (unsigned int *)(*(_QWORD *)(v11 + 8) + 24LL);
    v13 = (unsigned __int64)v12 + *v12;
    v51 = v13;
    if ( v13 < (unsigned __int64)v12 || (v14 = v12[2], v13 + 16 > (unsigned __int64)v12 + v14) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        1319539,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12500142273LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142273u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1319539LL);
    }
    do
    {
      v10.QuadPart = v13;
      v13 += *(unsigned __int16 *)(v13 + 8);
      v51 = v13;
      if ( v13 < (unsigned __int64)v12 || v13 + 16 > (unsigned __int64)v12 + v14 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a2 + 184) + 8LL,
          1319550,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          *(_DWORD *)(a2 + 256),
          *(_WORD *)(a2 + 264) >> 1,
          *(void **)(a2 + 272));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1260014227ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14227Eu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1319550LL);
      }
      if ( !*(_WORD *)(v13 + 8) )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, Bcb, a2, a3, v11, 0LL, v13);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14228Au);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1319562LL);
      }
    }
    while ( (*(_BYTE *)(v13 + 12) & 2) == 0 );
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)528,
                                        *(unsigned __int16 *)(v10.QuadPart + 8) + 8LL,
                                        0x4946744Eu);
    memmove(PoolWithTag, (const void *)v10.QuadPart, *(unsigned __int16 *)(v10.QuadPart + 8));
  }
  v58 = v10;
  v49 = *(LARGE_INTEGER **)(a2 + 192);
  v15 = *(_QWORD *)(a3 + 304);
  if ( v15 == *(_QWORD *)(a3 + 96) )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, a3);
    v48 = MoveableIndexRoot;
    v63 = *(LARGE_INTEGER **)(a3 + 8);
    v22 = *(_QWORD *)(a2 + 184);
    v23 = *(_QWORD *)(v22 + 96);
    v24 = *(_BYTE *)(v23 + 492);
    if ( *(_QWORD *)(a3 + 48) )
      v25 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
    else
      v25 = *(unsigned int *)(v22 + 8);
    v26 = *(unsigned int *)(v23 + 360);
    v56.QuadPart = v25 << v24;
    v27 = *(_QWORD *)(*(_QWORD *)(v22 + 96) + 48LL);
    v66 = v27;
    if ( v56.QuadPart + v26 > *(_QWORD *)(v27 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329097,
        v21,
        (_DWORD *)(*(_QWORD *)(v27 + 184) + 8LL),
        *(_QWORD *)(v27 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v66 + 184) + 8, *(_QWORD *)(v66 + 184), 329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v27 + 280), &v56, v26, *(_DWORD *)(a1 + 12) & 1, (PVOID *)(a3 + 16)) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
    if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
      NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
    v28 = *(_QWORD *)(a2 + 184);
    if ( *(_QWORD *)(a3 + 48) )
      v29 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
    else
      v29 = *(unsigned int *)(v28 + 8);
    v63[1] = NtfsWriteLog(
               a1,
               v49[6].QuadPart,
               *(void **)(a3 + 16),
               13,
               0LL,
               0,
               12,
               (__int64 *)v10.QuadPart,
               *(unsigned __int16 *)(v10.QuadPart + 8),
               v29 << *(_BYTE *)(*(_QWORD *)(v28 + 96) + 492LL),
               (unsigned __int16)MoveableIndexRoot - (unsigned __int16)v63,
               LOWORD(v10.LowPart) - (unsigned __int16)MoveableIndexRoot,
               v49[45].LowPart);
    v30 = MoveableIndexRoot + 16 + *(unsigned __int16 *)(MoveableIndexRoot + 20);
    v31 = *(unsigned __int16 *)(v10.QuadPart + 8);
    memmove(
      (void *)v10.QuadPart,
      (const void *)(v31 + v10.QuadPart),
      v30 + *(unsigned int *)(v30 + 4) - (v31 + v10.QuadPart));
    v32 = v48;
    *(_DWORD *)(v48 + 16) -= v31;
    *(_DWORD *)(v30 + 4) -= v31;
    *(_DWORD *)(v30 + 8) -= v31;
    v33 = *(unsigned int *)(v32 + 4);
    v34 = *(_DWORD *)(v32 + 4) - v31;
    v67 = v34;
    v35 = v34 - v33;
    v36 = (const void *)(v33 + v32);
    v59 = v33 + v32;
    v37 = v63;
    LowPart = v63[3].LowPart;
    v39 = LowPart - (v33 + v32);
    HighPart = v63[3].HighPart;
    v40 = HighPart - LowPart;
    v41 = (int)v37 + v39 < 0;
    v42 = (_DWORD)v37 + v39;
    v18 = a1;
    if ( v41
      || (v18 = a1, HighPart > *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL))
      || v40 < 0
      || v42 >= LowPart
      || v32 > (unsigned __int64)v36
      || v35 > v40
      || (int)LowPart <= (int)(v33 - v34) )
    {
      v60 = 0x168000339B7LL;
      NtfsAttachCorruptionSimple(v18, 2, 2, 211383, 0);
      NtfsAttachRepairInfoPriv(v18, 0, 0LL, (_LIST_ENTRY *)0x168000339B7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v18, 0xC0000032, 0x339B7u);
      NtfsRaiseStatusInternal(v18, -1073741774, 0, 0, 211383LL);
    }
    memmove((void *)(v32 + v34), v36, (int)v42);
    v37[3].LowPart += v35;
    *(_DWORD *)(v48 + 4) = v67;
  }
  else
  {
    v49 = 0LL;
    v62 = *(LARGE_INTEGER **)(v15 + 8);
    v49 = v62;
    v16 = *(unsigned int *)(a2 + 736);
    FileOffset.QuadPart = v62[2].QuadPart << *(_BYTE *)(a2 + 741);
    if ( FileOffset.QuadPart + v16 > *(_QWORD *)(a2 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329097,
        a4,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, v16, *(_DWORD *)(a1 + 12) & 1, (PVOID *)v15) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
    v62[1] = NtfsWriteLog(
               a1,
               a2,
               *(void **)v15,
               15,
               0LL,
               0,
               14,
               (__int64 *)v10.QuadPart,
               *(unsigned __int16 *)(v10.QuadPart + 8),
               v62[2].QuadPart << *(_BYTE *)(a2 + 741),
               0,
               LOWORD(v10.LowPart) - (unsigned __int16)v62,
               *(_DWORD *)(a2 + 736));
    v17 = *(unsigned __int16 *)(v10.QuadPart + 8);
    memmove(
      (void *)v10.QuadPart,
      (const void *)(v17 + v10.QuadPart),
      (size_t)&v62[3] + (unsigned int)v62[3].HighPart - (v17 + v10.QuadPart));
    v62[3].HighPart -= v17;
    v18 = a1;
  }
  if ( v45 != *(_QWORD *)(a3 + 96) )
  {
    PruneIndex(v18, a2, a3);
    v9 = *(_QWORD *)(a3 + 304);
    v57 = v9;
  }
  v19 = v46;
  if ( v46.QuadPart )
  {
    if ( v47 == *(LARGE_INTEGER **)(a3 + 96) )
      v19 = v47[3];
    v65 = *(_QWORD *)(*(unsigned __int16 *)(v19.QuadPart + 8) + v19.QuadPart - 8);
    *(_QWORD *)(a3 + 304) = v47;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))DeleteSimple)(v18, a2, (LARGE_INTEGER)v19.QuadPart, a3);
    if ( v19.QuadPart )
    {
      PoolWithTag[6] |= 1u;
      v43 = (unsigned __int16)(PoolWithTag[4] + 8);
      PoolWithTag[4] = v43;
      *(_QWORD *)((char *)PoolWithTag + v43 - 8) = v65;
      if ( (unsigned __int8)AddToIndex(v18, a2, PoolWithTag, a3, 0LL, 1) )
        v57 = v9 + 64;
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = 0LL;
    }
  }
  if ( PoolWithTag )
  {
    if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
    {
      v52 = 0LL;
      v54 = 0LL;
      LODWORD(v55) = 0;
      v53 = PoolWithTag + 8;
      LODWORD(v52) = PoolWithTag[5];
      v55 = (char *)PoolWithTag + *PoolWithTag;
      LODWORD(v54) = PoolWithTag[1];
      NtOfsAddRecords(v18, a2);
    }
    else
    {
      NtfsAddIndexEntry(v18, a2, (__int64)(PoolWithTag + 8), PoolWithTag[5], (__int64)PoolWithTag, 0LL, 0LL);
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
