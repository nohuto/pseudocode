/*
 * XREFs of NtfsUpdateScbFromAttribute @ 0x140149470
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x140035A4C (TxfLogCurrentAttrSizesUndo.c)
 *     NtfsUpdateFcbAndScb @ 0x1400508C0 (NtfsUpdateFcbAndScb.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsBlockMftRecordAllocation @ 0x1400C2850 (NtfsBlockMftRecordAllocation.c)
 *     NtfsResizeCorruptLog @ 0x1400C91B8 (NtfsResizeCorruptLog.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D0CC0 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsOffloadWrite @ 0x1400D95FC (NtfsOffloadWrite.c)
 *     NtfsRearrangeFile @ 0x1400DBBA8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1400DD760 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1400DE438 (NtfsScrubDataInternal.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     NtfsCleanDirectory @ 0x1400E1E20 (NtfsCleanDirectory.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1400E399C (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400F3744 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfOpenNamedAttribute @ 0x14010C794 (TxfOpenNamedAttribute.c)
 *     TxfResetRm @ 0x14010D994 (TxfResetRm.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsZeroRangeInStream @ 0x140131630 (NtfsZeroRangeInStream.c)
 *     NtfsMapAttributeValue @ 0x140138F60 (NtfsMapAttributeValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocationFromRecord @ 0x14013C260 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsReplaceAttribute @ 0x14013D588 (NtfsReplaceAttribute.c)
 *     NtfsOpenNewAttr @ 0x14013E714 (NtfsOpenNewAttr.c)
 *     NtfsCreateAttribute @ 0x14013F580 (NtfsCreateAttribute.c)
 *     NtfsCreateNonresidentWithValue @ 0x140142A28 (NtfsCreateNonresidentWithValue.c)
 *     NtfsQueryFileLayoutWorker @ 0x140148A00 (NtfsQueryFileLayoutWorker.c)
 *     NtOfsCreateAttributeEx @ 0x14014FA48 (NtOfsCreateAttributeEx.c)
 *     NtfsCommonQueryInformation @ 0x14016C060 (NtfsCommonQueryInformation.c)
 *     NtfsQueryStandardInfo @ 0x14016F150 (NtfsQueryStandardInfo.c)
 *     TxfMoveAttrToDifferentFile @ 0x140185010 (TxfMoveAttrToDifferentFile.c)
 *     NtfsSetEndOfFileInfo @ 0x140196F54 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198A48 (NtfsSetAllocationInfo.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 *     TxfInitializeRootDirScb @ 0x1401A9EDC (TxfInitializeRootDirScb.c)
 *     PushIndexRoot @ 0x1401AD688 (PushIndexRoot.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsGetAttributeListSize @ 0x1401CD5D0 (NtfsGetAttributeListSize.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401E7630 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4B30 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsLookupLcnWorker @ 0x140209660 (NtfsLookupLcnWorker.c)
 *     NtfsDeallocateRecord @ 0x14020A22C (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x14020CA30 (NtfsAllocateRecord.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 *     NtfsOpenFcbById @ 0x140211EB0 (NtfsOpenFcbById.c)
 *     NtfsSetCompression @ 0x14021EBC4 (NtfsSetCompression.c)
 *     NtfsOpenFile @ 0x140221480 (NtfsOpenFile.c)
 *     NtfsCreateCorruptLog @ 0x1402242B8 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeDeletedDirectory @ 0x140224748 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1402249B4 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x140224D14 (TxfInitializeTxfDir.c)
 *     NtfsInitializeRepairLog @ 0x1402255BC (NtfsInitializeRepairLog.c)
 *     NtfsPrefetchFile @ 0x14022D8B0 (NtfsPrefetchFile.c)
 *     NtfsSetBitmapBitsFromScb @ 0x14023E400 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsQueryFileRegions @ 0x14023FC80 (NtfsQueryFileRegions.c)
 *     NtfsDefragFileInternal @ 0x140240A90 (NtfsDefragFileInternal.c)
 *     NtfsGetRetrievalPointers @ 0x140244380 (NtfsGetRetrievalPointers.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 *     NtfsSetReparsePointInternal @ 0x140255AA8 (NtfsSetReparsePointInternal.c)
 *     NtfsMarkHandle @ 0x1402579E4 (NtfsMarkHandle.c)
 *     NtfsGetAllocatedClustersCount @ 0x14026BAC8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsOffloadRead @ 0x14026CD34 (NtfsOffloadRead.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 *     NtfsInitializeExtendDirectory @ 0x1402789B8 (NtfsInitializeExtendDirectory.c)
 *     TxfLoadVscbFileSizes @ 0x14027933C (TxfLoadVscbFileSizes.c)
 *     NtfsOpenSystemFile @ 0x140282828 (NtfsOpenSystemFile.c)
 *     NtfsQueryBadRanges @ 0x14028BD48 (NtfsQueryBadRanges.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 *     TxfPrepareToMoveAttribute @ 0x1402A2540 (TxfPrepareToMoveAttribute.c)
 *     NtfsOverwriteAttr @ 0x1402A9F98 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     Feature_2320477497__private_IsEnabledDeviceUsageNoInline @ 0x14003F310 (Feature_2320477497__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1402A9770 (NtfsRaiseFsLimitationStatusInternal.c)
 */

void __fastcall NtfsUpdateScbFromAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // r12
  __int64 v4; // rsi
  __int64 *v7; // r9
  int v8; // edi
  unsigned int v9; // edx
  __int64 v10; // rdx
  int v11; // eax
  int v12; // ecx
  int v13; // r8d
  int v14; // ecx
  char v15; // r14
  int v16; // edx
  int v17; // r8d
  __int16 v18; // ax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned int v22; // edi
  int v23; // r8d
  __int64 v24; // rdx
  __int64 v25; // rdx
  int v26; // ecx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  unsigned __int8 v30; // al
  int v31; // edx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rdx
  unsigned int v36; // eax
  char v37; // cl
  __int64 v38; // rax
  __int64 v39; // r8
  __int64 *v40; // r10
  int v41; // r11d
  signed __int64 v42; // rcx
  signed __int64 v43; // rdx
  signed __int64 v44; // r8
  int v45; // ecx
  int v46; // eax
  signed __int64 v47; // r8
  signed __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rax
  signed __int64 v51; // rdx
  _QWORD *v52; // rcx
  __int64 v53; // rax
  char v54; // [rsp+50h] [rbp-98h]
  int v55; // [rsp+54h] [rbp-94h]
  int v56; // [rsp+58h] [rbp-90h]
  _QWORD v57[12]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v58; // [rsp+100h] [rbp+18h]

  v58 = a3;
  v4 = a3;
  memset(v57, 0, 0x58uLL);
  v8 = 0;
  v55 = 0;
  v56 = 0;
  v54 = 0;
  if ( (*(_DWORD *)(a2 + 512) & 0x40) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 200), 0x20u);
    return;
  }
  if ( !v4 )
  {
    v54 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_DWORD *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v57)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        197261,
        (_DWORD)v7,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003028DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3028Du);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 197261LL);
    }
    v4 = v57[0];
    v58 = v57[0];
  }
  if ( !*(_BYTE *)(v4 + 8) )
  {
    v9 = *(_DWORD *)(v4 + 16);
    if ( v9 > *(_DWORD *)(v4 + 4) - (unsigned int)*(unsigned __int16 *)(v4 + 20) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        197295,
        (_DWORD)v7,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, v4, (_LIST_ENTRY *)0x27000302AFLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x302AFu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 197295LL);
    }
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
        v4 = v58;
        v8 = 0;
      }
      *(_QWORD *)(a2 + 464) = v10;
    }
    *(_QWORD *)(a2 + 24) = v10;
    if ( (v12 & 0x200) != 0 )
      goto LABEL_14;
    if ( (v12 & 0x20000) != 0 )
    {
      v49 = *(unsigned int *)(v4 + 16);
      if ( *(_QWORD *)(a2 + 32) < v49 )
      {
        v50 = *(_QWORD *)(a2 + 464);
        if ( v49 >= v50 )
          v49 = *(_QWORD *)(a2 + 464);
        if ( v49 > *(_QWORD *)(a2 + 40) )
        {
          if ( (v13 & 0x20000) != 0 && v50 < v49 )
          {
            if ( (v13 & 0x200) != 0 )
              v4 = v58;
            *(_QWORD *)(a2 + 464) = v49;
          }
          *(_QWORD *)(a2 + 40) = v49;
        }
      }
    }
    *(_QWORD *)(a2 + 32) = *(unsigned int *)(v4 + 16);
    if ( (*(_DWORD *)(a2 + 200) & 0x200) != 0 )
      v4 = v58;
    v14 = *(_DWORD *)(a2 + 200);
    if ( (v14 & 0x20000) == 0 )
    {
LABEL_13:
      *(_QWORD *)(a2 + 40) = *(unsigned int *)(v4 + 16);
      v8 = 512;
LABEL_14:
      *(_QWORD *)(a2 + 472) = *(_QWORD *)(a2 + 24);
      v8 |= 8u;
      v15 = 1;
      v3 = -16129;
      goto LABEL_15;
    }
    v43 = *(unsigned int *)(v4 + 16);
    v44 = *(_QWORD *)(a2 + 464);
    if ( v44 < v43 )
    {
      if ( (v14 & 0x200) == 0 )
        goto LABEL_140;
    }
    else
    {
      if ( *(_QWORD *)(a2 + 40) <= v43 )
        goto LABEL_13;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
      {
        if ( (__int64)((v43 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v44 )
        {
          if ( (v14 & 0x200) != 0 )
            v4 = v58;
          *(_QWORD *)(a2 + 464) = (*(unsigned int *)(v4 + 16) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        }
        goto LABEL_13;
      }
      if ( (v14 & 0x200) == 0 || v44 == v43 )
      {
LABEL_140:
        *(_QWORD *)(a2 + 464) = *(unsigned int *)(v4 + 16);
        goto LABEL_13;
      }
    }
    v4 = v58;
    goto LABEL_140;
  }
  v23 = *(_DWORD *)(a2 + 200);
  if ( (v23 & 0x200) == 0 )
  {
    if ( *(_QWORD *)(v4 + 48) > *(_QWORD *)(*(_QWORD *)(a2 + 192) + 7776LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x302E0u);
      NtfsRaiseFsLimitationStatusInternal(1, a1, *(_QWORD *)(a2 + 184), *(_QWORD *)(v4 + 48), 197344LL);
      goto LABEL_227;
    }
    v24 = *(_QWORD *)(a2 + 184);
    v7 = (__int64 *)v24;
    if ( (*(_DWORD *)(*(_QWORD *)(v24 + 96) + 24LL) & 0x40000) != 0
      && ((*(_DWORD *)(v24 + 4) & 0x100) == 0 || *(_DWORD *)(v24 + 8) == 2) )
    {
      v7 = *(__int64 **)(a2 + 184);
      v3 = -16129;
      if ( (*(_WORD *)(v4 + 12) & 0xC0FF) == 0
        && (*(_BYTE *)(a2 + 512) & 0x20) == 0
        && (v23 & 8) == 0
        && *(_DWORD *)(a2 + 256) == 128
        && !*(_DWORD *)(a2 + 448) )
      {
LABEL_147:
        v47 = *(_QWORD *)(a2 + 464);
        v48 = *(_QWORD *)(v4 + 56);
        if ( v47 < v48 )
        {
          *(_QWORD *)(a2 + 464) = v48;
LABEL_55:
          v25 = 0x7FFFFFFFFFFFFFFFLL;
LABEL_56:
          if ( (*(_DWORD *)(a2 + 200) & 0x200) != 0 )
            v4 = v58;
          *(_QWORD *)(a2 + 40) = *(_QWORD *)(v4 + 56);
          v26 = *(_DWORD *)(a2 + 200);
          if ( (v26 & 0x20000) == 0 )
            goto LABEL_59;
          v39 = *(_QWORD *)(v4 + 48);
          if ( *(_QWORD *)(a2 + 32) >= v39 )
            goto LABEL_59;
          v7 = (__int64 *)(a2 + 464);
          if ( v39 >= *(_QWORD *)(a2 + 464) )
            v39 = *(_QWORD *)(a2 + 464);
          if ( v39 <= *(_QWORD *)(a2 + 40) )
            goto LABEL_59;
          v40 = (__int64 *)(a2 + 464);
          if ( (v26 & 0x200) != 0 )
          {
            v40 = (__int64 *)(a2 + 464);
            v4 = v58;
          }
          v41 = *(_DWORD *)(a2 + 200);
          if ( (v41 & 0x20000) != 0 )
          {
            v42 = *v7;
            if ( *v7 < v39 )
            {
              if ( (v41 & 0x200) != 0 )
              {
                v7 = v40;
                v4 = v58;
              }
              *v7 = v39;
              *(_QWORD *)(a2 + 40) = v39;
              goto LABEL_59;
            }
            if ( *(_QWORD *)(a2 + 40) > v39 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
              {
                if ( v39 < v25 )
                {
                  v51 = (v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v51 < v42 )
                  {
                    if ( (v41 & 0x200) != 0 )
                      v4 = v58;
                    *(_QWORD *)(a2 + 464) = v51;
                    *(_QWORD *)(a2 + 40) = v39;
                    goto LABEL_59;
                  }
                }
                else
                {
                  if ( (v41 & 0x200) != 0 && v42 != v39 )
                    v4 = v58;
                  *(_QWORD *)(a2 + 464) = v39;
                }
              }
              else
              {
                if ( (v41 & 0x200) != 0 && v42 != v39 )
                {
                  v40 = (__int64 *)(a2 + 464);
                  v4 = v58;
                }
                *v40 = v39;
              }
            }
          }
          *(_QWORD *)(a2 + 40) = v39;
LABEL_59:
          *(_QWORD *)(a2 + 32) = *(_QWORD *)(v4 + 48);
          v8 = 512;
          v55 = 512;
          if ( *(_BYTE *)(v4 + 12) )
            *(_QWORD *)(a2 + 464) = *(_QWORD *)(v4 + 56);
          goto LABEL_61;
        }
        if ( *(_QWORD *)(a2 + 40) <= v48 )
          goto LABEL_55;
        v25 = 0x7FFFFFFFFFFFFFFFLL;
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v48 != 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (__int64)((v48 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v47 )
            *(_QWORD *)(a2 + 464) = (v48 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          goto LABEL_56;
        }
LABEL_227:
        *(_QWORD *)(a2 + 464) = v48;
        goto LABEL_56;
      }
    }
    else
    {
      v3 = -16129;
    }
    if ( !NtfsMapLogfileInDaxMode
      || (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 24LL) & 0x40000) == 0
      || *((_DWORD *)v7 + 2) != 2 )
    {
      goto LABEL_55;
    }
    goto LABEL_147;
  }
  v3 = -16129;
LABEL_61:
  v27 = *(_QWORD *)(a2 + 184);
  if ( (*(_DWORD *)(*(_QWORD *)(v27 + 96) + 24LL) & 0x40000) != 0
    && ((*(_DWORD *)(v27 + 4) & 0x100) == 0 || *(_DWORD *)(v27 + 8) == 2)
    && (*(_DWORD *)(a2 + 512) & 0x20) == 0
    && ((unsigned __int16)v3 & *(_WORD *)(v4 + 12)) == 0
    && (*(_DWORD *)(a2 + 200) & 8) == 0
    && *(_DWORD *)(a2 + 256) == 128
    && !*(_DWORD *)(a2 + 448)
    || NtfsMapLogfileInDaxMode
    && (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 24LL) & 0x40000) != 0
    && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) == 2 )
  {
    v52 = (_QWORD *)(v4 + 40);
    v53 = *(_QWORD *)(v4 + 40);
    if ( *(_QWORD *)(a2 + 24) > v53 && *(_QWORD *)(a2 + 464) > v53 )
    {
      if ( (*(_DWORD *)(a2 + 200) & 0x200) != 0 )
      {
        v4 = v58;
        v8 = v55;
      }
      *(_QWORD *)(a2 + 464) = *v52;
    }
  }
  v28 = *(_QWORD *)(v4 + 40);
  *(_QWORD *)(a2 + 24) = v28;
  *(_QWORD *)(a2 + 472) = v28;
  v29 = *(_QWORD *)(a2 + 32);
  if ( v29 < 0 || *(__int64 *)(a2 + 40) < 0 || v28 < 0 || v29 > v28 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      197421,
      (_DWORD)v7,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, v4, (_LIST_ENTRY *)0x280003032DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3032Du);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 197421LL);
  }
  if ( (*(_WORD *)(v4 + 12) & 0x80FF) != 0 )
  {
    v38 = *(_QWORD *)(v4 + 64);
    *(_QWORD *)(a2 + 472) = v38;
    if ( v38 < 0 )
    {
      *(_QWORD *)(a2 + 472) = 0LL;
    }
    else if ( v38 > v28 )
    {
      *(_QWORD *)(a2 + 472) = v28;
    }
  }
  v56 = 8;
  *(_DWORD *)(a2 + 452) = 0;
  *(_BYTE *)(a2 + 462) = 0;
  v30 = *(_BYTE *)(v4 + 34);
  v31 = 0;
  if ( v30 && (v31 = 0, v30 < 0x1Fu) )
  {
    if ( (unsigned int)Feature_2320477497__private_IsEnabledDeviceUsageNoInline()
      && *(__int16 *)(v4 + 12) >= 0
      && *(_BYTE *)(v4 + 34) > 4u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30373u);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, *(_QWORD *)(a2 + 184), 197491LL);
    }
    v15 = 1;
    v31 = 1 << *(_BYTE *)(v4 + 34) << *(_DWORD *)(*(_QWORD *)(a2 + 192) + 488LL);
    *(_DWORD *)(a2 + 452) = v31;
    *(_BYTE *)(a2 + 462) = *(_BYTE *)(v4 + 34);
  }
  else
  {
    v15 = 1;
  }
  if ( v31 )
  {
    v33 = v31 - 1;
    v34 = -v31;
  }
  else
  {
    v32 = *(_QWORD *)(a2 + 192);
    v33 = *(unsigned int *)(v32 + 480);
    v34 = *(int *)(v32 + 484);
  }
  if ( *(_QWORD *)(a2 + 24) <= (v34 & (*(_QWORD *)(a2 + 32) + v33)) )
    goto LABEL_16;
  v8 |= 1u;
