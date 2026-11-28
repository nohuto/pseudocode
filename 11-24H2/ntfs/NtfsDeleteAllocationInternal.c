/*
 * XREFs of NtfsDeleteAllocationInternal @ 0x14013CC78
 * Callers:
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     NtfsDeleteAllocation @ 0x14013C5F0 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x14020668C (NtfsDeleteAllocationForward.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000FE50 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x140030878 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042B38 (McTemplateU0pp_EtwWriteTransfer.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsFreeReservedClusters @ 0x140132E30 (NtfsFreeReservedClusters.c)
 *     NtfsDeallocateClusters @ 0x140136400 (NtfsDeallocateClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A790 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeAllocation @ 0x1401B09F4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsPurgeCacheSection @ 0x140207DBC (NtfsPurgeCacheSection.c)
 *     NtfsAddAttributeAllocation @ 0x140233190 (NtfsAddAttributeAllocation.c)
 */

void __fastcall NtfsDeleteAllocationInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v8; // rdx
  char v9; // r12
  char v10; // cl
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r14
  unsigned int v14; // r12d
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // r9d
  __int64 v19; // r14
  __int64 v20; // rax
  int v21; // r9d
  int v22; // r9d
  __int64 v23; // rdx
  char v24; // al
  __int64 v25; // rax
  int v26; // r9d
  int v27; // r8d
  __int64 *v28; // rdx
  signed __int64 v29; // r9
  signed __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // [rsp+20h] [rbp-158h]
  char v33[8]; // [rsp+28h] [rbp-150h]
  size_t v34; // [rsp+38h] [rbp-140h]
  __int64 v35; // [rsp+58h] [rbp-120h] BYREF
  __int64 v36; // [rsp+60h] [rbp-118h] BYREF
  __int64 v37; // [rsp+68h] [rbp-110h] BYREF
  __int64 v38; // [rsp+70h] [rbp-108h]
  __int64 v39; // [rsp+78h] [rbp-100h]
  _QWORD v40[12]; // [rsp+80h] [rbp-F8h] BYREF
  _BYTE v41[152]; // [rsp+E0h] [rbp-98h] BYREF
  LONGLONG v42; // [rsp+190h] [rbp+18h] BYREF

  v42 = a3;
  v37 = 0LL;
  v35 = 0LL;
  v8 = *(_QWORD *)(a2 + 192);
  v38 = v8;
  v9 = 0;
  v10 = *(_BYTE *)(v8 + 488);
  v11 = a3 << v10;
  v39 = a3 << v10;
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 && *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
  {
    v36 = a3 << v10;
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( !(unsigned __int8)NtfsPurgeCacheSection(a1, a2, &v36, 0LL, 0)
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 8) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v12, &allocsup_c4474, a2, v36);
      }
      v8 = v38;
    }
    else
    {
      v13 = (a4 - v42 + 1) << v10;
      if ( v13 > 0 )
      {
        do
        {
          v14 = v13;
          if ( (unsigned __int64)v13 > 0xFFFFF000 )
            v14 = -4096;
          if ( !(unsigned __int8)NtfsPurgeCacheSection(a1, a2, &v36, v14, 0)
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 8) != 0 )
          {
            LODWORD(v32) = v14;
            McTemplateU0ppd_EtwWriteTransfer(v15, &allocsup_c4510, a2, v36, v32);
          }
          v36 += v14;
          v13 -= v14;
        }
        while ( v13 > 0 );
        v11 = v39;
        v9 = 0;
        v8 = v38;
      }
    }
  }
  if ( ((a5 & 2) != 0 || !(unsigned __int8)NtfsDeallocateClusters(a1, v8, a2, v42, a4, (__int64 *)(a2 + 472)))
    && a4 != 0x7FFFFFFFFFFFFFFFLL )
  {
    return;
  }
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    NtfsUnloadNtfsMcbRange(a2 + 400, v42, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
  memset(v40, 0, 0x58uLL);
  memset(v41, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 184),
                           (PCUNICODE_STRING)(a2 + 264),
                           (__int64)&v42,
                           0,
                           0LL,
                           0,
                           (__int64)v40)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      70241,
      v18,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900011261LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x11261u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 70241LL);
  }
  if ( (a5 & 1) == 0 )
  {
LABEL_78:
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( (a5 & 1) != 0 )
      {
        v33[0] = 1;
        NtfsWriteFileSizes(a1, a2, 0, 0, 1, *(_QWORD *)v33);
      }
      if ( *(_DWORD *)(a2 + 452) )
      {
        if ( (*(_DWORD *)(a2 + 512) & 1) == 0 )
          NtfsFreeReservedClusters(a1, a2, v42 << *(_BYTE *)(v38 + 488), 0, 1);
      }
    }
    goto LABEL_84;
  }
  while ( 1 )
  {
    v19 = v40[0];
    v39 = v40[0];
    v16 = *(_QWORD *)(v40[0] + 24LL);
    if ( v16 >= v42 )
    {
      v20 = *(_QWORD *)(v40[0] + 16LL);
      if ( v20 <= a4 )
        break;
    }
LABEL_45:
    v23 = *(_QWORD *)(a2 + 184);
    if ( v40[5] )
    {
      LODWORD(v34) = 0;
      v24 = NtfsLookupExternalAttribute(
              a1,
              v23,
              *(_DWORD *)(a2 + 256),
              (PCUNICODE_STRING)(a2 + 264),
              0LL,
              0,
              0LL,
              v34,
              (__int64)v40);
    }
    else
    {
      v24 = NtfsLookupInFileRecord(a1, v23, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)v40);
    }
    if ( !v24 )
      goto LABEL_49;
  }
  if ( v20 >= v42 && a4 == 0x7FFFFFFFFFFFFFFFLL && v20 )
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 184));
    goto LABEL_45;
  }
  if ( a4 <= v16 )
    goto LABEL_49;
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v35 = v42 - 1;
    NtfsDeleteAttributeAllocation(a1, a2, v17, (unsigned int)&v35, (__int64)v40, 1);
    v9 = 1;
    goto LABEL_45;
  }
  v35 = *(_QWORD *)(v40[0] + 24LL);
  v37 = v16 - *(_QWORD *)(v40[0] + 16LL) + 1;
  v35 = *(_QWORD *)(v40[0] + 16LL);
  NtfsCleanupAttributeContext(v37, v41);
  memset(v41, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 184),
                           (PCUNICODE_STRING)(a2 + 264),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v41)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      70356,
      v21,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112D4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x112D4u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 70356LL);
  }
  NtfsAddAttributeAllocation(a1, (__int64)&v37, 0);
  v42 = v37 + v35;
  if ( v37 + v35 <= a4 )
  {
    NtfsCleanupAttributeContext(v16, v40);
    memset(v40, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 184),
                             (PCUNICODE_STRING)(a2 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v40)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        70383,
        v22,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112EFLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x112EFu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 70383LL);
    }
    goto LABEL_45;
  }
