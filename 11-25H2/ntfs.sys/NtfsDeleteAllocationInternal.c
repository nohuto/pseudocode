/*
 * XREFs of NtfsDeleteAllocationInternal
 * Callers:
 *     NtfsDeleteAllocation
 *     NtfsDeleteAllocationForward
 *     NtfsShuffleFile
 * Callees:
 *     McTemplateU0pp_EtwWriteTransfer
 *     McTemplateU0ppd_EtwWriteTransfer
 *     memset
 *     NtfsAddAttributeAllocation
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDeallocateClusters
 *     NtfsDeleteAttributeAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsFreeReservedClusters
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsPurgeCacheSection
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     NtfsWriteFileSizes
 */

void __fastcall NtfsDeleteAllocationInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v8; // r14
  __int64 v9; // rdx
  char v10; // r12
  char v11; // cl
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // r14
  ULONG v15; // r12d
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // rdx
  char v24; // al
  __int64 v25; // rax
  __int64 v26; // r9
  int v27; // r8d
  __int64 *v28; // rdx
  signed __int64 v29; // r9
  signed __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // [rsp+20h] [rbp-158h]
  size_t v33; // [rsp+38h] [rbp-140h]
  __int64 v34; // [rsp+58h] [rbp-120h] BYREF
  LARGE_INTEGER v35; // [rsp+60h] [rbp-118h] BYREF
  __int64 v36; // [rsp+68h] [rbp-110h] BYREF
  __int64 v37; // [rsp+70h] [rbp-108h]
  __int64 v38; // [rsp+78h] [rbp-100h]
  __int64 v39[12]; // [rsp+80h] [rbp-F8h] BYREF
  _QWORD v40[19]; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v41; // [rsp+190h] [rbp+18h] BYREF

  v41 = a3;
  LOWORD(v8) = 0;
  v36 = 0LL;
  v34 = 0LL;
  v9 = *(_QWORD *)(a2 + 192);
  v37 = v9;
  v10 = 0;
  v11 = *(_BYTE *)(v9 + 488);
  v12 = a3 << v11;
  v38 = a3 << v11;
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 && *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
  {
    v35.QuadPart = a3 << v11;
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( !NtfsPurgeCacheSection(a1, (__int64 *)a2, &v35, 0, 0)
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 8) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v13, &allocsup_c4474, a2, v35.QuadPart);
      }
      v9 = v37;
    }
    else
    {
      v14 = (a4 - v41 + 1) << v11;
      if ( v14 > 0 )
      {
        do
        {
          v15 = v14;
          if ( (unsigned __int64)v14 > 0xFFFFF000 )
          {
            v15 = -4096;
          }
          if ( !NtfsPurgeCacheSection(a1, (__int64 *)a2, &v35, v15, 0)
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 8) != 0 )
          {
            LODWORD(v32) = v15;
            McTemplateU0ppd_EtwWriteTransfer(v16, &allocsup_c4510, a2, v35.QuadPart, v32);
          }
          v35.QuadPart += v15;
          v14 -= v15;
        }
        while ( v14 > 0 );
        v12 = v38;
        v10 = 0;
        v9 = v37;
      }
      LOWORD(v8) = 0;
    }
  }
  if ( (a5 & 2) == 0 && (unsigned __int8)NtfsDeallocateClusters(a1, v9, a2, v41, a4, (__int64 *)(a2 + 472))
    || a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 400), v41, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
    }
    memset(v39, 0, 0x58uLL);
    memset(v40, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 184),
                             (PCUNICODE_STRING)(a2 + 264),
                             (__int64)&v41,
                             0,
                             0LL,
                             0,
                             (__int64)v39)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA900011261LL,
        v19,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900011261LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x11261u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 70241LL);
LABEL_90:
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA9000112D4LL,
        v21,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112D4LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x112D4u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 70356LL);
