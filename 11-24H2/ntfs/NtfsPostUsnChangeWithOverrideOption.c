/*
 * XREFs of NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410
 * Callers:
 *     NtfsCheckUsnTimeOutWorker @ 0x1400139E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction @ 0x140014210 (NtfsWriteUsnCloseRecordAndCheckpointTransaction.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsMoveAllocationRange @ 0x1400BD520 (NtfsMoveAllocationRange.c)
 *     NtfsRenameAttributePriv @ 0x1400C1064 (NtfsRenameAttributePriv.c)
 *     NtfsRemoveReparsePoint @ 0x1400CD6A0 (NtfsRemoveReparsePoint.c)
 *     NtfsStreamRename @ 0x1400D2DF4 (NtfsStreamRename.c)
 *     NtfsOffloadWrite @ 0x1400D95FC (NtfsOffloadWrite.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsZeroRangeInStream @ 0x1401316B0 (NtfsZeroRangeInStream.c)
 *     NtfsReplaceAttribute @ 0x14013D608 (NtfsReplaceAttribute.c)
 *     NtfsCreateAttribute @ 0x14013F600 (NtfsCreateAttribute.c)
 *     NtOfsMarkFileModified @ 0x14014E404 (NtOfsMarkFileModified.c)
 *     NtfsDeleteObjectIdInternal @ 0x14016139C (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1401617BC (NtfsSetObjectIdInternal.c)
 *     NtfsSetShortNameInfo @ 0x140162778 (NtfsSetShortNameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x140164B60 (NtfsRemoveSupersededTarget.c)
 *     NtfsSetEndOfFileInfo @ 0x140197034 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198B28 (NtfsSetAllocationInfo.c)
 *     NtfsSetBasicInfo @ 0x1401A3730 (NtfsSetBasicInfo.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1401CFD80 (NtfsSetLinkInfo.c)
 *     NtfsMoveLinkToNewDir @ 0x1401D3900 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1401D4878 (NtfsRenameLinkInDir.c)
 *     NtfsCommonSetSecurityInfo @ 0x1401D57C0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsWriteUsnCloseRecord @ 0x1401D7AF0 (NtfsWriteUsnCloseRecord.c)
 *     TxfDeleteReparsePoint @ 0x1401DC4F0 (TxfDeleteReparsePoint.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4C10 (NtfsOpenAttributeInExistingFile.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1402060AC (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsDeleteFile @ 0x140208000 (NtfsDeleteFile.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x14021DA20 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsChangeAttributeCompression @ 0x14021FE50 (NtfsChangeAttributeCompression.c)
 *     NtfsReplaceFileEas @ 0x140243498 (NtfsReplaceFileEas.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 *     NtfsFileLevelTrim @ 0x14024F8C0 (NtfsFileLevelTrim.c)
 *     NtfsRemoveDataAttributes @ 0x1402538E0 (NtfsRemoveDataAttributes.c)
 *     NtfsSetReparsePointInternal @ 0x140255B88 (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x140256EC4 (TxfChangeReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x14026E3E4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x14027768C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x140280C10 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsSetValidDataLengthInfo @ 0x14028459C (NtfsSetValidDataLengthInfo.c)
 *     NtfsWriteUsnReason @ 0x1402A64BC (NtfsWriteUsnReason.c)
 *     NtfsOverwriteAttr @ 0x1402AA028 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsUpdateUsnRecordForFcb @ 0x1400282F0 (NtfsUpdateUsnRecordForFcb.c)
 *     NtfsLookupFileNameForUsnRecord @ 0x140031DE4 (NtfsLookupFileNameForUsnRecord.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401549C0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1401D6BC0 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsUsnTrackRanges @ 0x1401D6CD0 (NtfsUsnTrackRanges.c)
 *     LfsQueryLastLsn @ 0x1401D83C0 (LfsQueryLastLsn.c)
 *     NtfsFreeFcbUsnRecord @ 0x1402064B0 (NtfsFreeFcbUsnRecord.c)
 */

