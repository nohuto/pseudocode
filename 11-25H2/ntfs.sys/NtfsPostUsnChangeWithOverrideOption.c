/*
 * XREFs of NtfsPostUsnChangeWithOverrideOption
 * Callers:
 *     NtfsChangeAttributeCompression
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCommonCleanup
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonWrite
 *     NtfsCreateAttribute
 *     NtfsCreateNewFile
 *     NtfsDeleteFile
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteReparsePoint
 *     NtfsFileLevelTrim
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsMoveAllocationRange
 *     NtfsMoveLinkToNewDir
 *     NtfsOffloadWrite
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOverwriteAttr
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveReparsePoint
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameAttributePriv
 *     NtfsRenameLinkInDir
 *     NtfsReplaceAttribute
 *     NtfsReplaceFileEas
 *     NtfsSetAllocationInfo
 *     NtfsSetBasicInfo
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetLinkInfo
 *     NtfsSetObjectIdExtendedInfoInternal
 *     NtfsSetObjectIdInternal
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameInfo
 *     NtfsSetValidDataLengthInfo
 *     NtfsShuffleFile
 *     NtfsStreamRename
 *     NtfsWriteUsnCloseRecord
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction
 *     NtfsWriteUsnReason
 *     NtfsZeroRangeInStream
 *     NtOfsMarkFileModified
 *     TxfChangeReparsePoint
 *     TxfDeleteReparsePoint
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 * Callees:
 *     LfsQueryLastLsn
 *     memset
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsFreeFcbUsnRecord
 *     NtfsLookupFileNameForUsnRecord
 *     NtfsPurgeFileRecordCache
 *     NtfsPurgeKernelEaWhenUsnIsDisabled
 *     NtfsUpdateUsnRecordForFcb
 *     NtfsUsnTrackRanges
 *     NtfsWriteUsnJournalChanges
 */

void __fastcall NtfsPostUsnChangeWithOverrideOption(
        __int64 a1,
        __int64 a2,
        int a3,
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
  int v15; // r8d
  __int64 v16; // r12
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // r9d
  int v20; // r8d
  int v21; // edx
  char v22; // al
  __int64 v23; // rcx
  __int64 v24; // rdx
  _ERESOURCE *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 LastLsn; // rbx
  __int64 v29; // rax
  _OWORD *v30; // rax
  _OWORD *PoolWithTag; // rax
  __int64 v32; // rcx
  _ERESOURCE *v33; // rcx
  char v34; // [rsp+31h] [rbp-A7h]
  __int64 v35; // [rsp+38h] [rbp-A0h] BYREF
  _OWORD *v36; // [rsp+40h] [rbp-98h]
  PVOID v37[12]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v38; // [rsp+E8h] [rbp+10h] BYREF
  int v39; // [rsp+F0h] [rbp+18h]

  v39 = a3;
  v10 = 0LL;
  memset(v37, 0, 0x58uLL);
  v34 = 0;
  v38 = 0LL;
  v35 = a2;
  if ( *(_WORD *)a2 != 1794 )
  {
    v10 = a2;
    a2 = *(_QWORD *)(a2 + 184);
    v35 = a2;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x20100) == 0 )
  {
    v11 = v39;
    if ( v39 )
    {
      v12 = (_OWORD *)(a1 + 224);
      v36 = (_OWORD *)(a1 + 224);
      v13 = v35;
      v14 = *(_QWORD *)(v35 + 328);
      if ( v14 && (v29 = *(_QWORD *)(v14 + 24)) != 0 )
      {
        if ( (*(_DWORD *)(v29 + 16) & 0x12) != 0 && !a4 )
        {
LABEL_90:
          if ( v34 )
          {
            if ( *(_WORD *)v13 == 1794 )
            {
              v33 = (_ERESOURCE *)(*(_QWORD *)(v13 + 104) + 64LL);
            }
            else
            {
              v33 = *(_ERESOURCE **)(v13 + 8);
            }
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
          {
            CcUnpinData(v37[9]);
          }
          return;
        }
      }
      else
      {
        v15 = v39;
        if ( (v39 & 7) != 0 && v10 && *(_WORD *)(v10 + 264) )
        {
          v15 = 16 * v39;
        }
        NtfsPurgeKernelEaWhenUsnIsDisabled(a1, v35, v15);
        if ( (*(_DWORD *)(*(_QWORD *)(v35 + 96) + 4LL) & 0x80000) == 0 )
        {
          if ( *(_QWORD *)(v35 + 296) )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v35 + 104) + 8LL));
            NtfsFreeFcbUsnRecord(a1, &v35);
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 104) + 8LL));
          }
          goto LABEL_90;
        }
      }
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v35 + 104) + 8LL));
      v16 = a7;
      if ( *(_QWORD *)(v35 + 296) && (*(_DWORD *)(v35 + 4) & 0x4000) != 0 && (v11 & 0x2000) == 0 )
      {
        if ( !a7 )
        {
          goto LABEL_14;
        }
      }
      else if ( !a7 )
      {
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v35 + 104) + 8LL));
        if ( *(_WORD *)v35 == 1794 )
        {
          v23 = v35;
        }
        else
        {
          v23 = *(_QWORD *)(v35 + 184);
        }
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v23 + 104) + 64LL), 1u);
        v34 = 1;
        NtfsLookupFileNameForUsnRecord(a1, v35, v37, &v38);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v35 + 104) + 8LL));
        v24 = v38;
        goto LABEL_39;
      }
      v24 = a7;
      v38 = a7;
