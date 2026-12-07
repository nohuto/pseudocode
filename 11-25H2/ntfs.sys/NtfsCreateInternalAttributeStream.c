/*
 * XREFs of NtfsCreateInternalAttributeStream
 * Callers:
 *     NtfsAllocateRecord
 *     NtfsBlockMftRecordAllocation
 *     NtfsCachedRead
 *     NtfsChangeAttributeValue
 *     NtfsCleanDirectory
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsConvertToNonresident
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeallocateRecord
 *     NtfsDeleteAllocation
 *     NtfsDeleteAllocationFromRecord
 *     NtfsEncryptDecryptOnline
 *     NtfsFlushStreamThroughCache
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsInitializeDirectory
 *     NtfsInitializeRecordAllocation
 *     NtfsMapAttributeValue
 *     NtfsMountVolume
 *     NtfsNonCachedIo
 *     NtfsOpenSystemFile
 *     NtfsPerformHotFix
 *     NtfsPrefetchFile
 *     NtfsPrepareToShrinkFileSize
 *     NtfsQueryAllocatedRanges
 *     NtfsReplaceAttribute
 *     NtfsSetAllocationInfo
 *     NtfsSetBothCacheSizes
 *     NtfsSetCompression
 *     NtfsSetEndOfFileInfo
 *     NtfsSetupUsnJournal
 *     NtfsStreamRename
 *     NtfsUpdateRecordAllocationContext
 *     NtfsZeroDataInCache
 *     NtOfsCreateAttributeEx
 *     NtOfsDeleteIndex
 *     OpenAttributeForRestart
 *     ReadIndexBuffer
 *     TxfClearDir
 *     TxfCLRAndUndoWriteFile
 *     TxfCreateBackupFileInternal
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfLogOldStreamData
 *     TxfMoveAttrInternal
 *     TxfMoveAttrToDifferentFile
 *     TxfOpenFileCheckIdNoncached
 *     TxfOpenNamedAttribute
 *     TxfPublishCommittedChangesToDefaultReaderSection
 *     TxfRebuildMoveAttrIsolationDuringRecovery
 *     TxfRedoRenameStream
 *     TxfRedoWriteFile
 *     TxfRedoZeroUserRange
 *     TxfTransSetAttrSizes
 *     TxfUndoRenameStream
 * Callees:
 *     __security_check_cookie
 *     NtfsBuildInternalAttributeStreamName
 *     NtfsCreateCcb
 *     NtfsIncrementCleanupCounts
 *     NtfsIncrementCloseCounts
 *     NtfsInitializeCacheMap
 *     NtfsSetFileObject
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateScbFromAttribute
 *     SetFlagInterlocked
 *     TxfGetWriteLockTransaction
 */