LABEL_15:
  v55 = v8;
LABEL_16:
  v16 = *(_DWORD *)(a2 + 256);
  if ( v16 != 160 )
  {
    v17 = *(unsigned __int16 *)(v4 + 12);
    *(_WORD *)(a2 + 460) = v17;
    if ( (v17 & 0xFFFF3F00) != 0 && (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x20100) == 0 )
    {
      if ( *(_BYTE *)(a1 + 28)
        || (v45 = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 48LL), (v45 & 0x1A7) != 0)
        || (v45 & 0x10000) != 0
        && (*(_WORD *)(a2 + 264) || v16 != 128 && (v16 || (*(_DWORD *)(a2 + 200) & 0x10) == 0) ? (v46 = 0) : (v46 = 1),
            !v46) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00004B4, 0x303BAu);
        NtfsRaiseStatusInternal(a1, -1073740620, 0, 0, 197562LL);
      }
    }
    v18 = *(_WORD *)(v4 + 12);
    if ( (v18 & 0x80FF) != 0 )
    {
      if ( v18 < 0 )
        *(_BYTE *)(a2 + 6) |= 4u;
      if ( *(_DWORD *)(a2 + 256) == 128 || !*(_BYTE *)(v4 + 12) )
      {
        if ( (*(_DWORD *)(a2 + 512) & 0x40000) == 0 )
        {
          if ( *(_BYTE *)(v4 + 12) )
          {
            v8 |= 0x80000u;
            v55 = v8;
          }
          else
          {
            v56 |= 0x80000u;
          }
        }
        if ( !*(_DWORD *)(a2 + 452) )
        {
          v35 = *(_QWORD *)(a2 + 192);
          v36 = 16 << *(_DWORD *)(v35 + 488);
          *(_DWORD *)(a2 + 452) = v36;
          *(_BYTE *)(a2 + 462) = 4;
          v37 = 4;
          while ( v36 > *(_DWORD *)(v35 + 4808) )
          {
            v36 >>= 1;
            *(_DWORD *)(a2 + 452) = v36;
            *(_BYTE *)(a2 + 462) = --v37;
          }
        }
      }
      else
      {
        v56 |= 0x80000u;
        *(_DWORD *)(a2 + 452) = 0;
        *(_BYTE *)(a2 + 462) = 0;
        *(_WORD *)(a2 + 460) = v17 & 0xFF00;
      }
    }
    else
    {
      v56 |= 0x80000u;
      *(_DWORD *)(a2 + 452) = 0;
      *(_BYTE *)(a2 + 462) = 0;
    }
  }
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
        || (v19 = *(_QWORD *)(a2 + 584)) != 0 && *(_BYTE *)(v19 + 16)
        || (v20 = *(_QWORD *)(a2 + 192),
            (*(_DWORD *)(v20 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a2 + 512) & 0x4000000) != 0)
        || *(_QWORD *)(a2 + 528)
        || *(_QWORD *)(v20 + 40) )
      {
        v15 = 2;
      }
    }
    else
    {
      v15 = 0;
    }
    *(_BYTE *)(a2 + 5) = v15;
  }
  else
  {
    *(_BYTE *)(a2 + 5) = 0;
  }
  v21 = *(_QWORD *)(a2 + 184);
  if ( (*(_DWORD *)(*(_QWORD *)(v21 + 96) + 24LL) & 0x40000) != 0
    && ((*(_DWORD *)(v21 + 4) & 0x100) == 0 || *(_DWORD *)(v21 + 8) == 2)
    && (*(_DWORD *)(a2 + 512) & 0x20) == 0
    && ((unsigned __int16)v3 & *(_WORD *)(a2 + 460)) == 0
    && (*(_DWORD *)(a2 + 200) & 8) == 0
    && *(_DWORD *)(a2 + 256) == 128
    && !*(_DWORD *)(a2 + 448)
    || NtfsMapLogfileInDaxMode
    && (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 24LL) & 0x40000) != 0
    && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) == 2 )
  {
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 200), 0x20000u);
    if ( *(_QWORD *)(a2 + 40) > *(_QWORD *)(a2 + 464) && (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
      *(_QWORD *)(a2 + 464) = *(_QWORD *)(a2 + 40);
    v8 = v55;
  }
  v22 = v8 | 0x20;
  if ( (v22 & *(_DWORD *)(a2 + 200)) != v22 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 200), v22);
  if ( (*(_DWORD *)(a2 + 200) & v56) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 200), ~v56);
  if ( (*(_DWORD *)(a1 + 16) & 0x200000) == 0
    && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 64LL)) )
  {
    NtfsSnapshotScb(a1, a2);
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
      CcUnpinData((PVOID)v57[9]);
  }
}
