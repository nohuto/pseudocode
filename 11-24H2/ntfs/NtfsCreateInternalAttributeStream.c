/*
 * XREFs of NtfsCreateInternalAttributeStream @ 0x14013A7D0
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     NtfsCachedRead @ 0x14000CC80 (NtfsCachedRead.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsBlockMftRecordAllocation @ 0x1400C2850 (NtfsBlockMftRecordAllocation.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1400D2DF4 (NtfsStreamRename.c)
 *     NtfsCleanDirectory @ 0x1400E1E20 (NtfsCleanDirectory.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1400E399C (NtfsGrowMftsAttributeListAllocation.c)
 *     TxfOpenNamedAttribute @ 0x14010C794 (TxfOpenNamedAttribute.c)
 *     TxfClearDir @ 0x14010D1EC (TxfClearDir.c)
 *     TxfLogOldStreamData @ 0x140110938 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x140112CC8 (TxfCLRAndUndoWriteFile.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1401163A8 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x14011665C (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x14011AD54 (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x14011BE5C (TxfRedoZeroUserRange.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtOfsDeleteIndex @ 0x140125878 (NtOfsDeleteIndex.c)
 *     NtfsMapAttributeValue @ 0x140138FE0 (NtfsMapAttributeValue.c)
 *     NtfsDeleteAllocationFromRecord @ 0x14013C2E0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeleteAllocation @ 0x14013C5F0 (NtfsDeleteAllocation.c)
 *     NtfsReplaceAttribute @ 0x14013D608 (NtfsReplaceAttribute.c)
 *     NtfsCreateNonresidentWithValue @ 0x140142AA8 (NtfsCreateNonresidentWithValue.c)
 *     ReadIndexBuffer @ 0x1401475B0 (ReadIndexBuffer.c)
 *     NtOfsCreateAttributeEx @ 0x14014FB28 (NtOfsCreateAttributeEx.c)
 *     TxfMoveAttrInternal @ 0x140184F9C (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1401850F0 (TxfMoveAttrToDifferentFile.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1401964F8 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsSetEndOfFileInfo @ 0x140197034 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetBothCacheSizes @ 0x140198998 (NtfsSetBothCacheSizes.c)
 *     NtfsSetAllocationInfo @ 0x140198B28 (NtfsSetAllocationInfo.c)
 *     NtfsConvertToNonresident @ 0x140199B38 (NtfsConvertToNonresident.c)
 *     NtfsInitializeDirectory @ 0x1401AAB14 (NtfsInitializeDirectory.c)
 *     NtfsQueryAllocatedRanges @ 0x1401C998C (NtfsQueryAllocatedRanges.c)
 *     NtfsFlushStreamThroughCache @ 0x1401CBECC (NtfsFlushStreamThroughCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1401F03D4 (TxfOpenFileCheckIdNoncached.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsDeallocateRecord @ 0x14020A30C (NtfsDeallocateRecord.c)
 *     OpenAttributeForRestart @ 0x14020B498 (OpenAttributeForRestart.c)
 *     NtfsUpdateRecordAllocationContext @ 0x14020C6A4 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsAllocateRecord @ 0x14020CB10 (NtfsAllocateRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x14020DDC4 (NtfsInitializeRecordAllocation.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 *     NtfsNonCachedIo @ 0x140214D70 (NtfsNonCachedIo.c)
 *     NtfsSetCompression @ 0x14021ECA4 (NtfsSetCompression.c)
 *     TxfInitializeTxfDir @ 0x140224DF4 (TxfInitializeTxfDir.c)
 *     TxfCreateBackupFileInternal @ 0x1402269FC (TxfCreateBackupFileInternal.c)
 *     NtfsPrefetchFile @ 0x14022D990 (NtfsPrefetchFile.c)
 *     NtfsZeroDataInCache @ 0x1402782C0 (NtfsZeroDataInCache.c)
 *     NtfsOpenSystemFile @ 0x140282908 (NtfsOpenSystemFile.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 *     TxfTransSetAttrSizes @ 0x1402A1420 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeCacheMap @ 0x14000D040 (NtfsInitializeCacheMap.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsIncrementCloseCounts @ 0x14001F5F0 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x140026650 (NtfsIncrementCleanupCounts.c)
 *     TxfGetWriteLockTransaction @ 0x140027D10 (TxfGetWriteLockTransaction.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsSetFileObject @ 0x14013B320 (NtfsSetFileObject.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC190 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateCcb @ 0x1401F3620 (NtfsCreateCcb.c)
 *     NtfsBuildInternalAttributeStreamName @ 0x140236F84 (NtfsBuildInternalAttributeStreamName.c)
 */

