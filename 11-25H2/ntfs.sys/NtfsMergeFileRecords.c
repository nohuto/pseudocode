/*
 * XREFs of NtfsMergeFileRecords
 * Callers:
 *     NtfsAddAttributeAllocation
 * Callees:
 *     memmove
 *     memset
 *     NtfsAddNtfsMcbEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBuildMappingPairs
 *     NtfsCleanupAttributeContext
 *     NtfsDefineNtfsMcbRange
 *     NtfsDeleteAttributeRecord
 *     NtfsGetSizeForMappingPairs
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMergeFileRecords2
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsRestartInsertAttribute
 *     NtfsRestartRemoveAttribute
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     NtfsWriteLog
 */

void __fastcall NtfsMergeFileRecords(_LIST_ENTRY *a1, __int64 a2, char a3, __int64 a4)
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
  bool v19; // cf
  __int64 v20; // rbx
  __int64 v21; // r9
  _BYTE *v22; // rdx
  char v23; // al
  _BYTE *v24; // r11
  unsigned int v25; // edx
  __int64 v26; // r9
  __int64 v27; // rbx
  unsigned int v28; // eax
  int SizeForMappingPairs; // ebx
  unsigned int v30; // eax
  _DWORD *v31; // rbx
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // rdx
  char v35; // cl
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // ebx
  __int64 v45; // rdx
  char v46; // al
  __int64 v47; // r9
  __int64 v48; // r9
  __int64 v49; // r9
  size_t v50; // [rsp+38h] [rbp-C0h]
  size_t v51; // [rsp+38h] [rbp-C0h]
  __int64 v52; // [rsp+70h] [rbp-88h] BYREF
  __int64 v53; // [rsp+78h] [rbp-80h]
  int v54; // [rsp+80h] [rbp-78h]
  PVOID P; // [rsp+88h] [rbp-70h]
  __int64 v56; // [rsp+90h] [rbp-68h] BYREF
  __int64 v57; // [rsp+98h] [rbp-60h]
  __int64 v58; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-50h]
  int v60; // [rsp+B0h] [rbp-48h]
  LONGLONG v61; // [rsp+B8h] [rbp-40h]
  __int64 v62; // [rsp+C0h] [rbp-38h]

  P = 0LL;
  v58 = 0LL;
  v54 = 0;
  v52 = 0LL;
  v8 = 1;
  v53 = *(_QWORD *)a4;
  v59 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD *)(v53 + 24);
  v61 = v9;
  v52 = *(_QWORD *)(v53 + 16);
  v58 = v52;
  v10 = *(_DWORD *)(v59 + 28) - *(_DWORD *)(v59 + 24);
  v11 = (const UNICODE_STRING *)(a2 + 264);
  v12 = *(_DWORD *)(a2 + 256);
  v13 = *(_QWORD *)(a2 + 184);
  if ( *(_QWORD *)(a4 + 40) )
  {
    LODWORD(v50) = 0;
    v14 = NtfsLookupExternalAttribute(a1, v13, v12, (__int64)v11, 0LL, 0, 0LL, v50, a4);
  }
  else
  {
    v14 = NtfsLookupInFileRecord((_DWORD)a1, v13, v11, 0LL, 0, 0LL, 0, a4);
  }
  if ( !v14
    || (v16 = *(_QWORD *)a4,
        v53 = v16,
        v17 = (_BYTE *)(v16 + *(unsigned __int16 *)(v16 + 32)),
        v18 = *v17 >> 4,
        v15 = *v17 & 0xF,
        *(_QWORD *)(v16 + 16) != v9 + 1)
    || (_BYTE)v18
    || v17[v15 + 1 + v18] )
  {
    v20 = 0x7FFFFFFFFFFFLL;
  }
  else
  {
    v19 = v10 < 8;
    v20 = 0x7FFFFFFFFFFFLL;
    if ( !v19 || *(_QWORD *)(v16 + 24) - v52 <= 0x7FFFFFFFFFFFLL )
    {
      v8 = 0;
      v9 = *(_QWORD *)(v16 + 24);
      v61 = v9;
    }
  }
  if ( !v8 )
  {
    goto LABEL_33;
  }
  if ( (a3 & 2) != 0 || !v52 )
  {
    goto LABEL_30;
  }
  --v52;
  NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           (_DWORD)a1,
                           *(_QWORD *)(a2 + 184),
                           (PCUNICODE_STRING)(a2 + 264),
                           (__int64)&v52,
                           0,
                           0LL,
                           0,
                           a4)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    v20 = 0xA9000367D0LL;
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xA9000367D0LL,
      v21,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000367D0LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x367D0u);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223184LL);
  }
  v53 = *(_QWORD *)a4;
  v59 = *(_QWORD *)(a4 + 8);
  v22 = (_BYTE *)(v53 + *(unsigned __int16 *)(v53 + 32));
  v23 = *v22 >> 4;
  v24 = &v22[*v22 & 0xF];
  v25 = *(_DWORD *)(v59 + 28) - *(_DWORD *)(v59 + 24);
  v15 = *(_QWORD *)(v53 + 16);
  v52 = v15;
  if ( !v23 && !v24[1] && (v25 >= 8 || v9 - v15 <= v20) )
  {
LABEL_33:
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 400), v52, v9, 0, 0);
    if ( !NtfsDefineNtfsMcbRange(a2 + 400, v52, v9, 0) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x36810u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741670, 0, 0, 223248LL);
    }
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 400, v52, -1LL, v9 - v52 + 1, 0, 1u) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x3681Au);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741670, 0, 0, 223258LL);
    }
    while ( 1 )
    {
      v27 = *(_QWORD *)a4;
      v62 = v27;
      v53 = v27;
      if ( *(_QWORD *)(v27 + 16) == v52 )
      {
        v57 = *(_QWORD *)(a4 + 8);
        v59 = v57;
        v28 = *(_DWORD *)(v27 + 4);
        if ( v28 + 8 < v28 )
        {
          goto LABEL_68;
        }
        P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v28 + 8, 'AFtN');
        memmove(P, (const void *)v27, *(unsigned int *)(v27 + 4));
        *((_QWORD *)P + 3) = v9;
        v56 = v9;
        SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 400, 0x10u, v52, &v56, &v56);
        NtfsBuildMappingPairs(a1, a2 + 400, v52, &v56, (_BYTE *)P + *((unsigned __int16 *)P + 16));
        v30 = (SizeForMappingPairs + *((unsigned __int16 *)P + 16) + 7) & 0xFFFFFFF8;
        v31 = P;
        *((_DWORD *)P + 1) = v30;
        v32 = *(_QWORD *)(a2 + 184);
        if ( *(_QWORD *)(a4 + 48) )
        {
          v33 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        }
        else
        {
          v33 = *(unsigned int *)(v32 + 8);
        }
        NtfsPinMappedData(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)(v32 + 96) + 48LL),
          (LARGE_INTEGER)(v33 << *(_BYTE *)(*(_QWORD *)(v32 + 96) + 492LL)),
          *(unsigned int *)(*(_QWORD *)(v32 + 96) + 360LL),
          (PVOID *)(a4 + 16));
        v34 = *(_QWORD *)(a2 + 184);
        v35 = *(_BYTE *)(*(_QWORD *)(v34 + 96) + 492LL);
        if ( *(_QWORD *)(a4 + 48) )
        {
          v36 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        }
        else
        {
          v36 = *(unsigned int *)(v34 + 8);
        }
        v37 = *(_QWORD *)(a2 + 192);
        LODWORD(v53) = v62 - v57;
        v38 = NtfsWriteLog(
                (_DWORD)a1,
                *(_QWORD *)(v37 + 48),
                *(_QWORD *)(a4 + 16),
                6,
                0LL,
                0,
                5,
                v62,
                *(_DWORD *)(v62 + 4),
                v36 << v35,
                (unsigned __int16)v62 - (unsigned __int16)v57,
                0,
                *(_DWORD *)(v37 + 360));
        v39 = v57;
        *(_QWORD *)(v57 + 8) = v38;
        NtfsRestartRemoveAttribute(v39, v53);
        v40 = *(_QWORD *)(a2 + 184);
        if ( *(_QWORD *)(a4 + 48) )
        {
          v41 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        }
        else
        {
          v41 = *(unsigned int *)(v40 + 8);
        }
        v42 = NtfsWriteLog(
                (_DWORD)a1,
                *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
                *(_QWORD *)(a4 + 16),
                5,
                (__int64)v31,
                v31[1],
                6,
                0LL,
                0,
                v41 << *(_BYTE *)(*(_QWORD *)(v40 + 96) + 492LL),
                v53,
                0,
                *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
        v43 = v57;
        *(_QWORD *)(v57 + 8) = v42;
        NtfsRestartInsertAttribute(v43, v53, (__int64)v31, 0LL, 0LL, 0);
        v44 = v54;
        if ( v54 )
        {
          goto LABEL_60;
        }
        v45 = *(_QWORD *)(a2 + 184);
        if ( *(_QWORD *)(a4 + 40) )
        {
          LODWORD(v51) = 0;
          v46 = NtfsLookupExternalAttribute(a1, v45, *(_DWORD *)(a2 + 256), a2 + 264, 0LL, 0, 0LL, v51, a4);
        }
        else
        {
          v46 = NtfsLookupInFileRecord((_DWORD)a1, v45, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, a4);
        }
        if ( !v46 )
        {
          v44 = 223386;
          NtfsAttachCorruption_BadOrOrphanFRS(
            (__int64)a1,
            2,
            0x600003689ALL,
            v47,
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x600003689ALL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3689Au);
          }
          NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223386LL);
