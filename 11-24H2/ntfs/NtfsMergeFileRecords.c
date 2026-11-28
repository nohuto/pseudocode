/*
 * XREFs of NtfsMergeFileRecords @ 0x1401AF90C
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x140233190 (NtfsAddAttributeAllocation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000FE50 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsDefineNtfsMcbRange @ 0x140010280 (NtfsDefineNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x140010B90 (NtfsAddNtfsMcbEntry.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A790 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsMergeFileRecords2 @ 0x1401AE4C8 (NtfsMergeFileRecords2.c)
 *     NtfsPinMappedData @ 0x1401B06C0 (NtfsPinMappedData.c)
 *     NtfsGetSizeForMappingPairs @ 0x1401B1090 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1401B1ED0 (NtfsBuildMappingPairs.c)
 *     NtfsRestartRemoveAttribute @ 0x1401B2890 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x1401B2930 (NtfsRestartInsertAttribute.c)
 */

void __fastcall NtfsMergeFileRecords(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  char v8; // r12
  LONGLONG v9; // r13
  unsigned int v10; // ebx
  const UNICODE_STRING *v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // rdx
  char v14; // al
  __int64 v15; // rcx
  __int64 v16; // r8
  _BYTE *v17; // rdx
  __int64 v18; // r9
  int v19; // r9d
  _BYTE *v20; // rdx
  char v21; // al
  _BYTE *v22; // r11
  unsigned int v23; // edx
  int v24; // r9d
  __int64 v25; // rbx
  unsigned int v26; // eax
  int SizeForMappingPairs; // ebx
  unsigned int v28; // eax
  PVOID v29; // rbx
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // rdx
  char v33; // cl
  __int64 v34; // r8
  __int64 v35; // rdx
  LARGE_INTEGER v36; // rax
  LARGE_INTEGER *v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // r8
  LARGE_INTEGER v41; // rax
  LARGE_INTEGER *v42; // rcx
  int v43; // ebx
  unsigned int v44; // r8d
  __int64 v45; // rdx
  char v46; // al
  int v47; // r9d
  int v48; // r9d
  int v49; // r9d
  size_t v50; // [rsp+38h] [rbp-C0h]
  LARGE_INTEGER v51; // [rsp+38h] [rbp-C0h]
  LONGLONG v52; // [rsp+70h] [rbp-88h] BYREF
  __int64 v53; // [rsp+78h] [rbp-80h]
  int v54; // [rsp+80h] [rbp-78h]
  PVOID P; // [rsp+88h] [rbp-70h]
  __int64 v56; // [rsp+90h] [rbp-68h] BYREF
  LARGE_INTEGER *v57; // [rsp+98h] [rbp-60h]
  LONGLONG v58; // [rsp+A0h] [rbp-58h] BYREF
  LARGE_INTEGER *v59; // [rsp+A8h] [rbp-50h]
  int v60; // [rsp+B0h] [rbp-48h]
  LONGLONG v61; // [rsp+B8h] [rbp-40h]
  __int64 *v62; // [rsp+C0h] [rbp-38h]

  P = 0LL;
  v58 = 0LL;
  v54 = 0;
  v52 = 0LL;
  v8 = 1;
  v53 = *(_QWORD *)a4;
  v59 = *(LARGE_INTEGER **)(a4 + 8);
  v9 = *(_QWORD *)(v53 + 24);
  v61 = v9;
  v52 = *(_QWORD *)(v53 + 16);
  v58 = v52;
  v10 = v59[3].HighPart - v59[3].LowPart;
  v11 = (const UNICODE_STRING *)(a2 + 264);
  v12 = *(_DWORD *)(a2 + 256);
  v13 = *(_QWORD *)(a2 + 184);
  if ( *(_QWORD *)(a4 + 40) )
  {
    LODWORD(v50) = 0;
    v14 = NtfsLookupExternalAttribute(a1, v13, v12, (unsigned __int64)v11, 0LL, 0, 0LL, v50, a4);
  }
  else
  {
    v14 = NtfsLookupInFileRecord(a1, v13, 0LL, v12, v11, 0LL, 0, 0LL, 0, a4);
  }
  if ( v14 )
  {
    v16 = *(_QWORD *)a4;
    v53 = v16;
    v17 = (_BYTE *)(v16 + *(unsigned __int16 *)(v16 + 32));
    v18 = *v17 >> 4;
    v15 = *v17 & 0xF;
    if ( *(_QWORD *)(v16 + 16) == v9 + 1
      && !(_BYTE)v18
      && !v17[v15 + 1 + v18]
      && (v10 >= 8 || *(_QWORD *)(v16 + 24) - v52 <= 0x7FFFFFFFFFFFLL) )
    {
      v8 = 0;
      v9 = *(_QWORD *)(v16 + 24);
      v61 = v9;
    }
  }
  if ( !v8 )
    goto LABEL_32;
  if ( (a3 & 2) != 0 || !v52 )
  {
    if ( (a3 & 0x10) != 0 )
    {
LABEL_31:
      a3 &= ~1u;
      goto LABEL_61;
    }
LABEL_30:
    NtfsMergeFileRecords2(a1, a2, a3, (_QWORD *)a4);
    goto LABEL_31;
  }
  --v52;
  NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 184),
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_DWORD *)(a2 + 256),
          (PCUNICODE_STRING)(a2 + 264),
          (__int64)&v52,
          0,
          0LL,
          0,
          a4)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      223184,
      v19,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000367D0LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x367D0u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223184LL);
  }
  v53 = *(_QWORD *)a4;
  v59 = *(LARGE_INTEGER **)(a4 + 8);
  v20 = (_BYTE *)(v53 + *(unsigned __int16 *)(v53 + 32));
  v21 = *v20 >> 4;
  v22 = &v20[*v20 & 0xF];
  v23 = v59[3].HighPart - v59[3].LowPart;
  v15 = *(_QWORD *)(v53 + 16);
  v52 = v15;
  if ( v21 || v22[1] || v23 < 8 && v9 - v15 > 0x7FFFFFFFFFFFLL )
  {
    if ( (a3 & 0x10) == 0 )
    {
      NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
      memset((void *)a4, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 184),
              (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_DWORD *)(a2 + 256),
              (PCUNICODE_STRING)(a2 + 264),
              (__int64)&v58,
              0,
              0LL,
              0,
              a4)
        && (*(_DWORD *)(a2 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          223218,
          v24,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000367F2LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x367F2u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223218LL);
      }
      goto LABEL_30;
    }
  }
  else
  {
LABEL_32:
    NtfsUnloadNtfsMcbRange(a2 + 400, v52, v9, 0, 0);
    if ( !NtfsDefineNtfsMcbRange(a2 + 400, v52, v9, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x36810u);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 223248LL);
    }
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 400, v52, -1LL, v9 - v52 + 1, 0, 1u) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x3681Au);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 223258LL);
    }
    while ( 1 )
    {
      v25 = *(_QWORD *)a4;
      v62 = (__int64 *)v25;
      v53 = v25;
      if ( *(_QWORD *)(v25 + 16) == v52 )
      {
        v57 = *(LARGE_INTEGER **)(a4 + 8);
        v59 = v57;
        v26 = *(_DWORD *)(v25 + 4);
        if ( v26 + 8 < v26 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x36838u);
          ExRaiseStatus(-1073741437);
        }
        P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v26 + 8, 0x4146744Eu);
        memmove(P, (const void *)v25, *(unsigned int *)(v25 + 4));
        *((_QWORD *)P + 3) = v9;
        v56 = v9;
        SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 400, (__int64)&v56);
        NtfsBuildMappingPairs(a1, a2 + 400, v52, &v56, (char *)P + *((unsigned __int16 *)P + 16));
        v28 = (SizeForMappingPairs + *((unsigned __int16 *)P + 16) + 7) & 0xFFFFFFF8;
        v29 = P;
        *((_DWORD *)P + 1) = v28;
        v30 = *(_QWORD *)(a2 + 184);
        v31 = *(_QWORD *)(a4 + 48) ? *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL) : *(unsigned int *)(v30 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v30 + 96) + 48LL),
          v31 << *(_BYTE *)(*(_QWORD *)(v30 + 96) + 492LL),
          *(unsigned int *)(*(_QWORD *)(v30 + 96) + 360LL),
          a4 + 16);
        v32 = *(_QWORD *)(a2 + 184);
        v33 = *(_BYTE *)(*(_QWORD *)(v32 + 96) + 492LL);
        v34 = *(_QWORD *)(a4 + 48) ? *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL) : *(unsigned int *)(v32 + 8);
        v35 = *(_QWORD *)(a2 + 192);
        LODWORD(v53) = (_DWORD)v62 - (_DWORD)v57;
        v36 = NtfsWriteLog(
                a1,
                *(_QWORD *)(v35 + 48),
                *(void **)(a4 + 16),
                6,
                0LL,
                0,
                5,
                v62,
                *((_DWORD *)v62 + 1),
                v34 << v33,
                (unsigned __int16)v62 - (unsigned __int16)v57,
                0,
                *(_DWORD *)(v35 + 360));
        v37 = v57;
        v57[1] = v36;
        NtfsRestartRemoveAttribute(v37, (unsigned int)v53, v38);
        v39 = *(_QWORD *)(a2 + 184);
        v40 = *(_QWORD *)(a4 + 48) ? *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL) : *(unsigned int *)(v39 + 8);
        v41 = NtfsWriteLog(
                a1,
                *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
                *(void **)(a4 + 16),
                5,
                (__int64 *)v29,
                *((_DWORD *)v29 + 1),
                6,
                0LL,
                0,
                v40 << *(_BYTE *)(*(_QWORD *)(v39 + 96) + 492LL),
                v53,
                0,
                *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
        v42 = v57;
        v57[1] = v41;
        NtfsRestartInsertAttribute(v42, (unsigned int)v53, v29, 0LL, 0LL, 0);
        v43 = v54;
        if ( v54 )
        {
          a3 &= ~1u;
        }
        else
        {
          v44 = *(_DWORD *)(a2 + 256);
          v45 = *(_QWORD *)(a2 + 184);
          if ( *(_QWORD *)(a4 + 40) )
          {
            v51.LowPart = 0;
            v46 = NtfsLookupExternalAttribute(a1, v45, v44, a2 + 264, 0LL, 0, 0LL, v51.QuadPart, a4);
          }
          else
          {
            v46 = NtfsLookupInFileRecord(a1, v45, 0LL, v44, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, a4);
          }
          if ( !v46 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              223386,
              v47,
              (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_QWORD *)(a2 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x600003689ALL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3689Au);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223386LL);
          }
        }
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 184), 3, a4);
        v43 = v54;
        if ( !v54 )
        {
          NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
          memset((void *)a4, 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a2 + 184),
                  (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
                  *(_DWORD *)(a2 + 256),
                  (PCUNICODE_STRING)(a2 + 264),
                  (__int64)&v52,
                  0,
                  0LL,
                  0,
                  a4)
            && (*(_DWORD *)(a2 + 512) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              223420,
              v49,
              (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_QWORD *)(a2 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000368BCLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x368BCu);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223420LL);
          }
        }
      }
      if ( v43 == 1 )
        break;
      v54 = v43 + 1;
      v60 = v43 + 1;
    }
  }
LABEL_61:
  if ( (a3 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_DWORD *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            (__int64)&v58,
            0,
            0LL,
            0,
            a4)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        223440,
        v48,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000368D0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x368D0u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223440LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
}
