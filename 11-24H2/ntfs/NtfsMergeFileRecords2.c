/*
 * XREFs of NtfsMergeFileRecords2 @ 0x1401AE4C8
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1401AF90C (NtfsMergeFileRecords.c)
 *     NtfsAddAttributeAllocation @ 0x140233190 (NtfsAddAttributeAllocation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDefineNtfsMcbRange @ 0x140010280 (NtfsDefineNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsLookupRangePtrRunsRange @ 0x140042268 (NtfsLookupRangePtrRunsRange.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0pppidwddiii_EtwWriteTransfer @ 0x140043EE4 (McTemplateU0pppidwddiii_EtwWriteTransfer.c)
 *     McTemplateU0pppidwiiidd_EtwWriteTransfer @ 0x140044174 (McTemplateU0pppidwiiidd_EtwWriteTransfer.c)
 *     McTemplateU0pppii_EtwWriteTransfer @ 0x1400442B0 (McTemplateU0pppii_EtwWriteTransfer.c)
 *     McTemplateU0ppppii_EtwWriteTransfer @ 0x140044368 (McTemplateU0ppppii_EtwWriteTransfer.c)
 *     McTemplateU0pppiip_EtwWriteTransfer @ 0x1400444E8 (McTemplateU0pppiip_EtwWriteTransfer.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A790 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsRedoAttribute @ 0x1401B0750 (NtfsRedoAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1401B09F4 (NtfsDeleteAttributeAllocation.c)
 */