LABEL_39:
      if ( !*(_QWORD *)(v35 + 296) || (*(_DWORD *)(v35 + 4) & 0x4000) == 0 || (v11 & 0x2000) != 0 || v16 )
      {
        NtfsUpdateUsnRecordForFcb(v35, v24);
      }
      if ( v34 )
      {
        if ( *(_WORD *)v35 == 1794 )
        {
          v25 = (_ERESOURCE *)(*(_QWORD *)(v35 + 104) + 64LL);
        }
        else
        {
          v25 = *(_ERESOURCE **)(v35 + 8);
        }
        ExReleaseResourceLite(v25);
        v34 = 0;
      }
LABEL_14:
      while ( 1 )
      {
        v17 = *((_QWORD *)v12 + 1);
        if ( v17 == v35 )
        {
          break;
        }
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
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x28uLL, 'UFtN');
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
        if ( (v11 & 7) == 0 )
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
            {
              *((_DWORD *)v12 + 7) |= v21 & ~(*(_DWORD *)(a1 + 264) | *((_DWORD *)v12 + 7));
            }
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
            v39 = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 104) + 8LL));
          v22 = *(_BYTE *)(a1 + 28);
          if ( v22 && v22 != 6 && (v11 & 0x33) != 0 )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 + 104) + 64LL)) )
            {
              if ( *(_WORD *)v13 == 1794 )
              {
                v26 = v13;
              }
              else
              {
                v26 = *(_QWORD *)(v13 + 184);
              }
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v26 + 104) + 64LL), 1u);
              v34 = 1;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 104) + 8LL));
              if ( !*(_QWORD *)(v13 + 296) || (*(_DWORD *)(v13 + 4) & 0x4000) == 0 )
              {
                if ( v16 )
                {
                  v38 = v16;
                }
                else
                {
                  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 104) + 8LL));
                  v38 = 0LL;
                  NtfsCleanupAttributeContext(v32, v37);
                  memset(v37, 0, 0x58uLL);
                  NtfsLookupFileNameForUsnRecord(a1, v13, v37, &v38);
                  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 104) + 8LL));
                  v16 = v38;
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
          goto LABEL_90;
        }
        NtfsUsnTrackRanges(v13, v10, v11, a5, a6);
      }
      if ( (v11 & 7) != 0 && v10 && *(_WORD *)(v10 + 264) )
      {
        v11 *= 16;
        v39 = v11;
      }
      goto LABEL_24;
    }
  }
}
