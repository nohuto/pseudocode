/*
 * XREFs of DeleteFromIndex
 * Callers:
 *     NtfsDeleteIndexEntry
 *     NtfsVerifyAndFixFileNameInIndex
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtOfsDeleteRecords
 * Callees:
 *     AddToIndex
 *     DeleteSimple
 *     FindMoveableIndexRoot
 *     memmove
 *     NtfsAddIndexEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 *     NtOfsAddRecords
 *     PruneIndex
 */

void __fastcall DeleteFromIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 *PoolWithTag; // r14
  __int64 v8; // r12
  LARGE_INTEGER v9; // r13
  LARGE_INTEGER *v10; // rsi
  unsigned int *v11; // r8
  unsigned __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rsi
  __int64 v15; // r8
  __int64 v16; // rdi
  __int64 v17; // r8
  __int64 v18; // r13
  unsigned __int16 *v19; // rsi
  __int64 v20; // rdi
  __int64 v21; // r9
  LARGE_INTEGER *v22; // rdi
  __int64 v23; // r8
  LARGE_INTEGER *v24; // rdi
  __int64 v25; // rbx
  __int64 MoveableIndexRoot; // rsi
  __int64 v27; // r9
  __int64 v28; // r8
  __int64 v29; // r10
  char v30; // cl
  __int64 v31; // rdx
  __int64 v32; // r10
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rdi
  __int64 v37; // rsi
  unsigned __int64 v38; // rdx
  __int64 v39; // rax
  unsigned int v40; // r11d
  int v41; // esi
  const void *v42; // r10
  LARGE_INTEGER *v43; // rdi
  ULONG LowPart; // r9d
  int v45; // r8d
  int v46; // ecx
  bool v47; // sf
  ULONG v48; // r8d
  __int64 v49; // r9
  unsigned __int64 v50; // r12
  LARGE_INTEGER *v51; // rdi
  __int64 v52; // r8
  __int64 v53; // r10
  char v54; // cl
  __int64 v55; // rdx
  __int64 v56; // r10
  __int64 v57; // rcx
  __int64 v58; // rdx
  char v59; // cl
  __int64 v60; // rdx
  unsigned __int64 v61; // rbx
  __int64 v62; // rdi
  __int64 v63; // rax
  unsigned int v64; // esi
  int v65; // edi
  const void *v66; // rdx
  LARGE_INTEGER v67; // rbx
  unsigned int v68; // r9d
  int v69; // r8d
  int v70; // ecx
  __int64 v71; // rcx
  int Bcb; // [rsp+20h] [rbp-138h]
  unsigned __int16 *QuadPart; // [rsp+70h] [rbp-E8h] BYREF
  unsigned __int16 *v74; // [rsp+78h] [rbp-E0h]
  LARGE_INTEGER *v75; // [rsp+80h] [rbp-D8h]
  LARGE_INTEGER v76; // [rsp+88h] [rbp-D0h] BYREF
  LARGE_INTEGER *v77; // [rsp+90h] [rbp-C8h]
  __int64 v78; // [rsp+98h] [rbp-C0h]
  LARGE_INTEGER *v79; // [rsp+A0h] [rbp-B8h]
  LARGE_INTEGER FileOffset; // [rsp+A8h] [rbp-B0h] BYREF
  unsigned __int64 v81; // [rsp+B0h] [rbp-A8h]
  _QWORD v82[2]; // [rsp+B8h] [rbp-A0h] BYREF
  __int64 v83; // [rsp+C8h] [rbp-90h]
  char *v84; // [rsp+D0h] [rbp-88h]
  LARGE_INTEGER v85; // [rsp+D8h] [rbp-80h] BYREF
  __int64 v86; // [rsp+E0h] [rbp-78h]
  LARGE_INTEGER v87; // [rsp+E8h] [rbp-70h] BYREF
  LARGE_INTEGER v88; // [rsp+F0h] [rbp-68h]
  __int64 v89; // [rsp+F8h] [rbp-60h]
  __int64 v90; // [rsp+100h] [rbp-58h]
  unsigned __int16 *v91; // [rsp+108h] [rbp-50h]
  __int64 v92; // [rsp+110h] [rbp-48h]
  __int64 v93; // [rsp+118h] [rbp-40h]
  LARGE_INTEGER *v95; // [rsp+170h] [rbp+18h]
  LARGE_INTEGER *v96; // [rsp+170h] [rbp+18h]
  unsigned __int32 HighPart; // [rsp+170h] [rbp+18h]
  __int64 v98; // [rsp+170h] [rbp+18h]
  __int64 v99; // [rsp+170h] [rbp+18h]
  __int64 v100; // [rsp+178h] [rbp+20h]
  __int64 v101; // [rsp+178h] [rbp+20h]
  unsigned int v102; // [rsp+178h] [rbp+20h]

  PoolWithTag = 0LL;
  v74 = 0LL;
  v75 = *(LARGE_INTEGER **)(a3 + 304);
  v76.QuadPart = 0LL;
  v77 = 0LL;
  v8 = 0LL;
  v9 = v75[3];
  QuadPart = (unsigned __int16 *)v9.QuadPart;
  if ( (*(_BYTE *)(v9.QuadPart + 12) & 1) != 0 )
  {
    v81 = 0LL;
    v76 = v9;
    v77 = v75;
    v10 = *(LARGE_INTEGER **)(a3 + 104);
    v75 = v10;
    *(_QWORD *)(a3 + 304) = v10;
    v11 = (unsigned int *)(v10[1].QuadPart + 24);
    v12 = (unsigned __int64)v11 + *v11;
    v81 = v12;
    if ( v12 < (unsigned __int64)v11 || (v13 = v11[2], v12 + 16 > (unsigned __int64)v11 + v13) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        0x12500142273LL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12500142273LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x142273u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        1319539LL);
    }
    do
    {
      v9.QuadPart = v12;
      QuadPart = (unsigned __int16 *)v12;
      v12 += *(unsigned __int16 *)(v12 + 8);
      v81 = v12;
      if ( v12 < (unsigned __int64)v11 || v12 + 16 > (unsigned __int64)v11 + v13 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a2 + 184) + 8LL,
          0x1260014227ELL,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          *(_DWORD *)(a2 + 256),
          *(_WORD *)(a2 + 264) >> 1,
          *(void **)(a2 + 272));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1260014227ELL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x14227Eu);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          1319550LL);
      }
      if ( !*(_WORD *)(v12 + 8) )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, v12, (_LIST_ENTRY *)0x1330014228ALL, 0, Bcb, a2, a3, v10, 0LL, v12);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x14228Au);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          1319562LL);
      }
    }
    while ( (*(_BYTE *)(v12 + 12) & 2) == 0 );
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)528,
                                        *(unsigned __int16 *)(v9.QuadPart + 8) + 8LL,
                                        'IFtN');
    v74 = PoolWithTag;
    memmove(PoolWithTag, (const void *)v9.QuadPart, *(unsigned __int16 *)(v9.QuadPart + 8));
  }
  v88 = v9;
  v79 = *(LARGE_INTEGER **)(a2 + 192);
  v14 = *(_QWORD *)(a3 + 304);
  if ( v14 == *(_QWORD *)(a3 + 96) )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a3);
    v78 = MoveableIndexRoot;
    v96 = *(LARGE_INTEGER **)(a3 + 8);
    v28 = *(_QWORD *)(a2 + 184);
    v29 = *(_QWORD *)(v28 + 96);
    v30 = *(_BYTE *)(v29 + 492);
    if ( *(_QWORD *)(a3 + 48) )
    {
      v31 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
    }
    else
    {
      v31 = *(unsigned int *)(v28 + 8);
    }
    v32 = *(unsigned int *)(v29 + 360);
    v85.QuadPart = v31 << v30;
    v33 = *(_QWORD *)(*(_QWORD *)(v28 + 96) + 48LL);
    v101 = v33;
    if ( v85.QuadPart + v32 > *(_QWORD *)(v33 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x6300050589LL,
        v27,
        (_DWORD *)(*(_QWORD *)(v33 + 184) + 8LL),
        *(_QWORD *)(v33 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x50589u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(v101 + 184) + 8LL),
        *(_QWORD *)(v101 + 184),
        329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v33 + 280), &v85, v32, *(_DWORD *)(a1 + 12) & 1, (PVOID *)(a3 + 16)) )
    {
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 329111LL);
    }
    if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
    {
      NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
    }
    v34 = *(_QWORD *)(a2 + 184);
    if ( *(_QWORD *)(a3 + 48) )
    {
      v35 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
    }
    else
    {
      v35 = *(unsigned int *)(v34 + 8);
    }
    v96[1] = NtfsWriteLog(
               a1,
               v79[6].QuadPart,
               *(void **)(a3 + 16),
               13,
               0LL,
               0,
               12,
               (unsigned __int64 *)v9.QuadPart,
               *(unsigned __int16 *)(v9.QuadPart + 8),
               v35 << *(_BYTE *)(*(_QWORD *)(v34 + 96) + 492LL),
               (unsigned __int16)MoveableIndexRoot - (unsigned __int16)v96,
               LOWORD(v9.LowPart) - (unsigned __int16)MoveableIndexRoot,
               v79[45].LowPart);
    v36 = MoveableIndexRoot + 16 + *(unsigned __int16 *)(MoveableIndexRoot + 20);
    v37 = *(unsigned __int16 *)(v9.QuadPart + 8);
    memmove(
      (void *)v9.QuadPart,
      (const void *)(v37 + v9.QuadPart),
      v36 + *(unsigned int *)(v36 + 4) - (v37 + v9.QuadPart));
    v38 = v78;
    *(_DWORD *)(v78 + 16) -= v37;
    *(_DWORD *)(v36 + 4) -= v37;
    *(_DWORD *)(v36 + 8) -= v37;
    v39 = *(unsigned int *)(v38 + 4);
    v40 = *(_DWORD *)(v38 + 4) - v37;
    v102 = v40;
    v41 = v40 - v39;
    v42 = (const void *)(v39 + v38);
    v89 = v39 + v38;
    v43 = v96;
    LowPart = v96[3].LowPart;
    v45 = LowPart - (v39 + v38);
    HighPart = v96[3].HighPart;
    v46 = HighPart - LowPart;
    v47 = (int)v43 + v45 < 0;
    v48 = (_DWORD)v43 + v45;
    v18 = a1;
    if ( v47
      || (v18 = a1, HighPart > *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL))
      || v46 < 0
      || v48 >= LowPart
      || v38 > (unsigned __int64)v42
      || v41 > v46
      || (int)LowPart <= (int)(v39 - v40) )
    {
      v90 = 0x168000339B7LL;
      NtfsAttachCorruptionSimple(v18, 2u, 2, 0x168000339B7LL, 0);
      NtfsAttachRepairInfoPriv(v18, 0, 0LL, (_LIST_ENTRY *)0x168000339B7LL);
      if ( NtfsStatusDebugFlags )
      {
LABEL_59:
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v18, 0xC0000032, 0x339B7u);
      }