__int64 __fastcall NtfsMergeFileRecords2(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  __int64 v8; // r13
  char v9; // r12
  __int64 v11; // r8
  __int64 v12; // r10
  __int64 v13; // r15
  int v14; // r9d
  __int64 v15; // rcx
  unsigned int v16; // edx
  unsigned int v17; // esi
  char v18; // r10
  int v19; // ecx
  unsigned int v20; // r8d
  __int64 v21; // rdx
  char v22; // al
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r15
  LONGLONG v27; // rsi
  char v28; // al
  int v29; // r9d
  unsigned __int8 v30; // si
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // esi
  PVOID PoolWithTag; // rax
  __int64 v36; // rcx
  int v37; // r9d
  int v38; // eax
  int v39; // r9d
  int v40; // r8d
  __int64 v41; // rdx
  int v42; // r9d
  __int64 v43; // rsi
  int v44; // r9d
  _DWORD *v45; // rsi
  char v46; // al
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rsi
  char v50; // r15
  __int64 v51; // r8
  __int64 v52; // rdx
  unsigned int v53; // esi
  unsigned int v54; // r8d
  __int64 v55; // rdx
  char v56; // al
  int v57; // r9d
  int v58; // r9d
  __int64 v59; // [rsp+30h] [rbp-108h]
  __int64 v60; // [rsp+30h] [rbp-108h]
  PULONG v61; // [rsp+38h] [rbp-100h]
  PULONG v62; // [rsp+38h] [rbp-100h]
  PULONG v63; // [rsp+38h] [rbp-100h]
  __int64 v64; // [rsp+48h] [rbp-F0h]
  __int64 v65; // [rsp+48h] [rbp-F0h]
  __int64 v66; // [rsp+50h] [rbp-E8h]
  unsigned __int8 v67; // [rsp+70h] [rbp-C8h]
  unsigned int v68; // [rsp+74h] [rbp-C4h]
  int v69[2]; // [rsp+78h] [rbp-C0h] BYREF
  int v70[2]; // [rsp+80h] [rbp-B8h] BYREF
  char v71; // [rsp+88h] [rbp-B0h]
  char v72; // [rsp+89h] [rbp-AFh]
  __int64 v73; // [rsp+90h] [rbp-A8h] BYREF
  int v74[2]; // [rsp+98h] [rbp-A0h] BYREF
  int v75; // [rsp+A0h] [rbp-98h]
  unsigned int v76; // [rsp+A4h] [rbp-94h]
  int v77[2]; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v78; // [rsp+B0h] [rbp-88h] BYREF
  int v79; // [rsp+B8h] [rbp-80h]
  int v80; // [rsp+BCh] [rbp-7Ch]
  PVOID P; // [rsp+C0h] [rbp-78h]
  int v82[2]; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v83; // [rsp+D0h] [rbp-68h]
  __int64 v84; // [rsp+D8h] [rbp-60h] BYREF
  int v85; // [rsp+E0h] [rbp-58h]
  __int64 v86; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v87[9]; // [rsp+F0h] [rbp-48h] BYREF
  char v88; // [rsp+148h] [rbp+10h]

  P = 0LL;
  v73 = *(_QWORD *)(a2 + 192);
  v8 = 0LL;
  *(_QWORD *)v74 = 0LL;
  v86 = 0LL;
  v75 = 0;
  *(_QWORD *)v69 = 0LL;
  *(_QWORD *)v70 = 0LL;
  *(_QWORD *)v77 = 0LL;
  v68 = 0;
  v9 = 1;
  v88 = 0;
  if ( (a3 & 6) == 6 )
    return 0LL;
  v11 = *a4;
  v12 = *(_QWORD *)(*a4 + 16LL);
  *(_QWORD *)v82 = v12;
  if ( (a3 & 4) != 0 )
    v86 = *(_QWORD *)(v11 + 24);
  else
    v86 = v12;
  while ( 1 )
  {
    v13 = a4[1];
    v83 = v13;
    v14 = *(unsigned __int16 *)(v11 + 32);
    v15 = *(_QWORD *)(a2 + 192);
    v16 = *(_DWORD *)(v15 + 360) - ((2 * (*(_DWORD *)(v15 + 360) >> 9) + 7) & 0xFFFFFFF8) - v14 - 64;
    if ( (*(_BYTE *)(a2 + 460) || (*(_DWORD *)(a2 + 512) & 1) != 0)
      && v12 >= (__int64)(*(_QWORD *)(a2 + 464) + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488) )
    {
      v67 = 1;
      v17 = (v16 >> 1) + (v16 >> 2) + (v16 >> 3);
      v18 = a3;
    }
    else
    {
      v18 = a3;
      if ( (a3 & 8) != 0 )
      {
        v67 = 1;
        v17 = *(_DWORD *)(v15 + 360) - ((2 * (*(_DWORD *)(v15 + 360) >> 9) + 7) & 0xFFFFFFF8) - v14 - 64;
      }
      else
      {
        v67 = 0;
        v17 = v16 >> 1;
      }
    }
    *(_QWORD *)v77 = *(_QWORD *)(v11 + 16);
    *(_QWORD *)v70 = *(_QWORD *)v77;
    *(_QWORD *)v69 = *(_QWORD *)(v11 + 24);
    v19 = *(_DWORD *)(v13 + 28) - *(_DWORD *)(v13 + 24);
    v76 = v19;
    v79 = v19;
    LODWORD(v84) = *(_DWORD *)(v11 + 4);
    if ( (int)v84 - v14 >= v17 || !v19 )
    {
      if ( !v9 )
        goto LABEL_149;
      if ( (v18 & 2) != 0 )
      {
        if ( (v18 & 1) != 0 )
        {
LABEL_149:
          v53 = v68;
        }
        else
        {
          v54 = *(_DWORD *)(a2 + 256);
          v55 = *(_QWORD *)(a2 + 184);
          if ( a4[5] )
          {
            LODWORD(v61) = 0;
            v56 = NtfsLookupExternalAttribute(a1, v55, v54, a2 + 264, 0LL, 0, 0LL, (size_t)v61, (__int64)a4);
          }
          else
          {
            v56 = NtfsLookupInFileRecord(a1, v55, 0LL, v54, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)a4);
          }
          v53 = v68;
          if ( v56 )
          {
            v28 = a3;
            goto LABEL_148;
          }
          v53 = v68 | 1;
          v80 = v68 | 1;
        }
        v50 = 0;
        goto LABEL_151;
      }
    }
    v20 = *(_DWORD *)(a2 + 256);
    v21 = *(_QWORD *)(a2 + 184);
    if ( a4[5] )
    {
      LODWORD(v61) = 0;
      v22 = NtfsLookupExternalAttribute(a1, v21, v20, a2 + 264, 0LL, 0, 0LL, (size_t)v61, (__int64)a4);
    }
    else
    {
      v22 = NtfsLookupInFileRecord(a1, v21, 0LL, v20, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)a4);
    }
    if ( v22 )
    {
      v26 = *a4;
      v25 = a4[1];
      v78 = v25;
      v83 = v25;
      v23 = *(unsigned int *)(v26 + 4);
      v24 = *(_DWORD *)(v26 + 4) - (unsigned int)*(unsigned __int16 *)(v26 + 32);
      if ( v9 && (a3 & 4) != 0
        || a2 == *(_QWORD *)(v73 + 48) && !*(_QWORD *)v70
        || !v67 && (v76 < (unsigned int)v24 || (unsigned int)v24 >= v17)
        || *(_QWORD *)(v26 + 16) != *(_QWORD *)v69 + 1LL
        || (v24 = *(unsigned __int16 *)(v25 + 20), v25 + v24 != v26)
        || (v24 = (unsigned int)(v23 + v24) + 8LL, v24 != *(_DWORD *)(v25 + 24))
        || (v24 = *(_QWORD *)v70,
            v23 = 0x7FFFFFFFFFFFLL,
            (__int64)(*(_QWORD *)(v26 + 24) - *(_QWORD *)v70) > 0x7FFFFFFFFFFFLL) )
      {
        if ( *(_QWORD *)v70 != *(_QWORD *)v82 )
          goto LABEL_149;
LABEL_43:
        v13 = v78;
        goto LABEL_45;
      }
      v87[0] = 0LL;
      v9 = 0;
      v71 = 0;
      v27 = a2 + 400;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, *(__int64 *)v70, 0LL, 0LL, 0LL, 0LL, v87, 0LL) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0
          && *(__int64 *)v69 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v73 + 488) )
        {
          *(_DWORD *)(a1 + 4) |= 4u;
        }
        NtfsPreloadAllocationInternal(a1, a2, 0, *(LONGLONG *)v70, *(__int64 *)v69, 0LL);
        *(_DWORD *)(a1 + 4) &= ~4u;
        v27 = a2 + 400;
      }
      *(_QWORD *)v77 = *(_QWORD *)(v26 + 16);
      *(_QWORD *)v69 = *(_QWORD *)(v26 + 24);
      if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v27, *(__int64 *)v77, 0LL, 0LL, 0LL, 0LL, v87, 0LL) )
        goto LABEL_43;
      if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0 && *(__int64 *)v69 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v73 + 488) )
        *(_DWORD *)(a1 + 4) |= 4u;
      NtfsPreloadAllocationInternal(a1, a2, 0, *(LONGLONG *)v77, *(__int64 *)v69, 0LL);
      *(_DWORD *)(a1 + 4) &= ~4u;
      v13 = v78;
    }
    else
    {
      v68 |= 1u;
      v80 = v68;
    }