void __fastcall NtfsPostUsnChangeWithOverrideOption(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v10; // r15
  int v11; // ebx
  _OWORD *v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // r12
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // r9d
  int v20; // r8d
  int v21; // edx
  char v22; // al
  __int64 v23; // rcx
  __int64 v24; // rdx
  struct _ERESOURCE *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 LastLsn; // rbx
  __int64 v29; // rax
  _OWORD *v30; // rax
  _OWORD *PoolWithTag; // rax
  __int64 v32; // rcx
  struct _ERESOURCE *v33; // rcx
  char v34; // [rsp+31h] [rbp-A7h]
  __int64 v35; // [rsp+38h] [rbp-A0h] BYREF
  _OWORD *v36; // [rsp+40h] [rbp-98h]
  PVOID v37[12]; // [rsp+50h] [rbp-88h] BYREF

  v10 = 0LL;
  memset(v37, 0, 0x58uLL);
  v34 = 0;
  v35 = a2;
  if ( *(_WORD *)a2 != 1794 )
  {
    v10 = a2;
    a2 = *(_QWORD *)(a2 + 184);
    v35 = a2;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x20100) == 0 )
  {
    v11 = a3;
    if ( a3 )
    {
      v12 = (_OWORD *)(a1 + 224);
      v36 = (_OWORD *)(a1 + 224);
      v13 = v35;
      v14 = *(_QWORD *)(v35 + 328);
      if ( v14 && (v29 = *(_QWORD *)(v14 + 24)) != 0 )
      {
        if ( (*(_DWORD *)(v29 + 16) & 0x12) != 0 && !a4 )
        {
LABEL_89:
          if ( v34 )
          {
            if ( *(_WORD *)v13 == 1794 )
              v33 = (struct _ERESOURCE *)(*(_QWORD *)(v13 + 104) + 64LL);
            else
              v33 = *(struct _ERESOURCE **)(v13 + 8);
            ExReleaseResourceLite(v33);
          }
          if ( v37[2] )
          {
            CcUnpinData(v37[2]);
            v37[2] = 0LL;
          }
          if ( v37[5] )
          {
            CcUnpinData(v37[5]);
            v37[5] = 0LL;
          }
          if ( v37[9] )
            CcUnpinData(v37[9]);
          return;
        }
      }
      else
      {
        v15 = a3;
        if ( (a3 & 7) != 0 && v10 && *(_WORD *)(v10 + 264) )
          v15 = 16 * a3;
        NtfsPurgeKernelEaWhenUsnIsDisabled(a1, v35, v15);
        if ( (*(_DWORD *)(*(_QWORD *)(v35 + 96) + 4LL) & 0x80000) == 0 )
        {
          if ( *(_QWORD *)(v35 + 296) )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v35 + 104) + 8LL));
            NtfsFreeFcbUsnRecord(a1, &v35);
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 104) + 8LL));
          }
          goto LABEL_89;
        }
      }
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v35 + 104) + 8LL));
      v16 = a7;
      if ( *(_QWORD *)(v35 + 296) && (*(_DWORD *)(v35 + 4) & 0x4000) != 0 && (a3 & 0x2000) == 0 )
      {
        if ( !a7 )
          goto LABEL_14;
      }
      else if ( !a7 )
      {
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v35 + 104) + 8LL));
        if ( *(_WORD *)v35 == 1794 )
          v23 = v35;
        else
          v23 = *(_QWORD *)(v35 + 184);
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v23 + 104) + 64LL), 1u);
        v34 = 1;
        NtfsLookupFileNameForUsnRecord(a1);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v35 + 104) + 8LL));
        v24 = 0LL;
        goto LABEL_39;
      }
      v24 = a7;
LABEL_39:
      if ( !*(_QWORD *)(v35 + 296) || (*(_DWORD *)(v35 + 4) & 0x4000) == 0 || (a3 & 0x2000) != 0 || a7 )
        NtfsUpdateUsnRecordForFcb(v35, v24);
      if ( v34 )
      {
        if ( *(_WORD *)v35 == 1794 )
          v25 = (struct _ERESOURCE *)(*(_QWORD *)(v35 + 104) + 64LL);
        else
          v25 = *(struct _ERESOURCE **)(v35 + 8);
        ExReleaseResourceLite(v25);
        v34 = 0;
      }
