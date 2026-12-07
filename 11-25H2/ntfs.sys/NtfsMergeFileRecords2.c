/*
 * XREFs of NtfsMergeFileRecords2
 * Callers:
 *     NtfsAddAttributeAllocation
 *     NtfsConsolidateAllFileRecords
 *     NtfsMergeFileRecords
 * Callees:
 *     McTemplateU0pppidwddiii_EtwWriteTransfer
 *     McTemplateU0pppidwiiidd_EtwWriteTransfer
 *     McTemplateU0pppii_EtwWriteTransfer
 *     McTemplateU0pppiip_EtwWriteTransfer
 *     McTemplateU0ppppii_EtwWriteTransfer
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDefineNtfsMcbRange
 *     NtfsDeleteAttributeAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsLookupRangePtrRunsRange
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsRedoAttribute
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsMergeFileRecords2(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  __int64 v8; // r13
  char v9; // r12
  __int64 result; // rax
  __int64 v11; // r8
  __int64 v12; // r10
  __int64 v13; // r15
  int v14; // r9d
  __int64 v15; // rcx
  unsigned int v16; // edx
  unsigned int v17; // esi
  char v18; // r10
  int v19; // ecx
  __int64 v20; // rdx
  char v21; // al
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r15
  LONGLONG v26; // rsi
  char v27; // al
  __int64 v28; // r9
  unsigned __int8 v29; // si
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  int v33; // esi
  PVOID PoolWithTag; // rax
  __int64 v35; // rcx
  __int64 v36; // r9
  int v37; // eax
  __int64 v38; // r11
  __int64 v39; // r9
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // r9
  __int64 v43; // rsi
  char v44; // al
  __int64 v45; // r9
  __int16 v46; // r11
  _DWORD *v47; // rsi
  char v48; // al
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rsi
  char v52; // r15
  __int64 v53; // r8
  __int64 v54; // rdx
  unsigned int v55; // esi
  __int64 v56; // rdx
  char v57; // al
  char v58; // al
  __int64 v59; // r9
  __int16 v60; // r11
  char v61; // al
  __int64 v62; // r9
  __int16 v63; // r11
  __int64 v64; // [rsp+30h] [rbp-108h]
  __int64 v65; // [rsp+30h] [rbp-108h]
  PULONG v66; // [rsp+38h] [rbp-100h]
  PULONG v67; // [rsp+38h] [rbp-100h]
  PULONG v68; // [rsp+38h] [rbp-100h]
  __int64 v69; // [rsp+48h] [rbp-F0h]
  __int64 v70; // [rsp+48h] [rbp-F0h]
  __int64 v71; // [rsp+50h] [rbp-E8h]
  unsigned __int8 v72; // [rsp+70h] [rbp-C8h]
  unsigned int v73; // [rsp+74h] [rbp-C4h]
  int v74[2]; // [rsp+78h] [rbp-C0h] BYREF
  int v75[2]; // [rsp+80h] [rbp-B8h] BYREF
  char v76; // [rsp+88h] [rbp-B0h]
  char v77; // [rsp+89h] [rbp-AFh]
  __int64 v78; // [rsp+90h] [rbp-A8h] BYREF
  int v79[2]; // [rsp+98h] [rbp-A0h] BYREF
  int v80; // [rsp+A0h] [rbp-98h]
  unsigned int v81; // [rsp+A4h] [rbp-94h]
  int v82[2]; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v83; // [rsp+B0h] [rbp-88h] BYREF
  int v84; // [rsp+B8h] [rbp-80h]
  int v85; // [rsp+BCh] [rbp-7Ch]
  PVOID P; // [rsp+C0h] [rbp-78h]
  int v87[2]; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v88; // [rsp+D0h] [rbp-68h]
  __int64 v89; // [rsp+D8h] [rbp-60h] BYREF
  int v90; // [rsp+E0h] [rbp-58h]
  __int64 v91; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v92[9]; // [rsp+F0h] [rbp-48h] BYREF
  char v93; // [rsp+148h] [rbp+10h]

  P = 0LL;
  v78 = *(_QWORD *)(a2 + 192);
  v8 = 0LL;
  *(_QWORD *)v79 = 0LL;
  v91 = 0LL;
  v80 = 0;
  *(_QWORD *)v74 = 0LL;
  *(_QWORD *)v75 = 0LL;
  *(_QWORD *)v82 = 0LL;
  v73 = 0;
  v9 = 1;
  v93 = 0;
  if ( (a3 & 6) == 6 )
  {
    return 0LL;
  }
  v11 = *a4;
  v12 = *(_QWORD *)(*a4 + 16LL);
  *(_QWORD *)v87 = v12;
  if ( (a3 & 4) != 0 )
  {
    v91 = *(_QWORD *)(v11 + 24);
  }
  else
  {
    v91 = v12;
  }
  while ( 1 )
  {
    v13 = a4[1];
    v88 = v13;
    v14 = *(unsigned __int16 *)(v11 + 32);
    v15 = *(_QWORD *)(a2 + 192);
    v16 = *(_DWORD *)(v15 + 360) - ((2 * (*(_DWORD *)(v15 + 360) >> 9) + 7) & 0xFFFFFFF8) - v14 - 64;
    if ( (*(_BYTE *)(a2 + 460) || (*(_DWORD *)(a2 + 512) & 1) != 0)
      && v12 >= (__int64)(*(_QWORD *)(a2 + 464) + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488) )
    {
      v72 = 1;
      v17 = (v16 >> 1) + (v16 >> 2) + (v16 >> 3);
      v18 = a3;
    }
    else
    {
      v18 = a3;
      if ( (a3 & 8) != 0 )
      {
        v72 = 1;
        v17 = *(_DWORD *)(v15 + 360) - ((2 * (*(_DWORD *)(v15 + 360) >> 9) + 7) & 0xFFFFFFF8) - v14 - 64;
      }
      else
      {
        v72 = 0;
        v17 = v16 >> 1;
      }
    }
    *(_QWORD *)v82 = *(_QWORD *)(v11 + 16);
    *(_QWORD *)v75 = *(_QWORD *)v82;
    *(_QWORD *)v74 = *(_QWORD *)(v11 + 24);
    v19 = *(_DWORD *)(v13 + 28) - *(_DWORD *)(v13 + 24);
    v81 = v19;
    v84 = v19;
    LODWORD(v89) = *(_DWORD *)(v11 + 4);
    if ( (int)v89 - v14 >= v17 || !v19 )
    {
      if ( !v9 )
      {
        goto LABEL_149;
      }
      if ( (v18 & 2) != 0 )
      {
        if ( (v18 & 1) != 0 )
        {
LABEL_149:
          v55 = v73;
        }
        else
        {
          v56 = *(_QWORD *)(a2 + 184);
          if ( a4[5] )
          {
            LODWORD(v66) = 0;
            v57 = NtfsLookupExternalAttribute(
                    (_LIST_ENTRY *)a1,
                    v56,
                    *(_DWORD *)(a2 + 256),
                    a2 + 264,
                    0LL,
                    0,
                    0LL,
                    (size_t)v66,
                    (__int64)a4);
          }
          else
          {
            v57 = NtfsLookupInFileRecord(a1, v56, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)a4);
          }
          v55 = v73;
          if ( v57 )
          {
            v27 = a3;
            goto LABEL_148;
          }
          v55 = v73 | 1;
          v85 = v73 | 1;
        }
        v52 = 0;
        goto LABEL_151;
      }
    }
    v20 = *(_QWORD *)(a2 + 184);
    if ( a4[5] )
    {
      LODWORD(v66) = 0;
      v21 = NtfsLookupExternalAttribute(
              (_LIST_ENTRY *)a1,
              v20,
              *(_DWORD *)(a2 + 256),
              a2 + 264,
              0LL,
              0,
              0LL,
              (size_t)v66,
              (__int64)a4);
    }
    else
    {
      v21 = NtfsLookupInFileRecord(a1, v20, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)a4);
    }
    if ( v21 )
    {
      v25 = *a4;
      v24 = a4[1];
      v83 = v24;
      v88 = v24;
      v22 = *(unsigned int *)(v25 + 4);
      v23 = *(_DWORD *)(v25 + 4) - (unsigned int)*(unsigned __int16 *)(v25 + 32);
      if ( v9 && (a3 & 4) != 0
        || a2 == *(_QWORD *)(v78 + 48) && !*(_QWORD *)v75
        || !v72 && (v81 < (unsigned int)v23 || (unsigned int)v23 >= v17)
        || *(_QWORD *)(v25 + 16) != *(_QWORD *)v74 + 1LL
        || (v23 = *(unsigned __int16 *)(v24 + 20), v24 + v23 != v25)
        || (v23 = (unsigned int)(v22 + v23) + 8LL, v23 != *(_DWORD *)(v24 + 24))
        || (v23 = *(_QWORD *)v75,
            v22 = 0x7FFFFFFFFFFFLL,
            (__int64)(*(_QWORD *)(v25 + 24) - *(_QWORD *)v75) > 0x7FFFFFFFFFFFLL) )
      {
        if ( *(_QWORD *)v75 != *(_QWORD *)v87 )
        {
          goto LABEL_149;
        }
LABEL_43:
        v13 = v83;
        goto LABEL_45;
      }
      v92[0] = 0LL;
      v9 = 0;
      v76 = 0;
      v26 = a2 + 400;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, *(__int64 *)v75, 0LL, 0LL, 0LL, 0LL, v92, 0LL) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0
          && *(__int64 *)v74 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v78 + 488) )
        {
          *(_DWORD *)(a1 + 4) |= 4u;
        }
        NtfsPreloadAllocationInternal(a1, a2, 0, *(LONGLONG *)v75, *(__int64 *)v74, 0LL);
        *(_DWORD *)(a1 + 4) &= ~4u;
        v26 = a2 + 400;
      }
      *(_QWORD *)v82 = *(_QWORD *)(v25 + 16);
      *(_QWORD *)v74 = *(_QWORD *)(v25 + 24);
      if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v26, *(__int64 *)v82, 0LL, 0LL, 0LL, 0LL, v92, 0LL) )
      {
        goto LABEL_43;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0 && *(__int64 *)v74 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v78 + 488) )
      {
        *(_DWORD *)(a1 + 4) |= 4u;
      }
      NtfsPreloadAllocationInternal(a1, a2, 0, *(LONGLONG *)v82, *(__int64 *)v74, 0LL);
      *(_DWORD *)(a1 + 4) &= ~4u;
      v13 = v83;
    }
    else
    {
      v73 |= 1u;
      v85 = v73;
    }
LABEL_45:
    if ( !v9 )
    {
      break;
    }
    v27 = a3;
    if ( (a3 & 2) != 0 )
    {
      v55 = v73;
LABEL_148:
      v52 = 0;
      goto LABEL_152;
    }
    if ( !*(_QWORD *)v75 )
    {
      v52 = 0;
      v55 = v73;
      goto LABEL_152;
    }
    --*(_QWORD *)v75;
    v9 = 0;
    v76 = 0;
    NtfsCleanupAttributeContext(v23, a4);
    memset(a4, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 184),
                             (PCUNICODE_STRING)(a2 + 264),
                             (__int64)v75,
                             0,
                             0LL,
                             0,
                             (__int64)a4)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA900036A75LL,
        v28,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036A75LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x36A75u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223861LL);
LABEL_165:
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        v13 + 2,
        0xA900036AD9LL,
        v39,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        v13);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036AD9LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x36AD9u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223961LL);
LABEL_168:
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        4098,
        0x18A00036B06LL,
        v42,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        v13,
        v13);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18A00036B06LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x36B0Bu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 184) + 8, 0, 224011LL);
LABEL_171:
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        4098,
        0x18B00036B50LL,
        v36,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        v38,
        v38);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18B00036B50LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x36B55u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 184) + 8, 0, 224085LL);
LABEL_174:
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        v46 + 2,
        0xA900036B97LL,
        v45,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        v46);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036B97LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x36B97u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 224151LL);
LABEL_177:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x36D13u);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 224531LL);
LABEL_180:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x36D23u);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 224547LL);
      goto LABEL_183;
    }
    v11 = *a4;
    v12 = *(_QWORD *)v87;
  }
  if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
    || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) == 0 )
  {
    v29 = v72;
  }
  else
  {
    v29 = v72;
    LODWORD(v67) = *(unsigned __int16 *)(a2 + 264) >> 1;
    LODWORD(v64) = *(_DWORD *)(a2 + 256);
    McTemplateU0pppidwiiidd_EtwWriteTransfer(
      (unsigned int)v67,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      v78,
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      v64,
      v67,
      *(_QWORD *)(a2 + 272),
      *(_QWORD *)v75,
      *(_QWORD *)v82,
      *(_QWORD *)v74,
      v72,
      0);
  }
  if ( *(_WORD *)(a2 + 408) == 1 )
  {
    v30 = *(_QWORD *)(a2 + 496);
    if ( v30 )
    {
      if ( *(__int64 *)v75 < *(_QWORD *)(v30 + 64) )
      {
        *(_QWORD *)(v30 + 64) = *(_QWORD *)v75;
      }
      v31 = *(_QWORD *)(a2 + 496);
      if ( *(__int64 *)v74 > *(_QWORD *)(v31 + 72) )
      {
        *(_QWORD *)(v31 + 72) = *(_QWORD *)v74;
      }
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v32 = *a4;
      if ( *(_QWORD *)(*a4 + 16LL) == *(_QWORD *)v75 )
      {
        break;
      }
      if ( !v29 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
        {
          LODWORD(v71) = *(_DWORD *)(v13 + 44);
          LODWORD(v69) = *(unsigned __int16 *)(v13 + 16);
          LODWORD(v67) = *(unsigned __int16 *)(a2 + 264) >> 1;
          LODWORD(v64) = *(_DWORD *)(a2 + 256);
          McTemplateU0pppidwddiii_EtwWriteTransfer(
            (unsigned int)v67,
            &attrsup_c27486,
            v78,
            a1,
            a2,
            *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            v64,
            v67,
            *(_QWORD *)(a2 + 272),
            v69,
            v71,
            *(_QWORD *)v75,
            v8,
            *(_QWORD *)v74);
        }
        if ( *(_DWORD *)(v13 + 44) != 15 || *(_WORD *)(v13 + 42) )
        {
          NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 184), 3, (__int64)a4);
        }
        else
        {
          NtfsDeleteAttributeAllocation(a1, a2, v24, (__int64 *)v79, a4, 0);
          v8 = *(_QWORD *)v79;
        }
        v93 = 1;
        v77 = 1;
      }
      v37 = v80;
      if ( v80 )
      {
        goto LABEL_98;
      }
      NtfsCleanupAttributeContext(v32, a4);
      memset(a4, 0, 0x58uLL);
      v44 = NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 184),
              (PCUNICODE_STRING)(a2 + 264),
              (__int64)v75,
              0,
              0LL,
              0,
              (__int64)a4);
      v46 = 0;
      if ( !v44 && (*(_DWORD *)(a2 + 512) & 4) == 0 )
      {
        goto LABEL_174;
      }
      if ( !v29 )
      {
        v37 = v80;
        goto LABEL_98;
      }
    }
    v13 = a4[1];
    v88 = v13;
    v33 = v89 + v81;
    v81 = v33;
    v84 = v33;
    PoolWithTag = P;
    if ( !P )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned int *)(v78 + 360), 'AFtN');
      P = PoolWithTag;
    }
    *(_QWORD *)v79 = *(_QWORD *)v74;
    NtfsRedoAttribute(
      (_LIST_ENTRY *)a1,
      a2,
      (__int64 *)v75,
      (__int64 *)v79,
      (unsigned __int16 *)PoolWithTag,
      v33,
      (__int64)a4);
    v37 = v80;
    v38 = 0LL;
    if ( !v80 )
    {
      break;
    }
    v8 = *(_QWORD *)v79;
    if ( *(_QWORD *)v79 != *(_QWORD *)v74 )
    {
      goto LABEL_171;
    }
    v29 = v72;
LABEL_98:
    if ( v37 == 1 )
    {
      goto LABEL_99;
    }
    v80 = v37 + 1;
    v90 = v37 + 1;
  }
  NtfsCleanupAttributeContext(v35, a4);
  memset(a4, 0, 0x58uLL);
  v13 = 0LL;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 184),
                           (PCUNICODE_STRING)(a2 + 264),
                           (__int64)v82,
                           0,
                           0LL,
                           0,
                           (__int64)a4)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    goto LABEL_165;
  }
  v8 = *(_QWORD *)v79;
  v40 = *(_QWORD *)v74;
  if ( *(__int64 *)v79 >= *(__int64 *)v74 )
  {
    v43 = a4[1];
    v88 = v43;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
    {
      LODWORD(v71) = *(_DWORD *)(v43 + 44);
      LODWORD(v70) = *(unsigned __int16 *)(v43 + 16);
      LODWORD(v68) = *(unsigned __int16 *)(a2 + 264) >> 1;
      LODWORD(v65) = *(_DWORD *)(a2 + 256);
      McTemplateU0pppidwddiii_EtwWriteTransfer(
        (unsigned int)v68,
        &attrsup_c27415,
        v78,
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        v65,
        v68,
        *(_QWORD *)(a2 + 272),
        v70,
        v71,
        *(_QWORD *)v75,
        *(_QWORD *)v79,
        *(_QWORD *)v74);
    }
    if ( *(_DWORD *)(v43 + 44) != 15 || *(_WORD *)(v43 + 42) )
    {
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 184), 3, (__int64)a4);
    }
    else
    {
      NtfsDeleteAttributeAllocation(a1, a2, v40, (__int64 *)v79, a4, 0);
      v8 = *(_QWORD *)v79;
    }
    v93 = 1;
    v77 = 1;
  }
  else
  {
    *(_QWORD *)v87 = *(_QWORD *)v74;
    v41 = *a4;
    v88 = a4[1];
    v84 = *(_DWORD *)(v41 + 4) + *(_DWORD *)(v88 + 28) - *(_DWORD *)(v88 + 24);
    v8 = ++*(_QWORD *)v79;
    NtfsRedoAttribute((_LIST_ENTRY *)a1, a2, (__int64 *)v79, (__int64 *)v87, (unsigned __int16 *)P, v84, (__int64)a4);
    if ( *(_QWORD *)v87 != *(_QWORD *)v74 )
    {
      goto LABEL_168;
    }
  }
  v90 = 1;
LABEL_99:
  v89 = 0LL;
  v78 = 0LL;
  v83 = 0LL;
  v47 = (_DWORD *)(a1 + 16);
  if ( (!a1 || (*v47 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
  {
    McTemplateU0pppii_EtwWriteTransfer(
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      v22,
      *(_QWORD *)(a2 + 192),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)v74);
  }
  v48 = NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, *(__int64 *)v74, 0LL, 0LL, 0LL, 0LL, &v78, 0LL);
  v49 = 0LL;
  if ( !v48 && !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, *(__int64 *)v82, 0LL, 0LL, 0LL, 0LL, &v78, 0LL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000183, 0x36BDBu);
    }
    ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
  }
  if ( (!a1 || (*v47 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
  {
    McTemplateU0pppiip_EtwWriteTransfer(
      v49,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 192),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)v82,
      v78);
  }
  if ( !NtfsLookupRangePtrRunsRange(a2 + 400, v78, &v89, &v83) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000183, 0x36C46u);
    }
    ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
  }
  v50 = *(_QWORD *)v74;
  v51 = v83;
  if ( *(__int64 *)v74 < v83 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
    {
      McTemplateU0ppppii_EtwWriteTransfer(
        *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        &attrsup_c27726,
        *(_QWORD *)(a2 + 192),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        v83,
        *(_QWORD *)v74);
      v50 = *(_QWORD *)v74;
    }
    v51 = v50;
    v83 = v50;
  }
  v52 = v93;
  v53 = v51;
  if ( !v93 )
  {
    v53 = v8 - 1;
  }
  if ( !NtfsDefineNtfsMcbRange(a2 + 400, *(__int64 *)v75, v53, 0) )
  {
    goto LABEL_177;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
  {
    v54 = v51;
    if ( !v93 )
    {
      v54 = v8 - 1;
    }
    McTemplateU0ppppii_EtwWriteTransfer(
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      &attrsup_c27926,
      *(_QWORD *)(a2 + 192),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)v75,
      v54);
  }
  if ( !v93 )
  {
    if ( !NtfsDefineNtfsMcbRange(a2 + 400, v8, v51, 0) )
    {
      goto LABEL_180;
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
    {
      McTemplateU0ppppii_EtwWriteTransfer(
        *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        &attrsup_c27944,
        *(_QWORD *)(a2 + 192),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        v8,
        v51);
    }
  }
  v55 = v73 | 2;
  v85 = v73 | 2;
LABEL_151:
  v27 = a3;
LABEL_152:
  if ( (v27 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(1LL, a4);
    memset(a4, 0, 0x58uLL);
    v58 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 184),
            (PCUNICODE_STRING)(a2 + 264),
            (__int64)&v91,
            0,
            0LL,
            0,
            (__int64)a4);
    v60 = 0;
    if ( v58 || (*(_DWORD *)(a2 + 512) & 4) != 0 )
    {
      goto LABEL_159;
    }
LABEL_183:
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      v60 + 2,
      0xA900036D4BLL,
      v59,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      v60);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036D4BLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x36D4Bu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 224587LL);
LABEL_186:
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      v63 + 2,
      0xA900036D52LL,
      v62,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      v63);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036D52LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x36D52u);
    }
    result = NtfsRaiseStatusInternal(
               a1,
               -1073741566,
               (unsigned int)*(_QWORD *)(a2 + 184) + 8,
               *(_QWORD *)(a2 + 184),
               224594LL);
    __debugbreak();
  }
  else
  {
    if ( v52 )
    {
      NtfsCleanupAttributeContext(1LL, a4);
      memset(a4, 0, 0x58uLL);
      v61 = NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 184),
              (PCUNICODE_STRING)(a2 + 264),
              (__int64)v74,
              0,
              0LL,
              0,
              (__int64)a4);
      v63 = 0;
      if ( !v61 && (*(_DWORD *)(a2 + 512) & 4) == 0 )
      {
        goto LABEL_186;
      }
    }
LABEL_159:
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return v55;
  }
  return result;
}