LABEL_60:
          a3 &= ~1u;
        }
      }
      else
      {
        NtfsDeleteAttributeRecord((__int64)a1, *(_QWORD *)(a2 + 184), 3, a4);
        v44 = v54;
        if ( !v54 )
        {
          NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
          memset((void *)a4, 0, 0x58uLL);
          if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                   (_DWORD)a1,
                                   *(_QWORD *)(a2 + 184),
                                   (PCUNICODE_STRING)(a2 + 264),
                                   (__int64)&v52,
                                   0,
                                   0LL,
                                   0,
                                   a4)
            && (*(_DWORD *)(a2 + 512) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              (__int64)a1,
              2,
              0xA9000368BCLL,
              v49,
              (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_QWORD *)(a2 + 184),
              0);
            NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000368BCLL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x368BCu);
            }
            NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223420LL);
            goto LABEL_77;
          }
        }
      }
      if ( v44 == 1 )
      {
        goto LABEL_62;
      }
      v54 = v44 + 1;
      v60 = v44 + 1;
    }
  }
  if ( (a3 & 0x10) == 0 )
  {
    NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(
                            (_DWORD)a1,
                            *(_QWORD *)(a2 + 184),
                            (PCUNICODE_STRING)(a2 + 264),
                            (__int64)&v58,
                            0,
                            0LL,
                            0,
                            a4)
      || (*(_DWORD *)(a2 + 512) & 4) != 0 )
    {
      goto LABEL_31;
    }
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xA9000367F2LL,
      v26,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000367F2LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x367F2u);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223218LL);
LABEL_30:
    if ( (a3 & 0x10) != 0 )
    {
LABEL_32:
      a3 &= ~1u;
      goto LABEL_62;
    }
LABEL_31:
    NtfsMergeFileRecords2((__int64)a1, a2, a3, (_QWORD *)a4);
    goto LABEL_32;
  }
LABEL_62:
  if ( (a3 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (_DWORD)a1,
                             *(_QWORD *)(a2 + 184),
                             (PCUNICODE_STRING)(a2 + 264),
                             (__int64)&v58,
                             0,
                             0LL,
                             0,
                             a4)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA9000368D0LL,
        v48,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000368D0LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x368D0u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223440LL);
LABEL_68:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x36838u);
      }
      ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
    }
  }
LABEL_77:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
}