LABEL_49:
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( v9 )
      goto LABEL_78;
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v11 && *(_QWORD *)(a2 + 464) > v11 )
    {
      v16 = 512LL;
      *(_QWORD *)(a2 + 464) = v11;
    }
    else
    {
      v16 = 512LL;
    }
    *(_QWORD *)(a2 + 24) = v11;
    if ( *(_QWORD *)(a2 + 40) <= v11 )
      goto LABEL_73;
    v27 = *(_DWORD *)(a2 + 200);
    if ( (v27 & 0x20000) != 0 )
    {
      v28 = (__int64 *)(a2 + 464);
      v29 = *(_QWORD *)(a2 + 464);
      if ( v29 < v11 )
      {
LABEL_71:
        *v28 = v11;
        goto LABEL_72;
      }
      if ( *(_QWORD *)(a2 + 40) > v11 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
        {
          if ( v11 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v30 = (v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v30 < v29 )
              *(_QWORD *)(a2 + 464) = v30;
            goto LABEL_72;
          }
          if ( (v27 & 0x200) != 0 && v29 != 0x7FFFFFFFFFFFFFFFLL )
            v28 = (__int64 *)(a2 + 464);
        }
        goto LABEL_71;
      }
    }
LABEL_72:
    *(_QWORD *)(a2 + 40) = v11;
LABEL_73:
    if ( *(_QWORD *)(a2 + 32) > v11 )
      *(_QWORD *)(a2 + 32) = v11;
    if ( *(_BYTE *)(a2 + 460) && v11 < *(_QWORD *)(a2 + 464) )
      *(_QWORD *)(a2 + 464) = v11;
    goto LABEL_78;
  }
  v25 = *(_QWORD *)(v19 + 24);
  v35 = v25;
  if ( v25 >= v42 )
  {
    v37 = v25 - *(_QWORD *)(v19 + 16) + 1;
    v35 = *(_QWORD *)(v19 + 16);
    NtfsCleanupAttributeContext(v16, v40);
    memset(v40, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 184),
                             (PCUNICODE_STRING)(a2 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v40)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        70466,
        v26,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900011342LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x11342u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 70466LL);
    }
    NtfsAddAttributeAllocation(a1, (__int64)&v37, 0);
    goto LABEL_78;
  }
LABEL_84:
  NtfsCleanupAttributeContext(v16, v40);
  NtfsCleanupAttributeContext(v31, v41);
}