LABEL_45:
    if ( !v9 )
      break;
    v28 = a3;
    if ( (a3 & 2) != 0 )
    {
      v53 = v68;
LABEL_148:
      v50 = 0;
      goto LABEL_152;
    }
    if ( !*(_QWORD *)v70 )
    {
      v50 = 0;
      v53 = v68;
      goto LABEL_152;
    }
    --*(_QWORD *)v70;
    v9 = 0;
    v71 = 0;
    NtfsCleanupAttributeContext(v24, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_DWORD *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            (__int64)v70,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        223861,
        v29,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036A75LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36A75u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223861LL);
    }
    v11 = *a4;
    v12 = *(_QWORD *)v82;
  }
  if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
    || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) == 0 )
  {
    v30 = v67;
  }
  else
  {
    v30 = v67;
    LODWORD(v62) = *(unsigned __int16 *)(a2 + 264) >> 1;
    LODWORD(v59) = *(_DWORD *)(a2 + 256);
    McTemplateU0pppidwiiidd_EtwWriteTransfer(
      (unsigned int)v62,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      v73,
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      v59,
      v62,
      *(_QWORD *)(a2 + 272),
      *(_QWORD *)v70,
      *(_QWORD *)v77,
      *(_QWORD *)v69,
      v67,
      0);
  }
  if ( *(_WORD *)(a2 + 408) == 1 )
  {
    v31 = *(_QWORD *)(a2 + 496);
    if ( v31 )
    {
      if ( *(__int64 *)v70 < *(_QWORD *)(v31 + 64) )
        *(_QWORD *)(v31 + 64) = *(_QWORD *)v70;
      v32 = *(_QWORD *)(a2 + 496);
      if ( *(__int64 *)v69 > *(_QWORD *)(v32 + 72) )
        *(_QWORD *)(v32 + 72) = *(_QWORD *)v69;
    }
  }
  while ( 1 )
  {
    v33 = *a4;
    if ( *(_QWORD *)(*a4 + 16LL) == *(_QWORD *)v70 )
      break;
    if ( !v30 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
      {
        LODWORD(v66) = *(_DWORD *)(v13 + 44);
        LODWORD(v64) = *(unsigned __int16 *)(v13 + 16);
        LODWORD(v62) = *(unsigned __int16 *)(a2 + 264) >> 1;
        LODWORD(v59) = *(_DWORD *)(a2 + 256);
        McTemplateU0pppidwddiii_EtwWriteTransfer(
          (unsigned int)v62,
          &attrsup_c27486,
          v73,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          v59,
          v62,
          *(_QWORD *)(a2 + 272),
          v64,
          v66,
          *(_QWORD *)v70,
          v8,
          *(_QWORD *)v69);
      }
      if ( *(_DWORD *)(v13 + 44) != 15 || *(_WORD *)(v13 + 42) )
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 184), 3, (__int64)a4);
      }
      else
      {
        NtfsDeleteAttributeAllocation(a1, a2, v25, (unsigned int)v74, (__int64)a4, 0);
        v8 = *(_QWORD *)v74;
      }
      v88 = 1;
      v72 = 1;
    }
    v38 = v75;
    if ( !v75 )
    {
      NtfsCleanupAttributeContext(v33, a4);
      memset(a4, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 184),
              (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_DWORD *)(a2 + 256),
              (PCUNICODE_STRING)(a2 + 264),
              (__int64)v70,
              0,
              0LL,
              0,
              (__int64)a4)
        && (*(_DWORD *)(a2 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          224151,
          v44,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036B97LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36B97u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 224151LL);
      }
      if ( v30 )
        continue;
      v38 = v75;
    }
