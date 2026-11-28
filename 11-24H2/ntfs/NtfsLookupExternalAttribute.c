/*
 * XREFs of NtfsLookupExternalAttribute @ 0x1401553B0
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1400C1064 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1400C18AC (NtfsScanFileMetadataUsage.c)
 *     TxfBuildIsolatedNormalizedName @ 0x140102F58 (TxfBuildIsolatedNormalizedName.c)
 *     TxfResolveShortNameConflict @ 0x14011C170 (TxfResolveShortNameConflict.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtOfsDeleteIndex @ 0x140125878 (NtOfsDeleteIndex.c)
 *     NtfsLookupRealAllocationInternal @ 0x140139790 (NtfsLookupRealAllocationInternal.c)
 *     NtfsReadUsnWorker @ 0x14013BE00 (NtfsReadUsnWorker.c)
 *     NtfsDeleteAllocationInternal @ 0x14013CC78 (NtfsDeleteAllocationInternal.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsQueryFileLayoutWorker @ 0x140148A80 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetShortNameInfo @ 0x140162778 (NtfsSetShortNameInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x140164398 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfDoAddRemoveNameWork @ 0x1401672F8 (TxfDoAddRemoveNameWork.c)
 *     NtfsWalkUpTree @ 0x140169E20 (NtfsWalkUpTree.c)
 *     NtfsQueryStreamsInfo @ 0x14017FEE0 (NtfsQueryStreamsInfo.c)
 *     TxfMoveAttrToDifferentFile @ 0x1401850F0 (TxfMoveAttrToDifferentFile.c)
 *     NtfsRemoveLinkViaFlags @ 0x14019A354 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x14019ACD8 (NtfsRemoveLink.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x14019B9FC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsIsFileDeleteable @ 0x1401A1E60 (NtfsIsFileDeleteable.c)
 *     NtfsUpdateDuplicateInfo @ 0x1401A5600 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1401A5C10 (NtfsUpdateFileNameInParent.c)
 *     NtfsFlushFcbFileRecords @ 0x1401A9188 (NtfsFlushFcbFileRecords.c)
 *     NtfsUpdateFileNameFlags @ 0x1401AA2F8 (NtfsUpdateFileNameFlags.c)
 *     NtfsFindNameViaFlags @ 0x1401AA7C8 (NtfsFindNameViaFlags.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAF68 (TxfPrepareFileForTxfLogging.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC190 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsMergeFileRecords2 @ 0x1401AE4C8 (NtfsMergeFileRecords2.c)
 *     NtfsMergeFileRecords @ 0x1401AF90C (NtfsMergeFileRecords.c)
 *     NtfsUpdateNormalizedName @ 0x1401BB3B0 (NtfsUpdateNormalizedName.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsMoveLinkToNewDir @ 0x1401D3900 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1401D4878 (NtfsRenameLinkInDir.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF494 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1401FC6A0 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsDeleteFile @ 0x140208000 (NtfsDeleteFile.c)
 *     NtfsLookupLcnWorker @ 0x140209740 (NtfsLookupLcnWorker.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x14020E740 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1402162D0 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsInitializeRepairLog @ 0x14022569C (NtfsInitializeRepairLog.c)
 *     NtfsCalculateQuotaAdjustment @ 0x14023D100 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsQueryLinksInfo @ 0x14023E790 (NtfsQueryLinksInfo.c)
 *     NtfsLookupPrimaryLink @ 0x14023EDE0 (NtfsLookupPrimaryLink.c)
 *     NtfsIsSparseStreamRemaining @ 0x14024E74C (NtfsIsSparseStreamRemaining.c)
 *     NtfsInitializeUpcaseInfo @ 0x140251BA8 (NtfsInitializeUpcaseInfo.c)
 *     NtfsNameIsStillPresent @ 0x140252604 (NtfsNameIsStillPresent.c)
 *     NtfsRemoveDataAttributes @ 0x1402538E0 (NtfsRemoveDataAttributes.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x140254F24 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     SplitFileRecord @ 0x1402599A8 (SplitFileRecord.c)
 *     NtfsSetBitmapBits @ 0x14025CDFC (NtfsSetBitmapBits.c)
 *     NtfsQueryAlternateNameInfo @ 0x14025D270 (NtfsQueryAlternateNameInfo.c)
 *     MoveAttributeToOwnRecord @ 0x14025ED5C (MoveAttributeToOwnRecord.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 *     NtfsInitializeStorageReserve @ 0x14027559C (NtfsInitializeStorageReserve.c)
 *     NtfsScanMftBitmap @ 0x14027B5A4 (NtfsScanMftBitmap.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFindInFileRecord @ 0x140155B10 (NtfsFindInFileRecord.c)
 *     NtfsReadFileRecord @ 0x140155E40 (NtfsReadFileRecord.c)
 */

