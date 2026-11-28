/*
 * XREFs of FindFirstIndexEntry @ 0x140146850
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x14003BB58 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1400D292C (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400FA280 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1400FBE0C (NtfsVerifyFileNameInIndex.c)
 *     TxfClearDir @ 0x14010D1EC (TxfClearDir.c)
 *     TxfEnumerateTxfDir @ 0x14011F168 (TxfEnumerateTxfDir.c)
 *     NtfsAddIndexEntry @ 0x1401409E0 (NtfsAddIndexEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x1401440C0 (NtfsRestartIndexEnumeration.c)
 *     NtfsFindIndexEntry @ 0x140144EB0 (NtfsFindIndexEntry.c)
 *     NtfsRetrieveOtherFileName @ 0x1401453C0 (NtfsRetrieveOtherFileName.c)
 *     NtfsDeleteIndexEntry @ 0x14015DC30 (NtfsDeleteIndexEntry.c)
 *     NtOfsAddRecords @ 0x14015FD40 (NtOfsAddRecords.c)
 *     NtOfsDeleteRecords @ 0x14015FF68 (NtOfsDeleteRecords.c)
 *     NtOfsReadRecords @ 0x14018C64C (NtOfsReadRecords.c)
 *     NtOfsFindRecord @ 0x140193880 (NtOfsFindRecord.c)
 *     NtfsUpdateFileNameInIndex @ 0x1401A65F0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsPushIndexRoot @ 0x1401AE1D8 (NtfsPushIndexRoot.c)
 *     NtOfsFindLastRecord @ 0x1402273B4 (NtOfsFindLastRecord.c)
 *     TxfCleanTxfDir @ 0x14025FE88 (TxfCleanTxfDir.c)
 *     NtfsFindHighestIndexEntry @ 0x140293728 (NtfsFindHighestIndexEntry.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x140293898 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtOfsUpdateRecord @ 0x1402B1F5C (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     _guard_dispatch_icall @ 0x14005ABC0 (_guard_dispatch_icall.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsTxfIdCompareValues @ 0x1400C9970 (NtfsTxfIdCompareValues.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1400C9FC0 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1401451E8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsCollateNames @ 0x140146750 (NtfsCollateNames.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     ReadIndexBuffer @ 0x140147530 (ReadIndexBuffer.c)
 *     BinarySearchIndex @ 0x1401481C0 (BinarySearchIndex.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x140148710 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsFileCompareValues @ 0x140170840 (NtfsFileCompareValues.c)
 *     PushIndexRoot @ 0x1401AD688 (PushIndexRoot.c)
 *     NtfsGrowLookupStack @ 0x140212CF0 (NtfsGrowLookupStack.c)
 *     NtOfsCollateUlong @ 0x140213C90 (NtOfsCollateUlong.c)
 *     DummyCompareValues @ 0x1402838C0 (DummyCompareValues.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x14028D8C4 (NtfsAttachCorruption_IndexOrder.c)
 */