HANDLE __fastcall NtfsCreateInternalAttributeStream(__int64 a1, __int64 a2, char a3, char a4, __int64 a5, _QWORD *a6)
{
  __int64 v8; // rdi
  char *v9; // r13
  _QWORD *v10; // r15
  char v11; // r12
  char v12; // si
  PFILE_OBJECT StreamFileObjectLite; // r15
  UNICODE_STRING *p_FileName; // r8
  __int64 v16; // rax
  int v17; // r8d
  __int64 v18; // rcx
  __int64 v19; // rdx
  char v20; // r8
  SECTION_OBJECT_POINTERS *v21; // r9
  char v22; // cl
  _FILE_OBJECT *v23; // rsi
  int v24; // edx
  LARGE_INTEGER ValidDataLength; // rax
  BOOLEAN v26; // r14
  __int64 v27; // r15
  NTSTATUS v28; // r14d
  __int64 FsContext; // r13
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
  int v49; // eax
  __int64 v50; // r9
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
  char *v72; // [rsp+78h] [rbp-80h]
  _FILE_OBJECT **v73; // [rsp+80h] [rbp-78h]
  __int64 v74; // [rsp+88h] [rbp-70h]
  __int64 v75; // [rsp+90h] [rbp-68h] BYREF
  __int64 v76; // [rsp+98h] [rbp-60h]
  __int64 v77; // [rsp+A0h] [rbp-58h]
  __int64 v78; // [rsp+A8h] [rbp-50h]
  _CC_FILE_SIZES v79; // [rsp+B0h] [rbp-48h] BYREF

  v74 = a2;
  v71 = *(_QWORD *)(a2 + 192);
  v8 = 0LL;
  v9 = 0LL;
  v72 = 0LL;
  v75 = 0LL;
  memset(&v79, 0, sizeof(v79));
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
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(a2 + 184) + 200LL), 0);
      v63 = 1;
    }
    if ( *v10 && !v12 )
    {
      goto LABEL_139;
    }
    if ( v12 )
    {
      v47 = -2147483640;
      v69 = -2147483640;
      v48 = 0;
      if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
      {
        v48 = 2;
      }
      v67 = v48;
      StreamFileObjectLite = IoCreateStreamFileObjectEx(
                               0LL,
                               *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 248LL) + 16LL),
                               &FileHandle);
      FileObject = StreamFileObjectLite;
      v49 = *(_DWORD *)(a2 + 256);
      if ( v49 == 160 || !*(_WORD *)(a2 + 264) )
      {
        v47 = -2147483638;
        v69 = -2147483638;
      }
      v9 = NtfsCreateCcb(
             *(_QWORD *)(a2 + 184),
             a2,
             v49 == 160,
             *(_WORD *)(*(_QWORD *)(a2 + 184) + 34LL),
             v47,
             (__int64)StreamFileObjectLite,
             0,
             &v75);
      v72 = v9;
      SetFlagInterlocked((unsigned int *)v9 + 2, v67 | 4);
      v50 = *(_QWORD *)(a2 + 184);
      if ( (*(_DWORD *)(v50 + 4) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v50, 0LL, 0LL);
      }
    }
    else
    {
      StreamFileObjectLite = IoCreateStreamFileObjectLite(
                               0LL,
                               *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 248LL) + 16LL));
      FileObject = StreamFileObjectLite;
    }
    *(_DWORD *)(a2 + 200) &= ~0x4000u;
    p_FileName = &StreamFileObjectLite->FileName;
    if ( a5 )
    {
      StreamFileObjectLite->FileName.MaximumLength = *(_WORD *)(a5 + 2);
      p_FileName->Length = *(_WORD *)a5;
      StreamFileObjectLite->FileName.Buffer = *(PWCH *)(a5 + 8);
    }
    else if ( NtfsBuildInternalAttributeStreamName((_LIST_ENTRY *)a1, a2, (__int64)p_FileName) )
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
        {
          StreamFileObjectLite->Flags |= *(_DWORD *)(v44 + 80) & 0x8020;
        }
        v16 = a1;
      }
    }
    if ( v9 )
    {
      v17 = (*(_DWORD *)(a2 + 256) != 128) + 2;
    }
    else
    {
      v17 = 5;
    }
    NtfsSetFileObject(v16, StreamFileObjectLite, v17, a2, (__int64)v9);
    StreamFileObjectLite->ReadAccess = 1;
    if ( v11 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 528) + 64LL) + 136LL), 1u);
      StreamFileObjectLite->SectionObjectPointer = (PSECTION_OBJECT_POINTERS)(**(_QWORD **)(*(_QWORD *)(a2 + 528) + 112LL)
                                                                            + 16LL);
      _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(*(_QWORD *)(a2 + 528) + 112LL) + 64LL));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 288) + 64LL));
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 528) + 64LL) + 136LL));
      v9 = v72;
      StreamFileObjectLite = FileObject;
    }
    StreamFileObjectLite->WriteAccess = 1;
    *(_WORD *)&StreamFileObjectLite->SharedRead = 257;
    StreamFileObjectLite->SharedDelete = 1;
    if ( v9 )
    {
      IoUpdateShareAccess(StreamFileObjectLite, (PSHARE_ACCESS)(a2 + 228));
      v46 = *((int *)v9 + 1) < 0 && (*((_DWORD *)v9 + 2) & 2) == 0;
      NtfsIncrementCleanupCounts(v45, a2, 0LL, 0, v46);
    }
    NtfsIncrementCloseCounts(v18, a2, 1, 0);
    if ( !v12 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 208));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 184) + 20LL));
      v62 = v20;
      if ( a3 != (_BYTE)v21 && (*(_DWORD *)(a2 + 200) & 0x20) == 0 )
      {
        NtfsUpdateScbFromAttribute(a1, v19, 0LL);
      }
      FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
      v22 = *(_BYTE *)(a2 + 6) & 0xFE;
      *(_BYTE *)(a2 + 6) = v22;
      if ( (*(_BYTE *)(a2 + 512) & 0x20) == 0 )
      {
        *(_BYTE *)(a2 + 6) = v22 | 1;
      }
      FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
      v23 = FileObject;
      if ( (a4 & 0x10) != 0 )
      {
        goto LABEL_46;
      }
      if ( FileObject->PrivateCacheMap )
      {
        v27 = v71;
        goto LABEL_41;
      }
      v79 = *(_CC_FILE_SIZES *)(a2 + 24);
      v24 = *(_DWORD *)(a2 + 512);
      ValidDataLength = v79.ValidDataLength;
      if ( (v24 & 0x20) != 0 )
      {
        ValidDataLength.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
      }
      v79.ValidDataLength = ValidDataLength;
      v26 = *(_DWORD *)(a2 + 256) != 128
         || (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x80104) != 0
         || (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 4LL) & 0x10) != 0
         || (a4 & 8) != 0;
      v27 = v71;
      if ( (v24 & 1) != 0 )
      {
        v79.AllocationSize.QuadPart -= *(_QWORD *)(v71 + 1952);
        v79.FileSize.QuadPart -= *(_QWORD *)(v71 + 1952);
      }
      NtfsInitializeCacheMap(a1, FileObject, &v79, v26, (_DWORD *)a2);
      v28 = 0;
      FsContext = (__int64)FileObject->FsContext;
      TransactionObject = 0LL;
      TransactionParameterBlock = IoGetTransactionParameterBlock(FileObject);
      if ( TransactionParameterBlock )
      {
        TransactionObject = TransactionParameterBlock->TransactionObject;
      }
      if ( TransactionObject )
      {
        if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction(FsContext)
          || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(FsContext + 528) + 64LL) + 144LL) >= 2u )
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
              {
                v8 = *(_QWORD *)(v34 + 280);
              }
              CcSetLogHandleForFileEx(
                (__int64)v23,
                *(_QWORD *)(v27 + 232),
                (__int64)LfsFlushToLsn,
                (__int64)NtfsQueryLogFileUsage,
                v8);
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
          {
            ExReleasePushLockEx(*(_QWORD *)(a2 + 184) + 200LL, 0LL);
          }
          return FileHandle;
        }
      }
      else
      {
        v32 = 0LL;
        v76 = 0LL;
        v33 = *(_QWORD *)(FsContext + 528);
        if ( v33 )
        {
          v51 = *(_QWORD *)(v33 + 64);
          if ( *(_QWORD *)(v51 + 24) )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v51 + 136), 1u);
            v52 = *(_QWORD *)(*(_QWORD *)(FsContext + 528) + 64LL);
            v53 = *(_QWORD *)(v52 + 24);
            if ( v53 )
            {
              v32 = *(_QWORD *)(v53 + 232);
              v76 = v32;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v52 + 136));
          }
        }
        if ( v32 || (*(_DWORD *)(*(_QWORD *)(FsContext + 288) + 68LL) & 2) == 0 )
        {
          goto LABEL_40;
        }
        v28 = 0;
      }
      if ( !FileObject->SectionObjectPointer->DataSectionObject )
      {
LABEL_88:
        if ( v28 >= 0 )
        {
          v54 = *(_QWORD *)(FsContext + 288);
          v55 = *(_DWORD *)(v54 + 68);
          if ( TransactionObject )
          {
            *(_DWORD *)(v54 + 68) = v55 | 2;
          }
          else
          {
            *(_DWORD *)(v54 + 68) = v55 & 0xFFFFFFFD;
          }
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
                && v28 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
                && (unsigned int)(v28 - 298) > 1
                && (unsigned int)v28 < 0xFFFFFFED
                && v28 != STATUS_CANT_WAIT
                && v28 != STATUS_MORE_PROCESSING_REQUIRED
                && v28 != STATUS_END_OF_FILE
                && (unsigned int)(v28 + 2147483643) > 1
                && v28 != STATUS_PENDING )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v28, 0x507EEu);
              }
            }
          }
          v23 = FileObject;
          goto LABEL_88;
        }
        if ( v59 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
          && (unsigned int)(v59 - 298) > 1
          && (unsigned int)v59 < 0xFFFFFFED
          && v59 != STATUS_CANT_WAIT
          && v59 != STATUS_MORE_PROCESSING_REQUIRED
          && v59 != STATUS_END_OF_FILE
          && (unsigned int)(v59 + 2147483643) > 1
          && v59 != STATUS_PENDING )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v59, 0x507DEu);
        }
      }
      v60 = v28 < 0;
      goto LABEL_101;
    }
    if ( StreamFileObjectLite->SectionObjectPointer == v21 )
    {
      goto LABEL_139;
    }
    v70 = 0;
    v35 = (__int64)StreamFileObjectLite->FsContext;
    v36 = 0LL;
    v37 = IoGetTransactionParameterBlock(StreamFileObjectLite);
    if ( v37 )
    {
      v36 = v37->TransactionObject;
    }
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
      {
        goto LABEL_139;
      }
    }
    if ( StreamFileObjectLite->SectionObjectPointer->DataSectionObject )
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
            {
              *(_DWORD *)(v41 + 68) = v42 | 2;
            }
            else
            {
              *(_DWORD *)(v41 + 68) = v42 & 0xFFFFFFFD;
            }
          }
          goto LABEL_139;
        }
        if ( v61 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
          && (unsigned int)(v61 - 298) > 1
          && (unsigned int)v61 < 0xFFFFFFED
          && v61 != STATUS_CANT_WAIT
          && v61 != STATUS_MORE_PROCESSING_REQUIRED
          && v61 != STATUS_END_OF_FILE
          && (unsigned int)(v61 + 2147483643) > 1
          && v61 != STATUS_PENDING )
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