char __fastcall NtfsLookupExternalAttribute(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int64 ConstantNameB,
        _QWORD *a5,
        char a6,
        void *Buf2,
        size_t Size,
        __int64 a9)
{
  char v10; // r12
  __int64 v11; // rax
  __int64 v13; // r13
  UNICODE_STRING *v14; // r11
  unsigned __int64 v16; // rbx
  const WCHAR *v17; // rdx
  unsigned __int64 v18; // r8
  void *v19; // rcx
  unsigned __int64 v20; // rsi
  void **v21; // r14
  BOOLEAN v23; // al
  unsigned __int16 Length; // r15
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // r10d
  unsigned int v29; // r10d
  __int64 v30; // r8
  __int64 v31; // r11
  void *v32; // rcx
  unsigned __int64 v33; // r14
  unsigned __int64 v34; // rsi
  char v35; // r13
  __int64 v36; // r8
  unsigned __int16 v37; // dx
  USHORT v38; // ax
  unsigned int v39; // r10d
  unsigned int v40; // r10d
  __int64 i; // r8
  unsigned __int16 v42; // r11
  int v43; // ebx
  char v44; // [rsp+50h] [rbp-68h]
  unsigned int v45; // [rsp+54h] [rbp-64h]
  const WCHAR *v46; // [rsp+58h] [rbp-60h]
  __int64 v47; // [rsp+60h] [rbp-58h] BYREF
  __int64 v48; // [rsp+68h] [rbp-50h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+70h] [rbp-48h] BYREF
  PCUNICODE_STRING v52; // [rsp+D8h] [rbp+20h]
  __int64 v53; // [rsp+100h] [rbp+48h]

  v52 = (PCUNICODE_STRING)ConstantNameB;
  v10 = 0;
  v11 = *(_QWORD *)(a1 + 96);
  v13 = a2;
  v44 = 0;
  v14 = (UNICODE_STRING *)ConstantNameB;
  v16 = *(_QWORD *)(a9 + 32);
  v17 = *(const WCHAR **)(v11 + 784);
  v18 = *(_QWORD *)(a9 + 64);
  v46 = v17;
  v45 = *(_DWORD *)(v11 + 780);
  if ( v16 >= v18 && !*(_BYTE *)(a9 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219089, ConstantNameB, (_DWORD *)(v13 + 8), v13, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x52000357D1LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x357D1u);
    NtfsRaiseStatusInternal(a1, -1073741566, v13 + 8, v13, 219089LL);
  }
  v19 = *(void **)(a9 + 16);
  v20 = 0LL;
  v21 = (void **)(a9 + 16);
  v53 = 0LL;
  if ( !v19 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_24:
        v25 = *(_QWORD *)(a9 + 64);
        v48 = 0LL;
        ConstantNameA = 0LL;
        if ( v16 >= v25 )
        {
          v16 = *(_QWORD *)(a9 + 32);
          v10 = 1;
          v44 = 1;
        }
        else
        {
          v26 = *(_QWORD *)(a9 + 56);
          if ( v16 < v26 || v16 >= v26 + (unsigned int)(v25 - v26) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219195, ConstantNameB, (_DWORD *)(v13 + 8), 0LL, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA80003583BLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3583Bu);
            NtfsRaiseStatusInternal(a1, -1073741566, v13 + 8, 0, 219195LL);
          }
          v27 = *(unsigned __int16 *)(v16 + 4);
          if ( !(_WORD)v27 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219204, ConstantNameB, (_DWORD *)(v13 + 8), v13, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5300035844LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35844u);
            NtfsRaiseStatusInternal(a1, -1073741566, v13 + 8, v13, 219204LL);
          }
          v20 = v16 + v27;
        }
        *(_QWORD *)(a9 + 32) = v16;
        if ( a3 )
        {
          if ( !v10 && a3 != *(_DWORD *)v16 )
            break;
        }