__int64 __fastcall FindFirstIndexEntry(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  __int64 v10; // r15
  __int64 v11; // rax
  unsigned __int64 v12; // r14
  _QWORD *v13; // rbx
  __int64 v14; // r9
  __int64 result; // rax
  unsigned __int64 v16; // rdx
  __int64 v17; // r9
  unsigned int v18; // ecx
  unsigned __int16 v19; // ax
  SIZE_T v20; // rbx
  char *PoolWithTag; // r15
  void *v22; // rcx
  char *v23; // rax
  char *v24; // rdx
  unsigned __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  unsigned int *v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 (__fastcall *v33)(); // rax
  unsigned __int16 v34; // ax
  int v35; // eax
  _QWORD *v36; // rdx
  unsigned int *v37; // rbx
  unsigned int *v38; // r15
  __int64 v39; // r8
  __int64 (__fastcall *v40)(__int64 *, __int64 *, __int64); // rax
  int v41; // eax
  unsigned __int64 v42; // rax
  int v43; // [rsp+20h] [rbp-59h]
  __int64 v44; // [rsp+50h] [rbp-29h]
  __int64 v45; // [rsp+58h] [rbp-21h] BYREF
  __int64 v46; // [rsp+60h] [rbp-19h]
  __int64 v47; // [rsp+68h] [rbp-11h] BYREF
  __int64 v48; // [rsp+70h] [rbp-9h]
  __int128 v49; // [rsp+78h] [rbp-1h] BYREF
  unsigned __int16 v50[2]; // [rsp+88h] [rbp+Fh] BYREF
  int v51; // [rsp+8Ch] [rbp+13h]
  __int64 v52; // [rsp+90h] [rbp+17h]
  _QWORD *v53; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v54; // [rsp+F0h] [rbp+77h]
  __int64 v55; // [rsp+F8h] [rbp+7Fh]

  v54 = a3;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           (_DWORD)a1,
                           *(_QWORD *)(a2 + 184),
                           (PCUNICODE_STRING)(a2 + 264),
                           0LL,
                           0,
                           0LL,
                           0,
                           a4) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000003A, 0x1414E9u);
    NtfsRaiseStatusInternal((__int64)a1, -1073741766, 0, 0, 1316073LL);
  }
  v8 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD **)(a4 + 96);
  *(_QWORD *)(a4 + 88) = *(_QWORD *)(v8 + 8);
  v9[1] = v8;
  v9[4] = -1LL;
  v9[5] = *(_QWORD *)(v8 + 8);
  v10 = *(_QWORD *)a4;
  *(_DWORD *)(a4 + 312) = *(_DWORD *)(a2 + 676);
  *(_QWORD *)(a4 + 320) = v10;
  v11 = v10 + *(unsigned __int16 *)(v10 + 20);
  v53 = v9;
  v55 = v11;
  v9[2] = v11 + 16;
  v44 = v10;
  if ( !*(_DWORD *)(a2 + 736) )
    NtfsUpdateIndexScbFromAttribute((int)a1);
  if ( a3 )
  {
    v12 = (unsigned __int64)v53;
    v13 = (_QWORD *)(a4 + 96);
    LODWORD(v48) = 0;
    LODWORD(v46) = 0;
    v47 = 0LL;
    v45 = 0LL;
    v14 = v53[2] + *(unsigned int *)v53[2];
    if ( (*(_BYTE *)(v14 + 12) & 2) == 0 )
    {
      while ( 1 )
      {
        v29 = v14 + *(unsigned __int16 *)(v14 + 8);
        if ( (*(_BYTE *)(v29 + 12) & 2) != 0 )
          break;
        if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
        {
          v48 = v29 + 16;
          v39 = *(_QWORD *)(a2 + 688);
          LODWORD(v47) = *(unsigned __int16 *)(v29 + 10);
          v46 = v14 + 16;
          LODWORD(v45) = *(unsigned __int16 *)(v14 + 10);
          v40 = *(__int64 (__fastcall **)(__int64 *, __int64 *, __int64))(a2 + 680);
          if ( (char *)v40 == (char *)NtOfsCollateUlong )
            v41 = NtOfsCollateUlong(&v47, &v45, v39);
          else
            v41 = v40(&v47, &v45, v39);
          if ( v41 == -1 )
          {
            NtfsAttachCorruption_IndexOrder(
              (int)a1,
              *(_QWORD *)(a2 + 184) + 8,
              1316166,
              0,
              *(_QWORD *)(a2 + 184) + 8LL,
              *(_QWORD *)(a2 + 184),
              *(_DWORD *)(a2 + 256),
              *(_WORD *)(a2 + 264) >> 1,
              *(void **)(a2 + 272));
            NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x18100141546LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x141546u);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 184) + 8,
              *(_QWORD *)(a2 + 184),
              1316166LL);
          }
        }
        else
        {
          v30 = *(_QWORD *)(a2 + 192);
          v31 = *(unsigned int *)(v30 + 780);
          v32 = *(_QWORD *)(v30 + 784);
          v33 = NtfsCompareValues[*(_QWORD *)(a2 + 688)];
          if ( (char *)v33 == (char *)NtfsFileCompareValues )
          {
            v34 = 2 * *(unsigned __int8 *)(v29 + 80);
            v51 = 0;
            v50[1] = v34;
            v50[0] = v34;
            v49 = 0LL;
            v52 = v29 + 82;
            WORD1(v49) = 2 * *(unsigned __int8 *)(v14 + 80);
            LOWORD(v49) = WORD1(v49);
            *((_QWORD *)&v49 + 1) = v14 + 82;
            v35 = NtfsCollateNames(v32, v31, v50, (unsigned __int16 *)&v49, 0xFFFFFFFF, 1);
          }
          else
          {
            v35 = ((__int64 (__fastcall *)(__int64, __int64, __int64))v33)(v32, v31, v29 + 16);
          }
          if ( v35 == -1 )
          {
            NtfsAttachCorruption_IndexOrder(
              (int)a1,
              *(_QWORD *)(a2 + 184) + 8,
              1316192,
              0,
              *(_QWORD *)(a2 + 184) + 8LL,
              *(_QWORD *)(a2 + 184),
              *(_DWORD *)(a2 + 256),
              *(_WORD *)(a2 + 264) >> 1,
              *(void **)(a2 + 272));
            NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x18200141560LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x141560u);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 184) + 8,
              *(_QWORD *)(a2 + 184),
              1316192LL);
          }
        }
        v14 = v29;
      }
      v13 = (_QWORD *)(a4 + 96);
    }
    result = BinarySearchIndex((int)a1, a2, v54);
    *(_QWORD *)(v12 + 24) = result;
    if ( (*(_BYTE *)(result + 12) & 1) != 0 )
    {
      while ( 1 )
      {
        if ( v12 == *(_QWORD *)(a4 + 96) )
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 64LL)) )
          {
            v17 = *(_QWORD *)(a2 + 192);
            if ( (*(_DWORD *)(v17 + 4) & 0x200) == 0 )
            {
              if ( (v37 = (unsigned int *)(a2 + 200), (*(_DWORD *)(a2 + 200) & 0x80) != 0) && (a1[4] & 0x10) != 0
                || (v16 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(a4 + 8) + 28LL)
                                       - *(_DWORD *)(*(_QWORD *)(a4 + 8) + 24LL)),
                    v16 < (unsigned __int64)*(unsigned __int16 *)(a2 + 264) + 26) )
              {
                if ( (*(_BYTE *)(v55 + 28) & 1) != 0 && *(_DWORD *)(v10 + 4) >= *(_DWORD *)(v17 + 344) )
                {
                  v38 = (unsigned int *)(a2 + 200);
                  if ( (a1[3] & 0x2000) == 0 )
                  {
                    if ( (*(_DWORD *)(a2 + 200) & 0x80) == 0 || (a1[4] & 0x10) == 0 )
                    {
                      a1[1] |= 0x8000u;
                      goto LABEL_9;
                    }
                    v38 = (unsigned int *)(a2 + 200);
                  }
                  v12 += 64LL;
                  v42 = *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
                  v53 = (_QWORD *)v12;
                  if ( v12 >= v42 )
                  {
                    NtfsGrowLookupStack(a1, a2, a4, &v53);
                    v12 = (unsigned __int64)v53;
                    v37 = v38;
                  }
                  PushIndexRoot((int)a1);
                  ClearFlagInterlocked(v37, 128);
                  a1[4] &= ~0x10u;
                }
              }
            }
          }
        }