LABEL_60:
      NtfsRaiseStatusInternal(v18, 0xC0000032, 0LL, 0LL, 211383LL);
    }
    memmove((void *)(v38 + v40), v42, (int)v48);
    v43[3].LowPart += v41;
    *(_DWORD *)(v78 + 4) = v102;
  }
  else
  {
    v79 = 0LL;
    v95 = *(LARGE_INTEGER **)(v14 + 8);
    v79 = v95;
    v15 = *(unsigned int *)(a2 + 736);
    FileOffset.QuadPart = v95[2].QuadPart << *(_BYTE *)(a2 + 741);
    if ( FileOffset.QuadPart + v15 > *(_QWORD *)(a2 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x6300050589LL,
        a4,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x50589u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), *(_QWORD *)(a2 + 184), 329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, v15, *(_DWORD *)(a1 + 12) & 1, (PVOID *)v14) )
    {
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 329111LL);
    }
    v95[1] = NtfsWriteLog(
               a1,
               a2,
               *(void **)v14,
               15,
               0LL,
               0,
               14,
               (unsigned __int64 *)v9.QuadPart,
               *(unsigned __int16 *)(v9.QuadPart + 8),
               v95[2].QuadPart << *(_BYTE *)(a2 + 741),
               0,
               LOWORD(v9.LowPart) - (unsigned __int16)v95,
               *(_DWORD *)(a2 + 736));
    v16 = *(unsigned __int16 *)(v9.QuadPart + 8);
    memmove(
      (void *)v9.QuadPart,
      (const void *)(v16 + v9.QuadPart),
      (size_t)&v95[3] + (unsigned int)v95[3].HighPart - (v16 + v9.QuadPart));
    v95[3].HighPart -= v16;
    v18 = a1;
  }
  v19 = 0LL;
  QuadPart = 0LL;
  if ( v75 != *(LARGE_INTEGER **)(a3 + 96) )
  {
    PruneIndex((_LIST_ENTRY *)v18, a2, a3, (__int64)&QuadPart);
    v8 = *(_QWORD *)(a3 + 304);
    v86 = v8;
    v19 = QuadPart;
  }
  v20 = v76.QuadPart;
  if ( v76.QuadPart )
  {
    if ( v77 == *(LARGE_INTEGER **)(a3 + 96) )
    {
      v20 = v77[3].QuadPart;
    }
    v99 = *(_QWORD *)(*(unsigned __int16 *)(v20 + 8) + v20 - 8);
    *(_QWORD *)(a3 + 304) = v77;
    DeleteSimple(v18, a2, v20, a3);
    if ( (unsigned __int16 *)v20 == v19 )
    {
      QuadPart = 0LL;
      goto LABEL_21;
    }
    PoolWithTag[6] |= 1u;
    v71 = (unsigned __int16)(PoolWithTag[4] + 8);
    PoolWithTag[4] = v71;
    *(_QWORD *)((char *)PoolWithTag + v71 - 8) = v99;
    if ( (unsigned __int8)AddToIndex(v18, a2, PoolWithTag, a3, 0LL, 1) )
    {
      v8 += 64LL;
      v86 = v8;
    }
    ExFreePoolWithTag(PoolWithTag, 0);
    PoolWithTag = 0LL;
    v74 = 0LL;
  }
  if ( !v19 )
  {
    goto LABEL_21;
  }
  PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)528, v19[4], 'IFtN');
  v74 = PoolWithTag;
  memmove(PoolWithTag, v19, v19[4]);
  PoolWithTag[6] &= ~1u;
  PoolWithTag[4] -= 8;
  *(_QWORD *)(a3 + 304) = v8;
  v91 = v19;
  v100 = *(_QWORD *)(a2 + 192);
  if ( v8 == *(_QWORD *)(a3 + 96) )
  {
    v77 = 0LL;
    v50 = FindMoveableIndexRoot(v18, a2, (_QWORD *)a3);
    v51 = *(LARGE_INTEGER **)(a3 + 8);
    FileOffset.QuadPart = (LONGLONG)v51;
    v77 = v51;
    v52 = *(_QWORD *)(a2 + 184);
    v53 = *(_QWORD *)(v52 + 96);
    v54 = *(_BYTE *)(v53 + 492);
    if ( *(_QWORD *)(a3 + 48) )
    {
      v55 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
    }
    else
    {
      v55 = *(unsigned int *)(v52 + 8);
    }
    v56 = *(unsigned int *)(v53 + 360);
    v76.QuadPart = v55 << v54;
    v57 = *(_QWORD *)(*(_QWORD *)(v52 + 96) + 48LL);
    v98 = v57;
    if ( v76.QuadPart + v56 > *(_QWORD *)(v57 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        v18,
        2,
        0x6300050589LL,
        v49,
        (_DWORD *)(*(_QWORD *)(v57 + 184) + 8LL),
        *(_QWORD *)(v57 + 184),
        0);
      NtfsAttachRepairInfoPriv(v18, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v18, 0xC0000102, 0x50589u);
      }
      NtfsRaiseStatusInternal(
        v18,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(v98 + 184) + 8LL),
        *(_QWORD *)(v98 + 184),
        329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v57 + 280), &v76, v56, *(_DWORD *)(v18 + 12) & 1, (PVOID *)(a3 + 16)) )
    {
      NtfsRaiseStatusInternal(v18, 0xC00000D8, 0LL, 0LL, 329111LL);
    }
    if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
    {
      NtfsWriteLog(v18, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
    }
    v58 = *(_QWORD *)(a2 + 184);
    v59 = *(_BYTE *)(*(_QWORD *)(v58 + 96) + 492LL);
    if ( *(_QWORD *)(a3 + 48) )
    {
      v60 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
    }
    else
    {
      v60 = *(unsigned int *)(v58 + 8);
    }
    v51[1] = NtfsWriteLog(
               v18,
               *(_QWORD *)(v100 + 48),
               *(void **)(a3 + 16),
               13,
               0LL,
               0,
               12,
               (unsigned __int64 *)v19,
               v19[4],
               v60 << v59,
               (unsigned __int16)v50 - (unsigned __int16)v51,
               (unsigned __int16)v19 - (unsigned __int16)v50,
               *(_DWORD *)(v100 + 360));
    v61 = v50 + *(unsigned __int16 *)(v50 + 20) + 16LL;
    v62 = v19[4];
    memmove(v19, (char *)v19 + v62, v61 + *(unsigned int *)(v61 + 4) - ((_QWORD)v19 + v62));
    *(_DWORD *)(v50 + 16) -= v62;
    *(_DWORD *)(v61 + 4) -= v62;
    *(_DWORD *)(v61 + 8) -= v62;
    v63 = *(unsigned int *)(v50 + 4);
    v64 = *(_DWORD *)(v50 + 4) - v62;
    v65 = v64 - v63;
    v66 = (const void *)(v63 + v50);
    v92 = v63 + v50;
    v67 = FileOffset;
    v68 = *(_DWORD *)(FileOffset.QuadPart + 24);
    v69 = *(_DWORD *)(FileOffset.QuadPart + 28) - v68;
    v70 = v68 + FileOffset.LowPart - (v63 + v50);
    if ( v70 >= 0
      && *(_DWORD *)(FileOffset.QuadPart + 28) <= *(_DWORD *)(*(_QWORD *)(v18 + 96) + 360LL)
      && v69 >= 0
      && v70 < v68
      && v50 <= (unsigned __int64)v66
      && v65 <= v69
      && (int)v68 > (int)(v63 - v64) )
    {
      memmove((void *)(v50 + v64), v66, v70);
      *(_DWORD *)(v67.QuadPart + 24) += v65;
      *(_DWORD *)(v50 + 4) = v64;
      goto LABEL_21;
    }
    v93 = 0x168000339B7LL;
    NtfsAttachCorruptionSimple(v18, 2u, 2, 0x168000339B7LL, 0);
    NtfsAttachRepairInfoPriv(v18, 0, 0LL, (_LIST_ENTRY *)0x168000339B7LL);
    if ( NtfsStatusDebugFlags )
    {
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  v75 = 0LL;
  v22 = *(LARGE_INTEGER **)(v8 + 8);
  v75 = v22;
  v23 = *(unsigned int *)(a2 + 736);
  v87.QuadPart = v22[2].QuadPart << *(_BYTE *)(a2 + 741);
  if ( v87.QuadPart + v23 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      v18,
      2,
      0x6300050589LL,
      v21,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(v18, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v18, 0xC0000102, 0x50589u);
    }
    NtfsRaiseStatusInternal(v18, 0xC0000102, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), *(_QWORD *)(a2 + 184), 329097LL);
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 280), &v87, v23, *(_DWORD *)(v18 + 12) & 1, (PVOID *)v8) )
  {
    NtfsRaiseStatusInternal(v18, 0xC00000D8, 0LL, 0LL, 329111LL);
  }
  v22[1] = NtfsWriteLog(
             v18,
             a2,
             *(void **)v8,
             15,
             0LL,
             0,
             14,
             (unsigned __int64 *)v19,
             v19[4],
             v22[2].QuadPart << *(_BYTE *)(a2 + 741),
             0,
             (unsigned __int16)v19 - (unsigned __int16)v22,
             *(_DWORD *)(a2 + 736));
  v24 = v22 + 3;
  v25 = v19[4];
  memmove(v19, (char *)v19 + v25, (size_t)v24 + (unsigned int)v24->HighPart - ((_QWORD)v19 + v25));
  v24->HighPart -= v25;
LABEL_21:
  if ( PoolWithTag )
  {
    if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
    {
      v82[0] = 0LL;
      v83 = 0LL;
      LODWORD(v84) = 0;
      v82[1] = PoolWithTag + 8;
      LODWORD(v82[0]) = PoolWithTag[5];
      v84 = (char *)PoolWithTag + *PoolWithTag;
      LODWORD(v83) = PoolWithTag[1];
      NtOfsAddRecords((_LIST_ENTRY *)v18, a2, v17, (__int64)v82);
    }
    else
    {
      NtfsAddIndexEntry(v18, a2, (__int64)(PoolWithTag + 8), PoolWithTag[5], PoolWithTag, 0LL, 0LL);
    }
  }
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
}