LABEL_36:
        Length = 2 * *(unsigned __int8 *)(v16 + 6);
        ConstantNameA.MaximumLength = Length;
        ConstantNameA.Length = Length;
        ConstantNameB = v16 + *(unsigned __int8 *)(v16 + 7);
        ConstantNameA.Buffer = (PWCH)ConstantNameB;
        if ( !v14 || v10 )
          goto LABEL_14;
        if ( a6 )
        {
          v23 = FsRtlAreNamesEqual(&ConstantNameA, v14, a6, v17);
          Length = ConstantNameA.Length;
          if ( v23 )
            goto LABEL_14;
        }
        else
        {
          if ( Length != v14->Length )
            goto LABEL_42;
          if ( !memcmp((const void *)ConstantNameB, v14->Buffer, Length) )
            goto LABEL_14;
        }
        v17 = v46;
        v14 = (UNICODE_STRING *)v52;
        ConstantNameB = (unsigned __int64)ConstantNameA.Buffer;
LABEL_42:
        if ( v14->Length < Length )
          v28 = v14->Length;
        else
          v28 = Length;
        v29 = v28 >> 1;
        v30 = 0LL;
        while ( (unsigned int)v30 < v29 )
        {
          v31 = *(unsigned __int16 *)(2 * v30 + ConstantNameB);
          ConstantNameB = (unsigned __int16)v52->Buffer[v30];
          if ( (unsigned int)v31 < v45 )
            LOWORD(v31) = v17[v31];
          if ( (unsigned int)ConstantNameB < v45 )
            LODWORD(ConstantNameB) = (unsigned __int16)v17[ConstantNameB];
          if ( (unsigned __int16)ConstantNameB < 0x40u
            && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + (unsigned __int16)ConstantNameB) & 8) != 0
            || (unsigned __int16)ConstantNameB > (unsigned __int16)v31 )
          {
LABEL_86:
            v14 = (UNICODE_STRING *)v52;
            goto LABEL_81;
          }
          if ( (unsigned __int16)ConstantNameB < (unsigned __int16)v31 )
            goto LABEL_88;
          ConstantNameB = (unsigned __int64)ConstantNameA.Buffer;
          v30 = (unsigned int)(v30 + 1);
          v17 = v46;
        }
        v14 = (UNICODE_STRING *)v52;
        v38 = v52->Length;
        if ( v52->Length >= Length )
        {
          if ( v38 > Length )
            goto LABEL_81;
          v39 = v38 < Length ? v52->Length : Length;
          v40 = v39 >> 1;
          for ( i = 0LL; (unsigned int)i < v40; i = (unsigned int)(i + 1) )
          {
            v42 = *(_WORD *)(2 * i + ConstantNameB);
            ConstantNameB = (unsigned __int16)v52->Buffer[i];
            if ( (unsigned int)ConstantNameB < 0x40
              && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + ConstantNameB) & 8) != 0
              || (unsigned __int16)ConstantNameB > v42 )
            {
              goto LABEL_86;
            }
            if ( (unsigned __int16)ConstantNameB < v42 )
              goto LABEL_88;
            ConstantNameB = (unsigned __int64)ConstantNameA.Buffer;
          }
          v14 = (UNICODE_STRING *)v52;
          if ( v52->Length >= Length )
          {
LABEL_81:
            v16 = v20;
            goto LABEL_23;
          }
        }
LABEL_88:
        v10 = 1;