LABEL_93:
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA9000112EFLL,
        v22,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112EFLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x112EFu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 70383LL);
      goto LABEL_96;
    }
    if ( (a5 & 1) == 0 )
    {
      goto LABEL_79;
    }
    do
    {
      v8 = v39[0];
      v38 = v39[0];
      v17 = *(_QWORD *)(v39[0] + 24);
      if ( v17 >= v41 )
      {
        v20 = *(_QWORD *)(v39[0] + 16);
        if ( v20 <= a4 )
        {
          if ( v20 >= v41 && a4 == 0x7FFFFFFFFFFFFFFFLL && v20 )
          {
            NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 184), 3, (__int64)v39);
          }
          else
          {
            if ( a4 <= v17 )
            {
              break;
            }
            if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
            {
              v34 = v41 - 1;
              NtfsDeleteAttributeAllocation(a1, a2, v18, &v34, v39, 1);
              v10 = 1;
            }
            else
            {
              v34 = *(_QWORD *)(v39[0] + 24);
              v36 = v17 - *(_QWORD *)(v39[0] + 16) + 1;
              v34 = *(_QWORD *)(v39[0] + 16);
              NtfsCleanupAttributeContext(v36, v40);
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
                goto LABEL_90;
              }
              NtfsAddAttributeAllocation(a1, a2, (__int64)v40, &v34, &v36, 0);
              v41 = v36 + v34;
              if ( v36 + v34 > a4 )
              {
                break;
              }
              NtfsCleanupAttributeContext(v17, v39);
              memset(v39, 0, 0x58uLL);
              if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                       a1,
                                       *(_QWORD *)(a2 + 184),
                                       (PCUNICODE_STRING)(a2 + 264),
                                       0LL,
                                       0,
                                       0LL,
                                       0,
                                       (__int64)v39)
                && (*(_DWORD *)(a2 + 512) & 4) == 0 )
              {
                goto LABEL_93;
              }
            }
          }
        }
      }
      v23 = *(_QWORD *)(a2 + 184);
      if ( v39[5] )
      {
        LODWORD(v33) = 0;
        v24 = NtfsLookupExternalAttribute(
                (_LIST_ENTRY *)a1,
                v23,
                *(_DWORD *)(a2 + 256),
                a2 + 264,
                0LL,
                0,
                0LL,
                v33,
                (__int64)v39);
      }
      else
      {
        v24 = NtfsLookupInFileRecord(a1, v23, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)v39);
      }
    }
    while ( v24 );
    if ( a4 != 0x7FFFFFFFFFFFFFFFLL )
    {
      v25 = *(_QWORD *)(v8 + 24);
      v34 = v25;
      if ( v25 < v41 )
      {
LABEL_85:
        NtfsCleanupAttributeContext(v17, v39);
        NtfsCleanupAttributeContext(v31, v40);
        return;
      }
      v36 = v25 - *(_QWORD *)(v8 + 16) + 1;
      v34 = *(_QWORD *)(v8 + 16);
      NtfsCleanupAttributeContext(v17, v39);
      memset(v39, 0, 0x58uLL);
      LOWORD(v8) = 0;
      if ( (unsigned __int8)NtfsLookupInFileRecord(
                              a1,
                              *(_QWORD *)(a2 + 184),
                              (PCUNICODE_STRING)(a2 + 264),
                              0LL,
                              0,
                              0LL,
                              0,
                              (__int64)v39)
        || (*(_DWORD *)(a2 + 512) & 4) != 0 )
      {
        NtfsAddAttributeAllocation(a1, a2, (__int64)v39, &v34, &v36, 0);
        goto LABEL_79;
      }
LABEL_96:
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        v8 + 2,
        0xA900011342LL,
        v26,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        v8);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900011342LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x11342u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 70466LL);
      __debugbreak();
      JUMPOUT(0x14013D581LL);
    }
    if ( v10 )
    {
LABEL_79:
      if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (a5 & 1) != 0 )
        {
          NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
        }
        if ( *(_DWORD *)(a2 + 452) )
        {
          if ( (*(_DWORD *)(a2 + 512) & 1) == 0 )
          {
            NtfsFreeReservedClusters(a1, a2, v41 << *(_BYTE *)(v37 + 488), 0, 1);
          }
        }
      }
      goto LABEL_85;
    }
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v12 && *(_QWORD *)(a2 + 464) > v12 )
    {
      v17 = 512LL;
      *(_QWORD *)(a2 + 464) = v12;
    }
    else
    {
      v17 = 512LL;
    }
    *(_QWORD *)(a2 + 24) = v12;
    if ( *(_QWORD *)(a2 + 40) <= v12 )
    {
LABEL_74:
      if ( *(_QWORD *)(a2 + 32) > v12 )
      {
        *(_QWORD *)(a2 + 32) = v12;
      }
      if ( *(_BYTE *)(a2 + 460) && v12 < *(_QWORD *)(a2 + 464) )
      {
        *(_QWORD *)(a2 + 464) = v12;
      }
      goto LABEL_79;
    }
    v27 = *(_DWORD *)(a2 + 200);
    if ( (v27 & 0x20000) != 0 )
    {
      v28 = (__int64 *)(a2 + 464);
      v29 = *(_QWORD *)(a2 + 464);
      if ( v29 < v12 )
      {
LABEL_72:
        *v28 = v12;
        goto LABEL_73;
      }
      if ( *(_QWORD *)(a2 + 40) > v12 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
        {
          if ( v12 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v30 = (v12 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v30 < v29 )
            {
              *(_QWORD *)(a2 + 464) = v30;
            }
            goto LABEL_73;
          }
          if ( (v27 & 0x200) != 0 && v29 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v28 = (__int64 *)(a2 + 464);
          }
        }
        goto LABEL_72;
      }
    }
LABEL_73:
    *(_QWORD *)(a2 + 40) = v12;
    goto LABEL_74;
  }
}