LABEL_98:
    if ( v38 == 1 )
      goto LABEL_99;
    v75 = v38 + 1;
    v85 = v38 + 1;
  }
  v13 = a4[1];
  v83 = v13;
  v34 = v84 + v76;
  v76 = v34;
  v79 = v34;
  PoolWithTag = P;
  if ( !P )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned int *)(v73 + 360), 0x4146744Eu);
    P = PoolWithTag;
  }
  *(_QWORD *)v74 = *(_QWORD *)v69;
  NtfsRedoAttribute(a1, a2, (int)v70, (int)v74, PoolWithTag, v34, (__int64)a4);
  v38 = v75;
  if ( v75 )
  {
    v8 = *(_QWORD *)v74;
    if ( *(_QWORD *)v74 != *(_QWORD *)v69 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 4098, 224080, v37, (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL), 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18B00036B50LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36B55u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 184) + 8, 0, 224085LL);
    }
    v30 = v67;
    goto LABEL_98;
  }
  NtfsCleanupAttributeContext(v36, a4);
  memset(a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 184),
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_DWORD *)(a2 + 256),
          (PCUNICODE_STRING)(a2 + 264),
          (__int64)v77,
          0,
          0LL,
          0,
          (__int64)a4)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      223961,
      v39,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036AD9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36AD9u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223961LL);
  }
  v8 = *(_QWORD *)v74;
  v40 = v69[0];
  if ( *(__int64 *)v74 >= *(__int64 *)v69 )
  {
    v43 = a4[1];
    v83 = v43;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
    {
      LODWORD(v66) = *(_DWORD *)(v43 + 44);
      LODWORD(v65) = *(unsigned __int16 *)(v43 + 16);
      LODWORD(v63) = *(unsigned __int16 *)(a2 + 264) >> 1;
      LODWORD(v60) = *(_DWORD *)(a2 + 256);
      McTemplateU0pppidwddiii_EtwWriteTransfer(
        (unsigned int)v63,
        &attrsup_c27415,
        v73,
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        v60,
        v63,
        *(_QWORD *)(a2 + 272),
        v65,
        v66,
        *(_QWORD *)v70,
        *(_QWORD *)v74,
        *(_QWORD *)v69);
    }
    if ( *(_DWORD *)(v43 + 44) != 15 || *(_WORD *)(v43 + 42) )
    {
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 184), 3, (__int64)a4);
    }
    else
    {
      NtfsDeleteAttributeAllocation(a1, a2, v40, (unsigned int)v74, (__int64)a4, 0);
      v8 = *(_QWORD *)v74;
    }
    v88 = 1;
    v72 = 1;
  }
  else
  {
    *(_QWORD *)v82 = *(_QWORD *)v69;
    v41 = *a4;
    v83 = a4[1];
    v79 = *(_DWORD *)(v41 + 4) + *(_DWORD *)(v83 + 28) - *(_DWORD *)(v83 + 24);
    v8 = ++*(_QWORD *)v74;
    NtfsRedoAttribute(a1, a2, (int)v74, (int)v82, P, v79, (__int64)a4);
    if ( *(_QWORD *)v82 != *(_QWORD *)v69 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 4098, 224006, v42, (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL), 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18A00036B06LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36B0Bu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 184) + 8, 0, 224011LL);
    }
  }
  v85 = 1;