LABEL_14:
      while ( 1 )
      {
        v17 = *((_QWORD *)v12 + 1);
        if ( v17 == v35 )
          break;
        if ( !v17 )
        {
          *(_OWORD *)((char *)v12 + 8) = 0LL;
          *(_OWORD *)((char *)v12 + 24) = 0LL;
          *((_QWORD *)v12 + 1) = v13;
          break;
        }
        v30 = *(_OWORD **)v12;
        if ( !*(_QWORD *)v12 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x28uLL, 0x5546744Eu);
          *(_QWORD *)v12 = PoolWithTag;
          v12 = PoolWithTag;
          v36 = PoolWithTag;
          *PoolWithTag = 0LL;
          PoolWithTag[1] = 0LL;
          *((_QWORD *)PoolWithTag + 4) = 0LL;
          *((_QWORD *)PoolWithTag + 1) = v13;
          break;
        }
        v12 = *(_OWORD **)v12;
        v36 = v30;
      }
      if ( !*((_QWORD *)v12 + 2) )
      {
        if ( (a3 & 7) == 0 )
        {
LABEL_24:
          if ( (v11 & 0x3000) != 0 )
          {
            *((_DWORD *)v12 + 6) &= ~(v11 ^ 0x3000);
            *(_DWORD *)(*(_QWORD *)(v13 + 296) + 248LL) &= ~(v11 ^ 0x3000);
          }
          v18 = *(_QWORD *)(v13 + 296);
          v19 = *(_DWORD *)(v18 + 248);
          v20 = *((_DWORD *)v12 + 6);
          v21 = *(_DWORD *)(v18 + 252);
          if ( (v11 & ~(v19 | v20)) != 0 )
          {
            if ( v21 && v19 && v11 != 0x80000000 && (v21 & ~(*(_DWORD *)(a1 + 264) | *((_DWORD *)v12 + 7))) != 0 )
              *((_DWORD *)v12 + 7) |= v21 & ~(*(_DWORD *)(a1 + 264) | *((_DWORD *)v12 + 7));
            *((_DWORD *)v12 + 6) = v11 & ~(v19 | v20) | v20;
            *((_DWORD *)v12 + 8) |= 1u;
          }
          else if ( v21 && v19 && v11 != 0x80000000 && (v21 & ~(*(_DWORD *)(a1 + 264) | *((_DWORD *)v12 + 7))) != 0 )
          {
            *((_DWORD *)v12 + 7) |= v21 & ~(*(_DWORD *)(a1 + 264) | *((_DWORD *)v12 + 7));
            *((_DWORD *)v12 + 8) |= 1u;
          }
          else
          {
            LOBYTE(v11) = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 104) + 8LL));
          v22 = *(_BYTE *)(a1 + 28);
          if ( v22 && v22 != 6 && (v11 & 0x33) != 0 )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 + 104) + 64LL)) )
            {
              if ( *(_WORD *)v13 == 1794 )
                v26 = v13;
              else
                v26 = *(_QWORD *)(v13 + 184);
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v26 + 104) + 64LL), 1u);
              v34 = 1;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 104) + 8LL));
              if ( !*(_QWORD *)(v13 + 296) || (*(_DWORD *)(v13 + 4) & 0x4000) == 0 )
              {
                if ( !a7 )
                {
                  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 104) + 8LL));
                  NtfsCleanupAttributeContext(v32, v37);
                  memset(v37, 0, 0x58uLL);
                  NtfsLookupFileNameForUsnRecord(a1);
                  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 104) + 8LL));
                  v16 = 0LL;
                }
                NtfsUpdateUsnRecordForFcb(v13, v16);
              }
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 104) + 8LL));
            }
            NtfsPurgeFileRecordCache(a1);
            if ( v37[2] )
            {
              CcUnpinData(v37[2]);
              v37[2] = 0LL;
            }
            if ( v37[5] )
            {
              CcUnpinData(v37[5]);
              v37[5] = 0LL;
            }
            if ( v37[9] )
            {
              CcUnpinData(v37[9]);
              v37[9] = 0LL;
            }
            NtfsWriteUsnJournalChanges(a1);
            NtfsCheckpointCurrentTransaction(a1);
            v27 = *(_QWORD *)(v13 + 328);
            if ( !v27 || !*(_QWORD *)(v27 + 24) )
            {
              LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v13 + 96) + 232LL));
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 104) + 8LL));
              *(_QWORD *)(v13 + 224) = LastLsn;
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 104) + 8LL));
            }
          }
          goto LABEL_89;
        }
        NtfsUsnTrackRanges(v13, v10, a3, a5, a6);
      }
      if ( (a3 & 7) != 0 && v10 && *(_WORD *)(v10 + 264) )
        v11 = 16 * a3;
      goto LABEL_24;
    }
  }
}
