/*
 * XREFs of NtfsUpdateScbFromAttribute
 * Callers:
 *     NtfsAllocateRecord
 *     NtfsBlockMftRecordAllocation
 *     NtfsChangeAttributeValue
 *     NtfsCleanDirectory
 *     NtfsCommonCleanup
 *     NtfsCommonQueryInformation
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsConsolidateAllFileRecords
 *     NtfsConvertToNonresident
 *     NtfsCreateAttribute
 *     NtfsCreateCorruptLog
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateNewFile
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeallocateRecord
 *     NtfsDefragFileInternal
 *     NtfsDeleteAllocationFromRecord
 *     NtfsEncryptDecryptOnline
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetAttributeListSize
 *     NtfsGetRetrievalPointers
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeRepairLog
 *     NtfsLookupLcnWorker
 *     NtfsMapAttributeValue
 *     NtfsMarkHandle
 *     NtfsMountVolume
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenNewAttr
 *     NtfsOpenSystemFile
 *     NtfsOverwriteAttr
 *     NtfsPerformHotFix
 *     NtfsPrefetchFile
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsQueryBadRanges
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryFileLayoutWorker
 *     NtfsQueryFileRegions
 *     NtfsQueryStandardInfo
 *     NtfsRearrangeFile
 *     NtfsRepairCopiesInternal
 *     NtfsReplaceAttribute
 *     NtfsResizeCorruptLog
 *     NtfsScrubDataInternal
 *     NtfsSetAllocationInfo
 *     NtfsSetBitmapBitsFromScb
 *     NtfsSetCompression
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetupUsnJournal
 *     NtfsShuffleFile
 *     NtfsUpdateFcbAndScb
 *     NtfsZeroRangeInStream
 *     NtOfsCreateAttributeEx
 *     PushIndexRoot
 *     TxfInitializeRootDirScb
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfLoadVscbFileSizes
 *     TxfLogCurrentAttrSizesUndo
 *     TxfMoveAttrToDifferentFile
 *     TxfOpenNamedAttribute
 *     TxfPrepareToMoveAttribute
 *     TxfResetRm
 *     TxfUndoMoveAttr
 * Callees:
 *     Feature_2320477497__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsRaiseStatusInternal
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

void __fastcall NtfsUpdateScbFromAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v6; // r9
  char v7; // r14
  int v8; // edi
  unsigned int v9; // edx
  __int64 v10; // rdx
  int v11; // eax
  int v12; // ecx
  int v13; // r8d
  int v14; // ecx
  int v15; // edx
  int v16; // r8d
  __int16 v17; // ax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  unsigned int v21; // edi
  int v22; // r8d
  __int64 v23; // rdx
  int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned __int8 v28; // al
  int v29; // edx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  unsigned int v34; // eax
  char v35; // cl
  __int64 v36; // rax
  __int64 v37; // r8
  _QWORD *v38; // r10
  int v39; // r11d
  signed __int64 v40; // rcx
  signed __int64 v41; // rdx
  signed __int64 v42; // r8
  int v43; // ecx
  signed __int64 v45; // r8
  signed __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rax
  signed __int64 v49; // rdx
  _QWORD *v50; // rcx
  __int64 v51; // rax
  int v52; // [rsp+28h] [rbp-C0h]
  char v53; // [rsp+30h] [rbp-B8h]
  char v54; // [rsp+50h] [rbp-98h]
  int v55; // [rsp+54h] [rbp-94h]
  int v56; // [rsp+58h] [rbp-90h]
  _QWORD v57[12]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v58; // [rsp+100h] [rbp+18h]

  v58 = a3;
  v3 = a3;
  memset(v57, 0, 0x58uLL);
  v7 = 0;
  v8 = 0;
  v55 = 0;
  v56 = 0;
  v54 = 0;
  if ( (*(_DWORD *)(a2 + 512) & 0x40) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 200), 0x20u);
    return;
  }
  if ( v3 )
  {
LABEL_5:
    if ( !*(_BYTE *)(v3 + 8) )
    {
      v9 = *(_DWORD *)(v3 + 16);
      if ( v9 <= *(_DWORD *)(v3 + 4) - (unsigned int)*(unsigned __int16 *)(v3 + 20) )
      {
        v10 = (v9 + 7) & 0xFFFFFFF8;
        v11 = *(_DWORD *)(a2 + 200);
        v12 = v11;
        v13 = v11;
        if ( (v11 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v10 && *(_QWORD *)(a2 + 464) > v10 )
        {
          if ( (v11 & 0x200) != 0 )
          {
            v12 = *(_DWORD *)(a2 + 200);
            v13 = v12;
            v3 = v58;
            v8 = 0;
          }
          *(_QWORD *)(a2 + 464) = v10;
        }
        *(_QWORD *)(a2 + 24) = v10;
        if ( (v12 & 0x200) != 0 )
        {
          goto LABEL_13;
        }
        if ( (v12 & 0x20000) == 0 )
        {
          goto LABEL_10;
        }
        goto LABEL_151;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x27000302AFLL,
        v6,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, v3, (_LIST_ENTRY *)0x27000302AFLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x302AFu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 197295LL);
LABEL_222:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000427, 0x302E0u);
      }
      NtfsRaiseFsLimitationStatusInternal(1, a1, *(_QWORD *)(a2 + 184), *(_QWORD *)(v3 + 48), 197344LL, v52, v53);
    }
    v22 = *(_DWORD *)(a2 + 200);
    if ( (v22 & 0x200) != 0 )
    {
LABEL_58:
      v25 = *(_QWORD *)(a2 + 184);
      if ( (*(_DWORD *)(*(_QWORD *)(v25 + 96) + 24LL) & 0x40000) != 0
        && ((*(_DWORD *)(v25 + 4) & 0x100) == 0 || *(_DWORD *)(v25 + 8) == 2)
        && (*(_DWORD *)(a2 + 512) & 0x20) == 0
        && (*(_WORD *)(v3 + 12) & 0xC0FF) == 0
        && (*(_DWORD *)(a2 + 200) & 8) == 0
        && *(_DWORD *)(a2 + 256) == 128
        && !*(_DWORD *)(a2 + 448)
        || NtfsMapLogfileInDaxMode
        && (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 24LL) & 0x40000) != 0
        && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) == 2 )
      {
        v50 = (_QWORD *)(v3 + 40);
        v51 = *(_QWORD *)(v3 + 40);
        if ( *(_QWORD *)(a2 + 24) > v51 && *(_QWORD *)(a2 + 464) > v51 )
        {
          if ( (*(_DWORD *)(a2 + 200) & 0x200) != 0 )
          {
            v3 = v58;
            v8 = v55;
          }
          *(_QWORD *)(a2 + 464) = *v50;
        }
      }
      v26 = *(_QWORD *)(v3 + 40);
      *(_QWORD *)(a2 + 24) = v26;
      *(_QWORD *)(a2 + 472) = v26;
      v27 = *(_QWORD *)(a2 + 32);
      if ( v27 < 0 || *(__int64 *)(a2 + 40) < 0 || v26 < 0 || v27 > v26 )
      {
        v8 = 197421;
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0x280003032DLL,
          v6,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, v3, (_LIST_ENTRY *)0x280003032DLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3032Du);
        }
        v17 = NtfsRaiseStatusInternal(
                a1,
                -1073741566,
                (unsigned int)*(_QWORD *)(a2 + 184) + 8,
                *(_QWORD *)(a2 + 184),
                197421LL);
        goto LABEL_75;
      }
      if ( (*(_WORD *)(v3 + 12) & 0x80FF) != 0 )
      {
        v36 = *(_QWORD *)(v3 + 64);
        *(_QWORD *)(a2 + 472) = v36;
        if ( v36 < 0 )
        {
          *(_QWORD *)(a2 + 472) = 0LL;
        }
        else if ( v36 > v26 )
        {
          *(_QWORD *)(a2 + 472) = v26;
        }
      }
      v56 = 8;
      *(_DWORD *)(a2 + 452) = 0;
      *(_BYTE *)(a2 + 462) = 0;
      v28 = *(_BYTE *)(v3 + 34);
      v29 = 0;
      if ( v28 && (v29 = 0, v28 < 0x1Fu) )
      {
        if ( (unsigned int)Feature_2320477497__private_IsEnabledDeviceUsageNoInline(v26, 0LL)
          && *(__int16 *)(v3 + 12) >= 0
          && *(_BYTE *)(v3 + 34) > 4u )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x30373u);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, 0, *(_QWORD *)(a2 + 184), 197491LL);
          goto LABEL_122;
        }
        v7 = 1;
        v29 = 1 << *(_BYTE *)(v3 + 34) << *(_DWORD *)(*(_QWORD *)(a2 + 192) + 488LL);
        *(_DWORD *)(a2 + 452) = v29;
        *(_BYTE *)(a2 + 462) = *(_BYTE *)(v3 + 34);
      }
      else
      {
        v7 = 1;
      }
      if ( v29 )
      {
        v31 = v29 - 1;
        v32 = -v29;
      }
      else
      {
        v30 = *(_QWORD *)(a2 + 192);
        v31 = *(unsigned int *)(v30 + 480);
        v32 = *(int *)(v30 + 484);
      }
      if ( *(_QWORD *)(a2 + 24) <= (v32 & (*(_QWORD *)(a2 + 32) + v31)) )
      {
        goto LABEL_15;
      }
      v8 |= 1u;
      goto LABEL_14;
    }
    if ( *(_QWORD *)(v3 + 48) > *(_QWORD *)(*(_QWORD *)(a2 + 192) + 7776LL) )
    {
      goto LABEL_222;
    }
    v23 = *(_QWORD *)(a2 + 184);
    v6 = v23;
    if ( (*(_DWORD *)(*(_QWORD *)(v23 + 96) + 24LL) & 0x40000) != 0
      && ((*(_DWORD *)(v23 + 4) & 0x100) == 0 || *(_DWORD *)(v23 + 8) == 2)
      && (v6 = *(_QWORD *)(a2 + 184), (*(_WORD *)(v3 + 12) & 0xC0FF) == 0 && (*(_BYTE *)(a2 + 512) & 0x20) == 0)
      && (v22 & 8) == 0
      && *(_DWORD *)(a2 + 256) == 128
      && !*(_DWORD *)(a2 + 448)
      || NtfsMapLogfileInDaxMode
      && (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 24LL) & 0x40000) != 0
      && *(_DWORD *)(v6 + 8) == 2 )
    {
      v45 = *(_QWORD *)(a2 + 464);
      v46 = *(_QWORD *)(v3 + 56);
      if ( v45 >= v46 )
      {
        if ( *(_QWORD *)(a2 + 40) > v46 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) || v46 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(a2 + 464) = v46;
          }
          else if ( (__int64)((v46 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v45 )
          {
            *(_QWORD *)(a2 + 464) = (v46 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          }
        }
      }
      else
      {
        *(_QWORD *)(a2 + 464) = v46;
      }
    }
    if ( (*(_DWORD *)(a2 + 200) & 0x200) != 0 )
    {
      v3 = v58;
    }
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(v3 + 56);
    v24 = *(_DWORD *)(a2 + 200);
    if ( (v24 & 0x20000) != 0 )
    {
      v37 = *(_QWORD *)(v3 + 48);
      if ( *(_QWORD *)(a2 + 32) < v37 )
      {
        v6 = a2 + 464;
        if ( v37 >= *(_QWORD *)(a2 + 464) )
        {
          v37 = *(_QWORD *)(a2 + 464);
        }
        if ( v37 > *(_QWORD *)(a2 + 40) )
        {
          v38 = (_QWORD *)(a2 + 464);
          if ( (v24 & 0x200) != 0 )
          {
            v38 = (_QWORD *)(a2 + 464);
            v3 = v58;
          }
          v39 = *(_DWORD *)(a2 + 200);
          if ( (v39 & 0x20000) != 0 )
          {
            v40 = *(_QWORD *)v6;
            if ( *(_QWORD *)v6 < v37 )
            {
              if ( (v39 & 0x200) != 0 )
              {
                v6 = (__int64)v38;
                v3 = v58;
              }
              *(_QWORD *)v6 = v37;
              *(_QWORD *)(a2 + 40) = v37;
              goto LABEL_56;
            }
            if ( *(_QWORD *)(a2 + 40) > v37 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
              {
                if ( v37 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v39 & 0x200) != 0 && v40 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v3 = v58;
                  }
                  *(_QWORD *)(a2 + 464) = 0x7FFFFFFFFFFFFFFFLL;
                }
                else
                {
                  v49 = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v49 < v40 )
                  {
                    if ( (v39 & 0x200) != 0 )
                    {
                      v3 = v58;
                    }
                    *(_QWORD *)(a2 + 464) = v49;
                    *(_QWORD *)(a2 + 40) = v37;
                    goto LABEL_56;
                  }
                }
              }
              else
              {
                if ( (v39 & 0x200) != 0 && v40 != v37 )
                {
                  v38 = (_QWORD *)(a2 + 464);
                  v3 = v58;
                }
                *v38 = v37;
              }
            }
          }
          *(_QWORD *)(a2 + 40) = v37;
        }
      }
    }
LABEL_56:
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(v3 + 48);
    v8 = 512;
    v55 = 512;
    if ( *(_BYTE *)(v3 + 12) )
    {
      *(_QWORD *)(a2 + 464) = *(_QWORD *)(v3 + 56);
    }
    goto LABEL_58;
  }
  v54 = 1;
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(a2 + 184),
                          (PCUNICODE_STRING)(a2 + 264),
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v57)
    || (*(_DWORD *)(a2 + 512) & 4) != 0 )
  {
    v3 = v57[0];
    v58 = v57[0];
    goto LABEL_5;
  }
  NtfsAttachCorruption_BadOrOrphanFRS(
    a1,
    2,
    0xA90003028DLL,
    v6,
    (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
    *(_QWORD *)(a2 + 184),
    0);
  NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003028DLL);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3028Du);
  }
  NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 197261LL);
LABEL_151:
  v47 = *(unsigned int *)(v3 + 16);
  if ( *(_QWORD *)(a2 + 32) < v47 )
  {
    v48 = *(_QWORD *)(a2 + 464);
    if ( v47 >= v48 )
    {
      v47 = *(_QWORD *)(a2 + 464);
    }
    if ( v47 > *(_QWORD *)(a2 + 40) )
    {
      if ( (v13 & 0x20000) != 0 && v48 < v47 )
      {
        if ( (v13 & 0x200) != 0 )
        {
          v3 = v58;
        }
        *(_QWORD *)(a2 + 464) = v47;
      }
      *(_QWORD *)(a2 + 40) = v47;
    }
  }
LABEL_10:
  *(_QWORD *)(a2 + 32) = *(unsigned int *)(v3 + 16);
  if ( (*(_DWORD *)(a2 + 200) & 0x200) != 0 )
  {
    goto LABEL_136;
  }
  while ( 1 )
  {
    v14 = *(_DWORD *)(a2 + 200);
    if ( (v14 & 0x20000) != 0 )
    {
      v41 = *(unsigned int *)(v3 + 16);
      v42 = *(_QWORD *)(a2 + 464);
      if ( v42 < v41 )
      {
        if ( (v14 & 0x200) == 0 )
        {
          goto LABEL_138;
        }
      }
      else
      {
        if ( *(_QWORD *)(a2 + 40) <= v41 )
        {
          goto LABEL_12;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
        {
          if ( (__int64)((v41 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v42 )
          {
            if ( (v14 & 0x200) != 0 )
            {
              v3 = v58;
            }
            *(_QWORD *)(a2 + 464) = (*(unsigned int *)(v3 + 16) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          }
          goto LABEL_12;
        }
        if ( (v14 & 0x200) == 0 || v42 == v41 )
        {
LABEL_138:
          *(_QWORD *)(a2 + 464) = *(unsigned int *)(v3 + 16);
          goto LABEL_12;
        }
      }
      v3 = v58;
      goto LABEL_138;
    }
LABEL_12:
    *(_QWORD *)(a2 + 40) = *(unsigned int *)(v3 + 16);
    v8 = 512;
LABEL_13:
    *(_QWORD *)(a2 + 472) = *(_QWORD *)(a2 + 24);
    v8 |= 8u;
    v7 = 1;
LABEL_14:
    v55 = v8;
LABEL_15:
    v15 = *(_DWORD *)(a2 + 256);
    if ( v15 == 160 )
    {
      goto LABEL_19;
    }
    v16 = *(unsigned __int16 *)(v3 + 12);
    *(_WORD *)(a2 + 460) = v16;
    if ( (v16 & 0xFFFF3F00) == 0 || (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x20100) != 0 )
    {
      break;
    }
    if ( !*(_BYTE *)(a1 + 28) )
    {
      v43 = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 48LL);
      if ( (v43 & 0x1A7) == 0 )
      {
        if ( (v43 & 0x10000) == 0 )
        {
          break;
        }
        if ( !*(_WORD *)(a2 + 264) && (v15 == 128 || !v15 && (*(_DWORD *)(a2 + 200) & 0x10) != 0) )
        {
          break;
        }
      }
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004B4, 0x303BAu);
    }
    NtfsRaiseStatusInternal(a1, -1073740620, 0, 0, 197562LL);
LABEL_136:
    v3 = v58;
  }
  v17 = *(_WORD *)(v3 + 12);
  if ( (v17 & 0x80FF) == 0 )
  {
    v56 |= 0x80000u;
    *(_DWORD *)(a2 + 452) = 0;
    *(_BYTE *)(a2 + 462) = 0;
    goto LABEL_19;
  }
LABEL_75:
  if ( v17 < 0 )
  {
    *(_BYTE *)(a2 + 6) |= 4u;
  }
  if ( *(_DWORD *)(a2 + 256) != 128 && *(_BYTE *)(v3 + 12) )
  {
    v56 |= 0x80000u;
    *(_DWORD *)(a2 + 452) = 0;
    *(_BYTE *)(a2 + 462) = 0;
    *(_WORD *)(a2 + 460) = v16 & 0xFF00;
    goto LABEL_19;
  }
  if ( (*(_DWORD *)(a2 + 512) & 0x40000) == 0 )
  {
    if ( !*(_BYTE *)(v3 + 12) )
    {
      v56 |= 0x80000u;
      goto LABEL_81;
    }
LABEL_122:
    v8 |= 0x80000u;
    v55 = v8;
  }
LABEL_81:
  if ( !*(_DWORD *)(a2 + 452) )
  {
    v33 = *(_QWORD *)(a2 + 192);
    v34 = 16 << *(_DWORD *)(v33 + 488);
    *(_DWORD *)(a2 + 452) = v34;
    *(_BYTE *)(a2 + 462) = 4;
    v35 = 4;
    while ( v34 > *(_DWORD *)(v33 + 4808) )
    {
      v34 >>= 1;
      *(_DWORD *)(a2 + 452) = v34;
      *(_BYTE *)(a2 + 462) = --v35;
    }
  }
LABEL_19:
  if ( *(_DWORD *)(a2 + 256) != 128 || *(_WORD *)(a2 + 264) )
  {
    v56 |= 0x10u;
  }
  else
  {
    v8 |= 0x10u;
    v55 = v8;
  }
  if ( *(_WORD *)a2 == 1797 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 4LL) & 0x4000005) == 1 && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
    {
      if ( *(_DWORD *)(a2 + 452)
        || (v18 = *(_QWORD *)(a2 + 584)) != 0 && *(_BYTE *)(v18 + 16)
        || (v19 = *(_QWORD *)(a2 + 192),
            (*(_DWORD *)(v19 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a2 + 512) & 0x4000000) != 0)
        || *(_QWORD *)(a2 + 528)
        || *(_QWORD *)(v19 + 40) )
      {
        v7 = 2;
      }
    }
    else
    {
      v7 = 0;
    }
    *(_BYTE *)(a2 + 5) = v7;
  }
  else
  {
    *(_BYTE *)(a2 + 5) = 0;
  }
  v20 = *(_QWORD *)(a2 + 184);
  if ( (*(_DWORD *)(*(_QWORD *)(v20 + 96) + 24LL) & 0x40000) != 0
    && ((*(_DWORD *)(v20 + 4) & 0x100) == 0 || *(_DWORD *)(v20 + 8) == 2)
    && (*(_DWORD *)(a2 + 512) & 0x20) == 0
    && (*(_WORD *)(a2 + 460) & 0xC0FF) == 0
    && (*(_DWORD *)(a2 + 200) & 8) == 0
    && *(_DWORD *)(a2 + 256) == 128
    && !*(_DWORD *)(a2 + 448)
    || NtfsMapLogfileInDaxMode
    && (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 24LL) & 0x40000) != 0
    && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) == 2 )
  {
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 200), 0x20000u);
    }
    if ( *(_QWORD *)(a2 + 40) > *(_QWORD *)(a2 + 464) && (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
    {
      *(_QWORD *)(a2 + 464) = *(_QWORD *)(a2 + 40);
    }
    v8 = v55;
  }
  v21 = v8 | 0x20;
  if ( (v21 & *(_DWORD *)(a2 + 200)) != v21 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 200), v21);
  }
  if ( (*(_DWORD *)(a2 + 200) & v56) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 200), ~v56);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x200000) == 0
    && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 64LL)) )
  {
    NtfsSnapshotScb((_QWORD *)a1, a2);
  }
  if ( v54 )
  {
    if ( v57[2] )
    {
      CcUnpinData((PVOID)v57[2]);
      v57[2] = 0LL;
    }
    if ( v57[5] )
    {
      CcUnpinData((PVOID)v57[5]);
      v57[5] = 0LL;
    }
    if ( v57[9] )
    {
      CcUnpinData((PVOID)v57[9]);
    }
  }
}