LABEL_9:
        v18 = *(unsigned __int16 *)(a4 + 328);
        v12 += 64LL;
        if ( v12 >= *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
        {
          v19 = *(_WORD *)(a2 + 744);
          LOWORD(v53) = v19;
          if ( v19 <= (unsigned __int16)v18 )
          {
            if ( v18 >= 0x65 )
            {
              NtfsAttachRepairInfo_IndexCycle(
                (__int64)a1,
                v16,
                (_LIST_ENTRY *)0x16F00140FE3LL,
                v17,
                v43,
                a2,
                a4,
                v12 - 64);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x140FE3u);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(a2 + 184) + 8,
                *(_QWORD *)(a2 + 184),
                1314787LL);
            }
            v19 = v18 + 14;
            LOWORD(v53) = v18 + 14;
            *(_WORD *)(a2 + 744) = v18 + 14;
          }
          v20 = (unsigned __int64)v19 << 6;
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v20, 0x4946744Eu);
          memset(PoolWithTag, 0, v20);
          memmove(PoolWithTag, *(const void **)(a4 + 96), (unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
          v22 = *(void **)(a4 + 96);
          if ( v22 != (void *)(a4 + 112) )
            ExFreePoolWithTag(v22, 0);
          v23 = PoolWithTag + 64;
          v24 = &PoolWithTag[-*(_QWORD *)(a4 + 96)];
          v25 = (unsigned __int64)&PoolWithTag[64 * (unsigned __int64)*(unsigned __int16 *)(a4 + 328)];
          *(_QWORD *)(a4 + 304) += v24;
          v12 += (unsigned __int64)v24;
          *(_QWORD *)(a4 + 104) += v24;
          if ( (unsigned __int64)(PoolWithTag + 64) < v25 )
          {
            do
            {
              v26 = *((_QWORD *)v23 + 6);
              if ( v26 )
                *((_QWORD *)v23 + 6) = &v24[v26];
              v27 = *((_QWORD *)v23 + 7);
              if ( v27 )
                *((_QWORD *)v23 + 7) = &v24[v27];
              v23 += 64;
            }
            while ( v23 < &PoolWithTag[64 * (unsigned __int64)*(unsigned __int16 *)(a4 + 328)] );
          }
          *(_WORD *)(a4 + 328) = (_WORD)v53;
          *(_QWORD *)(a4 + 96) = PoolWithTag;
        }
        ReadIndexBuffer(
          a1,
          a2,
          *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v12 - 40) + 8LL) + *(_QWORD *)(v12 - 40) - 8LL),
          4LL);
        result = BinarySearchIndex((int)a1, a2, v54);
        *(_QWORD *)(v12 + 24) = result;
        if ( (*(_BYTE *)(result + 12) & 1) == 0 )
        {
          v13 = (_QWORD *)(a4 + 96);
          break;
        }
        v10 = v44;
      }
    }
    *(_QWORD *)(a4 + 304) = v12;
    *(_QWORD *)(a4 + 104) = v12;
    if ( v12 != *v13 )
    {
      v28 = *(unsigned int **)(v12 + 16);
      result = *v28;
      if ( (*((_BYTE *)v28 + result + 12) & 2) != 0 )
      {
        NtfsAttachCorruption_IndexAttribute(
          (__int64)a1,
          *(_QWORD *)(a2 + 184) + 8LL,
          1316242,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          *(_DWORD *)(a2 + 256),
          *(_WORD *)(a2 + 264) >> 1,
          *(void **)(a2 + 272));
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x11D00141592LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x141592u);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1316242LL);
      }
    }
  }
  else
  {
    v36 = v53;
    result = v53[2];
    v53[3] = result + *(unsigned int *)result;
    *(_QWORD *)(a4 + 304) = v36;
    *(_QWORD *)(a4 + 104) = v36;
  }
  return result;
}