HANDLE __fastcall NtfsCreateInternalAttributeStream(__int64 a1, __int64 a2, char a3, char a4, __int64 a5, _QWORD *a6)
{
  __int64 v8; // rdi
  __int64 Ccb; // r13
  _QWORD *v10; // r15
  char v11; // r12
  char v12; // si
  PFILE_OBJECT StreamFileObjectLite; // r15
  _WORD *v15; // r8
  int v16; // eax
  int v17; // r8d
  __int64 v18; // rcx
  __int64 v19; // rdx
  char v20; // r8
  __int64 v21; // r9
  char v22; // cl
  _FILE_OBJECT *v23; // rsi
  int v24; // edx
  __int64 v25; // rax
  unsigned __int8 v26; // r14
  __int64 v27; // r15
  NTSTATUS v28; // r14d
  __int64 v29; // r13
  PVOID TransactionObject; // r12
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v32; // r14
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // r13
  PVOID v36; // rsi
  PTXN_PARAMETER_BLOCK v37; // rax
  __int64 v38; // r14
  __int64 v39; // rax
  bool v40; // sf
  __int64 v41; // rcx
  int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  BOOL v46; // eax
  int v47; // r13d
  int v48; // eax
  int v49; // r8d
  int v50; // eax
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rcx
  int v55; // eax
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rax
  NTSTATUS v59; // eax
  bool v60; // sf
  NTSTATUS v61; // eax
  char v62; // [rsp+40h] [rbp-B8h]
  char v63; // [rsp+41h] [rbp-B7h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-B0h]
  int v67; // [rsp+5Ch] [rbp-9Ch]
  HANDLE FileHandle; // [rsp+60h] [rbp-98h] BYREF
  int v69; // [rsp+68h] [rbp-90h]
  NTSTATUS v70; // [rsp+6Ch] [rbp-8Ch]
  __int64 v71; // [rsp+70h] [rbp-88h]
  __int64 v72; // [rsp+78h] [rbp-80h]
  _FILE_OBJECT **v73; // [rsp+80h] [rbp-78h]
  __int64 v74; // [rsp+88h] [rbp-70h]
  __int64 v75; // [rsp+90h] [rbp-68h] BYREF
  __int64 v76; // [rsp+98h] [rbp-60h]
  __int64 v77; // [rsp+A0h] [rbp-58h]
  __int64 v78; // [rsp+A8h] [rbp-50h]
  __int128 v79; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v80; // [rsp+C0h] [rbp-38h]

  v74 = a2;
  v71 = *(_QWORD *)(a2 + 192);
  v8 = 0LL;
  Ccb = 0LL;
  v72 = 0LL;
  v75 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v10 = (_QWORD *)(a2 + 280);
  v73 = (_FILE_OBJECT **)(a2 + 280);
  FileHandle = 0LL;
  v62 = 0;
  v63 = 0;
  v11 = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v10 = a6;
    v73 = (_FILE_OBJECT **)a6;
    *a6 = 0LL;
  }
  v12 = a4 & 2;
  if ( !*v10 || v12 )
  {
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 64LL)) )
    {
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 184) + 200LL, 0LL);
      v63 = 1;
    }
    if ( *v10 && !v12 )
      goto LABEL_139;
    if ( v12 )
    {
      v47 = -2147483640;
      v69 = -2147483640;
      v48 = 0;
      if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
        v48 = 2;
      v67 = v48;
      StreamFileObjectLite = IoCreateStreamFileObjectEx(
                               0LL,
                               *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 248LL) + 16LL),
                               &FileHandle);
      FileObject = StreamFileObjectLite;
      v50 = *(_DWORD *)(a2 + 256);
      if ( v50 == 160 || !*(_WORD *)(a2 + 264) )
      {
        v47 = -2147483638;
        v69 = -2147483638;
      }
      LOBYTE(v49) = v50 == 160;
      Ccb = NtfsCreateCcb(
              *(_QWORD *)(a2 + 184),
              a2,
              v49,
              *(unsigned __int16 *)(*(_QWORD *)(a2 + 184) + 34LL),
              v47,
              (__int64)StreamFileObjectLite,
              0,
              (__int64)&v75);
      v72 = Ccb;
      SetFlagInterlocked((unsigned int *)(Ccb + 8), v67 | 4);
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 8) == 0 )
        NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
    }
    else
    {
      StreamFileObjectLite = IoCreateStreamFileObjectLite(
                               0LL,
                               *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 248LL) + 16LL));
      FileObject = StreamFileObjectLite;
    }
    *(_DWORD *)(a2 + 200) &= ~0x4000u;
    v15 = (_WORD *)((char *)StreamFileObjectLite + 88);
    if ( a5 )
    {
      *((_WORD *)StreamFileObjectLite + 45) = *(_WORD *)(a5 + 2);
      *v15 = *(_WORD *)a5;
      *((_QWORD *)StreamFileObjectLite + 12) = *(_QWORD *)(a5 + 8);
    }
    else if ( (unsigned __int8)NtfsBuildInternalAttributeStreamName(a1, a2, v15) )
    {
      *(_DWORD *)(a2 + 200) |= 0x4000u;
    }
    v16 = a1;
    if ( (*(_DWORD *)(a2 + 512) & 0x20) == 0 )
    {
      v43 = *(_QWORD *)(a1 + 104);
      if ( v43 )
      {
        v44 = *(_QWORD *)(*(_QWORD *)(v43 + 184) + 48LL);
        v78 = v44;
        if ( v44 )
          *((_DWORD *)StreamFileObjectLite + 20) |= *(_DWORD *)(v44 + 80) & 0x8020;
        v16 = a1;
      }
    }
    if ( Ccb )
      v17 = (*(_DWORD *)(a2 + 256) != 128) + 2;
    else
      v17 = 5;
    NtfsSetFileObject(v16, (_DWORD)StreamFileObjectLite, v17, a2, Ccb);
    *((_BYTE *)StreamFileObjectLite + 74) = 1;
    if ( v11 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 528) + 64LL) + 136LL), 1u);
      *((_QWORD *)StreamFileObjectLite + 5) = **(_QWORD **)(*(_QWORD *)(a2 + 528) + 112LL) + 16LL;
      _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(*(_QWORD *)(a2 + 528) + 112LL) + 64LL));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 288) + 64LL));
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 528) + 64LL) + 136LL));
      Ccb = v72;
      StreamFileObjectLite = FileObject;
    }
    *((_BYTE *)StreamFileObjectLite + 75) = 1;
    *(_WORD *)((char *)StreamFileObjectLite + 77) = 257;
    *((_BYTE *)StreamFileObjectLite + 79) = 1;
    if ( Ccb )
    {
      IoUpdateShareAccess(StreamFileObjectLite, (PSHARE_ACCESS)(a2 + 228));
      v46 = *(int *)(Ccb + 4) < 0 && (*(_DWORD *)(Ccb + 8) & 2) == 0;
      NtfsIncrementCleanupCounts(v45, a2, 0LL, 0, v46);
    }
    NtfsIncrementCloseCounts(v18, a2, 1, 0);
    if ( !v12 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 208));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 184) + 20LL));
      v62 = v20;
      if ( a3 != (_BYTE)v21 && (*(_DWORD *)(a2 + 200) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute(a1, v19, 0LL);
      FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
      v22 = *(_BYTE *)(a2 + 6) & 0xFE;
      *(_BYTE *)(a2 + 6) = v22;
      if ( (*(_BYTE *)(a2 + 512) & 0x20) == 0 )
        *(_BYTE *)(a2 + 6) = v22 | 1;
      FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
      v23 = FileObject;
      if ( (a4 & 0x10) != 0 )
        goto LABEL_46;
      if ( *((_QWORD *)FileObject + 6) )
      {
        v27 = v71;
        goto LABEL_41;
      }
      v79 = *(_OWORD *)(a2 + 24);
      v80 = *(_QWORD *)(a2 + 40);
      v24 = *(_DWORD *)(a2 + 512);
      v25 = v80;
      if ( (v24 & 0x20) != 0 )
        v25 = 0x7FFFFFFFFFFFFFFFLL;
      v80 = v25;
      v26 = *(_DWORD *)(a2 + 256) != 128
         || (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x80104) != 0
         || (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 4LL) & 0x10) != 0
         || (a4 & 8) != 0;
      v27 = v71;
      if ( (v24 & 1) != 0 )
      {
        *(_QWORD *)&v79 = v79 - *(_QWORD *)(v71 + 1952);
        *((_QWORD *)&v79 + 1) -= *(_QWORD *)(v71 + 1952);
      }
      NtfsInitializeCacheMap(a1, (__int64)FileObject, (__int64)&v79, v26, a2);
      v28 = 0;
      v29 = *((_QWORD *)FileObject + 3);
      TransactionObject = 0LL;
      TransactionParameterBlock = IoGetTransactionParameterBlock(FileObject);
      if ( TransactionParameterBlock )
        TransactionObject = TransactionParameterBlock->TransactionObject;
      if ( TransactionObject )
      {
        if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction(v29)
          || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 528) + 64LL) + 144LL) >= 2u )
        {
LABEL_40:
          CcSetParallelFlushFile(v23, 1u);
LABEL_41:
          if ( (*(_DWORD *)(a2 + 512) & 0x20) != 0 )
          {
            v34 = *(_QWORD *)(v27 + 64);
            if ( a2 != v34 )
            {
              if ( v34 )
                v8 = *(_QWORD *)(v34 + 280);
              CcSetLogHandleForFileEx(v23, *(_QWORD *)(v27 + 232), LfsFlushToLsn, NtfsQueryLogFileUsage, v8);
            }
          }
LABEL_46:
          *v73 = v23;
LABEL_139:
          if ( v62 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(a2 + 208));
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 184) + 20LL));
          }
          if ( v63 )
            ExReleasePushLockEx(*(_QWORD *)(a2 + 184) + 200LL, 0LL);
          return FileHandle;
        }
      }
      else
      {
        v32 = 0LL;
        v76 = 0LL;
        v33 = *(_QWORD *)(v29 + 528);
        if ( v33 )
        {
          v51 = *(_QWORD *)(v33 + 64);
          if ( *(_QWORD *)(v51 + 24) )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v51 + 136), 1u);
            v52 = *(_QWORD *)(*(_QWORD *)(v29 + 528) + 64LL);
            v53 = *(_QWORD *)(v52 + 24);
            if ( v53 )
            {
              v32 = *(_QWORD *)(v53 + 232);
              v76 = v32;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v52 + 136));
          }
        }
        if ( v32 || (*(_DWORD *)(*(_QWORD *)(v29 + 288) + 68LL) & 2) == 0 )
          goto LABEL_40;
        v28 = 0;
      }
      if ( !**((_QWORD **)FileObject + 5) )
      {
LABEL_88:
        if ( v28 >= 0 )
        {
          v54 = *(_QWORD *)(v29 + 288);
          v55 = *(_DWORD *)(v54 + 68);
          if ( TransactionObject )
            *(_DWORD *)(v54 + 68) = v55 | 2;
          else
            *(_DWORD *)(v54 + 68) = v55 & 0xFFFFFFFD;
        }
        goto LABEL_40;
      }
      v59 = FsRtlChangeBackingFileObject(0LL, FileObject, ChangeSharedCacheMap, 0);
      v28 = v59;
      if ( NtfsStatusDebugFlags )
      {
        v60 = v59 < 0;
        if ( !v59 )
        {
LABEL_101:
          if ( !v60 )
          {
            v28 = FsRtlChangeBackingFileObject(0LL, FileObject, ChangeDataControlArea, 0);
            if ( NtfsStatusDebugFlags )
            {
              if ( v28
                && v28 != 294
                && (unsigned int)(v28 - 298) > 1
                && (unsigned int)v28 < 0xFFFFFFED
                && v28 != -1073741608
                && v28 != -1073741802
                && v28 != -1073741807
                && (unsigned int)(v28 + 2147483643) > 1
                && v28 != 259 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v28, 0x507EEu);
              }
            }
          }
          v23 = FileObject;
          goto LABEL_88;
        }
        if ( v59 != 294
          && (unsigned int)(v59 - 298) > 1
          && (unsigned int)v59 < 0xFFFFFFED
          && v59 != -1073741608
          && v59 != -1073741802
          && v59 != -1073741807
          && (unsigned int)(v59 + 2147483643) > 1
          && v59 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v59, 0x507DEu);
        }
      }
      v60 = v28 < 0;
      goto LABEL_101;
    }
    if ( *((_QWORD *)StreamFileObjectLite + 5) == v21 )
      goto LABEL_139;
    v70 = 0;
    v35 = *((_QWORD *)StreamFileObjectLite + 3);
    v36 = 0LL;
    v37 = IoGetTransactionParameterBlock(StreamFileObjectLite);
    if ( v37 )
      v36 = v37->TransactionObject;
    if ( v36 )
    {
      if ( v36 != (PVOID)TxfGetWriteLockTransaction(v35)
        || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 528) + 64LL) + 144LL) >= 2u )
      {
        goto LABEL_139;
      }
    }
    else
    {
      v38 = 0LL;
      v77 = 0LL;
      v39 = *(_QWORD *)(v35 + 528);
      if ( v39 )
      {
        v56 = *(_QWORD *)(v39 + 64);
        if ( *(_QWORD *)(v56 + 24) )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v56 + 136), 1u);
          v57 = *(_QWORD *)(*(_QWORD *)(v35 + 528) + 64LL);
          v58 = *(_QWORD *)(v57 + 24);
          if ( v58 )
          {
            v38 = *(_QWORD *)(v58 + 232);
            v77 = v38;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v57 + 136));
        }
      }
      if ( v38 || (*(_DWORD *)(*(_QWORD *)(v35 + 288) + 68LL) & 2) == 0 )
        goto LABEL_139;
    }
    if ( **((_QWORD **)StreamFileObjectLite + 5) )
    {
      v61 = FsRtlChangeBackingFileObject(0LL, StreamFileObjectLite, ChangeDataControlArea, 0);
      LODWORD(v8) = v61;
      v70 = v61;
      if ( NtfsStatusDebugFlags )
      {
        v40 = v61 < 0;
        if ( !v61 )
        {
LABEL_56:
          if ( !v40 )
          {
            v41 = *(_QWORD *)(v35 + 288);
            v42 = *(_DWORD *)(v41 + 68);
            if ( v36 )
              *(_DWORD *)(v41 + 68) = v42 | 2;
            else
              *(_DWORD *)(v41 + 68) = v42 & 0xFFFFFFFD;
          }
          goto LABEL_139;
        }
        if ( v61 != 294
          && (unsigned int)(v61 - 298) > 1
          && (unsigned int)v61 < 0xFFFFFFED
          && v61 != -1073741608
          && v61 != -1073741802
          && v61 != -1073741807
          && (unsigned int)(v61 + 2147483643) > 1
          && v61 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v61, 0x507DEu);
        }
      }
    }
    v40 = (int)v8 < 0;
    goto LABEL_56;
  }
  return FileHandle;
}