LABEL_14:
        if ( !a5
          || v10
          || *(_QWORD *)(v16 + 8) <= *a5
          && (v20 >= *(_QWORD *)(a9 + 64)
           || *(_QWORD *)(v20 + 8) > *a5
           || *(_DWORD *)v20 != *(_DWORD *)v16
           || *(_BYTE *)(v20 + 6) != *(_BYTE *)(v16 + 6)
           || memcmp(
                (const void *)(v20 + *(unsigned __int8 *)(v20 + 7)),
                (const void *)(v16 + *(unsigned __int8 *)(v16 + 7)),
                2LL * *(unsigned __int8 *)(v16 + 6))) )
        {
          if ( v53 && *(_DWORD *)(v53 + 16) == *(_DWORD *)(v16 + 16) )
          {
            v33 = *(_QWORD *)(a9 + 8);
            v34 = v33 + *(unsigned __int16 *)(v33 + 20);
          }
          else
          {
            v32 = *v21;
            v47 = 0LL;
            if ( v32 )
            {
              CcUnpinData(v32);
              *v21 = 0LL;
            }
            NtfsReadFileRecord(a1, *(_QWORD *)(a9 + 80), (__int64)v21, (__int64)&v47, (__int64)&v48);
            v33 = v47;
            v34 = v48;
            Length = ConstantNameA.Length;
            *(_QWORD *)(a9 + 8) = v47;
          }
          v35 = 0;
          while ( 1 )
          {
            v36 = a2;
            if ( v34 < v33 || v34 >= v33 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219376, ConstantNameB, (_DWORD *)(a2 + 8), 0LL, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000358F0LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x358F0u);
              NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 219376LL);
            }
            if ( *(_DWORD *)v34 == -1 )
              goto LABEL_76;
            if ( !*(_DWORD *)(v34 + 4) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219398, ConstantNameB, (_DWORD *)(a2 + 8), a2, 0);
              NtfsAttachRepairInfoPriv(a1, 256, v34, (_LIST_ENTRY *)0x5400035906LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35906u);
              NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219398LL);
            }
            if ( *(_WORD *)(v16 + 24) == *(_WORD *)(v34 + 14) )
            {
              v14 = (UNICODE_STRING *)v52;
              if ( *(_DWORD *)v16 != *(_DWORD *)v34 )
                goto LABEL_77;
              if ( v52 )
              {
                v37 = 2 * *(unsigned __int8 *)(v34 + 9);
                if ( v37 != Length )
                  goto LABEL_77;
                if ( memcmp((const void *)(v34 + *(unsigned __int16 *)(v34 + 10)), ConstantNameA.Buffer, v37) )
                {
                  v36 = a2;
LABEL_76:
                  v14 = (UNICODE_STRING *)v52;
LABEL_77:
                  if ( !v35 )
                  {
                    v43 = v36 + 8;
                    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219542, ConstantNameB, (_DWORD *)(v36 + 8), v36, 0);
                    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5600035996LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35996u);
                    NtfsRaiseStatusInternal(a1, -1073741566, v43, a2, 219542LL);
                  }
                  v21 = (void **)(a9 + 16);
                  v13 = a2;
                  v16 += *(unsigned __int16 *)(v16 + 4);
                  goto LABEL_23;
                }
              }
              *(_QWORD *)a9 = v34;
              v35 = 1;
              if ( v10 )
              {
                if ( v44 )
                  *(_QWORD *)(a9 + 32) = v16 + *(unsigned __int16 *)(v16 + 4);
                return 0;
              }
              if ( !Buf2
                || !*(_BYTE *)(v34 + 8)
                && *(_DWORD *)(v34 + 16) == (_DWORD)Size
                && !memcmp((const void *)(v34 + *(unsigned __int16 *)(v34 + 20)), Buf2, (unsigned int)Size) )
              {
                if ( !*(_BYTE *)(v34 + 8)
                  && *(_DWORD *)(v34 + 16) + (unsigned int)*(unsigned __int16 *)(v34 + 20) > *(_DWORD *)(v34 + 4) )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219512, ConstantNameB, (_DWORD *)(a2 + 8), a2, 0);
                  NtfsAttachRepairInfoPriv(a1, 256, v34, (_LIST_ENTRY *)0x5500035978LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35978u);
                  NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219512LL);
                }
                return 1;
              }
            }
            v34 += *(unsigned int *)(v34 + 4);
          }
        }
        v14 = (UNICODE_STRING *)v52;
        v16 = v20;
LABEL_23:
        v17 = v46;
        v20 = 0LL;
      }
      if ( a3 <= *(_DWORD *)v16 )
      {
        v10 = 1;
        goto LABEL_36;
      }
      v16 = v20;
      v20 = 0LL;
    }
  }
  if ( !*(_BYTE *)(a9 + 24) )
  {
    v53 = v16;
    v16 += *(unsigned __int16 *)(v16 + 4);
    goto LABEL_24;
  }
  *(_BYTE *)(a9 + 24) = 0;
  if ( v16 < v18 )
    goto LABEL_24;
  CcUnpinData(v19);
  *v21 = 0LL;
  if ( a3 )
  {
    NtfsReadFileRecord(a1, *(_QWORD *)(a9 + 80), a9 + 16, a9 + 8, a9);
    NtfsFindInFileRecord(a1, v13, *(_QWORD *)a9, a9, a3, v52, a6, Buf2, Size, 0LL);
  }
  return 0;
}