LABEL_99:
  v84 = 0LL;
  v73 = 0LL;
  v78 = 0LL;
  v45 = (_DWORD *)(a1 + 16);
  if ( (!a1 || (*v45 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
  {
    McTemplateU0pppii_EtwWriteTransfer(
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      v23,
      *(_QWORD *)(a2 + 192),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)v69);
  }
  v46 = NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, *(__int64 *)v69, 0LL, 0LL, 0LL, 0LL, &v73, 0LL);
  v47 = 0LL;
  if ( !v46 && !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, *(__int64 *)v77, 0LL, 0LL, 0LL, 0LL, &v73, 0LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x36BDBu);
    ExRaiseStatus(-1073741437);
  }
  if ( (!a1 || (*v45 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
  {
    McTemplateU0pppiip_EtwWriteTransfer(
      v47,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 192),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)v77,
      v73);
  }
  if ( !NtfsLookupRangePtrRunsRange(a2 + 400, v73, &v84, &v78) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x36C46u);
    ExRaiseStatus(-1073741437);
  }
  v48 = *(_QWORD *)v69;
  v49 = v78;
  if ( *(__int64 *)v69 < v78 )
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
        v78,
        *(_QWORD *)v69);
      v48 = *(_QWORD *)v69;
    }
    v49 = v48;
    v78 = v48;
  }
  v50 = v88;
  v51 = v49;
  if ( !v88 )
    v51 = v8 - 1;
  if ( !NtfsDefineNtfsMcbRange(a2 + 400, *(__int64 *)v70, v51, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x36D13u);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 224531LL);
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
  {
    v52 = v49;
    if ( !v88 )
      v52 = v8 - 1;
    McTemplateU0ppppii_EtwWriteTransfer(
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      &attrsup_c27926,
      *(_QWORD *)(a2 + 192),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)v70,
      v52);
  }
  if ( !v88 )
  {
    if ( !NtfsDefineNtfsMcbRange(a2 + 400, v8, v49, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x36D23u);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 224547LL);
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
        v49);
    }
  }
  v53 = v68 | 2;
  v80 = v68 | 2;
LABEL_151:
  v28 = a3;
LABEL_152:
  if ( (v28 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(1LL, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_DWORD *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            (__int64)&v86,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        224587,
        v57,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036D4BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36D4Bu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 224587LL);
    }
  }
  else if ( v50 )
  {
    NtfsCleanupAttributeContext(1LL, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_DWORD *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            (__int64)v69,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        224594,
        v58,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036D52LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36D52u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 224594LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return v53;
}
