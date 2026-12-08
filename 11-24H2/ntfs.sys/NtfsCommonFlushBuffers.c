/*
 * XREFs of NtfsCommonFlushBuffers
 * Callers:
 *     NtfsCommonFlushBuffersCallout
 *     NtfsFspDispatch
 * Callees:
 *     LfsFlushToLsnWithoutDiskCacheFlush
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquirePagingResourceSharedStarveExclusive
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCommitCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushBootCritical
 *     NtfsFlushFcbFileRecords
 *     NtfsFlushUserStream
 *     NtfsFlushVolume
 *     NtfsFspCloseInternal
 *     NtfsGetPurgeKernelEAState
 *     NtfsIoPerfCollectFlushData
 *     NtfsPerformOptimisticFlush
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllResources
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsReportDirNotify
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateStandardInformation
 *     NtfsWriteFileSizes
 *     NtfsWriteUsnJournalChanges
 */

__int64 __fastcall NtfsCommonFlushBuffers(__int64 a1, _IRP *a2)
{
  __int64 v3; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  _FILE_OBJECT *v5; // rax
  unsigned __int16 *FsContext; // rsi
  _BYTE *FsContext2; // r8
  ULONG_PTR v8; // r12
  __int64 v9; // rdi
  int v10; // eax
  int v11; // r14d
  __int64 MinorFunction; // rcx
  int v13; // eax
  _KTHREAD *Thread; // rcx
  _KTHREAD *CurrentThread; // rcx
  _KPROCESS *ThreadProcess; // rax
  BOOLEAN v17; // r14
  int v18; // eax
  __int64 v19; // rax
  BOOLEAN v20; // r14
  __int64 v21; // rdx
  __int64 v22; // rax
  char v23; // r14
  NTSTATUS v24; // ecx
  __int64 v25; // rax
  signed int v26; // edx
  _FILE_OBJECT *v27; // r15
  __int16 *v28; // r15
  PFILE_OBJECT v29; // r14
  int v30; // r8d
  int v31; // r8d
  char v32; // r10
  _QWORD *i; // rdx
  _QWORD *v34; // r9
  char v35; // r15
  int v36; // eax
  __int64 v37; // r14
  __int64 v38; // r14
  signed int v39; // edx
  __int64 v40; // rcx
  __int64 v41; // r14
  signed int v42; // edx
  signed int v43; // edx
  signed int v44; // edx
  __int64 v45; // rax
  int v46; // r14d
  int v47; // r14d
  int v48; // eax
  NTSTATUS v49; // eax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  int v53; // eax
  unsigned __int32 v54; // edx
  __int64 v55; // rdi
  int v56; // esi
  __int64 v57; // r14
  _IO_STACK_LOCATION *v58; // rax
  _DWORD *v59; // rax
  _DWORD *v60; // rbx
  _IO_STACK_LOCATION *v61; // rax
  int CurrentIrql; // ebx
  unsigned __int32 v63; // edi
  _IO_STACK_LOCATION *v65; // rcx
  bool v66; // sf
  KIRQL v67; // al
  char v68; // [rsp+C8h] [rbp-A8h]
  char v69; // [rsp+C9h] [rbp-A7h]
  char v70; // [rsp+CAh] [rbp-A6h]
  char v71; // [rsp+CBh] [rbp-A5h]
  int v72; // [rsp+CCh] [rbp-A4h]
  char v73; // [rsp+D0h] [rbp-A0h]
  NTSTATUS v74; // [rsp+D4h] [rbp-9Ch]
  __int16 *v75; // [rsp+D8h] [rbp-98h] BYREF
  int v76; // [rsp+E0h] [rbp-90h]
  int v77; // [rsp+E4h] [rbp-8Ch]
  __int64 v78; // [rsp+E8h] [rbp-88h]
  PFILE_OBJECT FileObject; // [rsp+F0h] [rbp-80h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+F8h] [rbp-78h]
  _QWORD v81[2]; // [rsp+100h] [rbp-70h] BYREF
  __int64 v82; // [rsp+110h] [rbp-60h]
  _IO_STACK_LOCATION *v83; // [rsp+120h] [rbp-50h]
  UNICODE_STRING DestinationString; // [rsp+128h] [rbp-48h] BYREF
  _IRP *Irp; // [rsp+180h] [rbp+10h]
  char v86; // [rsp+188h] [rbp+18h]

  Irp = a2;
  v3 = 0LL;
  v75 = 0LL;
  v71 = 0;
  v68 = 0;
  v70 = 0;
  v69 = 0;
  v86 = 1;
  v81[0] = 0LL;
  v73 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v83 = CurrentStackLocation;
  v5 = CurrentStackLocation->FileObject;
  FileObject = v5;
  FsContext = (unsigned __int16 *)v5->FsContext;
  v81[1] = FsContext;
  if ( FsContext )
  {
    FsContext2 = v5->FsContext2;
    v78 = (__int64)FsContext2;
    v8 = *((_QWORD *)FsContext + 24);
    BugCheckParameter4 = v8;
    v9 = *((_QWORD *)FsContext + 23);
    v82 = v9;
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v11 = (unsigned __int8)FsContext2[88];
    }
    else
    {
      v11 = 5;
    }
  }
  else
  {
    v8 = 0LL;
    BugCheckParameter4 = 0LL;
    FsContext2 = 0LL;
    v78 = 0LL;
    v9 = 0LL;
    v82 = 0LL;
    v11 = 1;
  }
  if ( v11 == 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x110324u);
      a2 = Irp;
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x110325u);
    }
    return 3221225485LL;
  }
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( (_BYTE)MinorFunction != 1 && (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x110341u);
      a2 = Irp;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x110342u);
      a2 = Irp;
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
    return 3221225634LL;
  }
  if ( (_BYTE)MinorFunction == 2
    && (v11 != 2 || (*(_DWORD *)(v9 + 4) & 0x20100) != 0 || (*((_DWORD *)FsContext2 + 1) & 0x10000) != 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x110360u);
      a2 = Irp;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x110361u);
      a2 = Irp;
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    return 3221225485LL;
  }
  if ( v11 == 2 )
  {
    v13 = *(_DWORD *)(v9 + 4);
    if ( (v13 & 0x100) != 0 || (v13 & 0x20000) != 0 )
    {
      v11 = 4;
    }
  }
  v74 = 0;
  v72 = 0;
  if ( NtfsDiskAccountingEnabled )
  {
    Thread = a2->Tail.Overlay.Thread;
    if ( !Thread || IoIsSystemThread(Thread) )
    {
      CurrentThread = KeGetCurrentThread();
    }
    else
    {
      CurrentThread = Irp->Tail.Overlay.Thread;
    }
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, 0LL, 0LL, 0, 0, 1u);
  }
  if ( v11 != 2 )
  {
    v46 = v11 - 3;
    if ( v46 )
    {
      v47 = v46 - 1;
      if ( !v47 )
      {
        goto LABEL_198;
      }
      if ( v47 != 2 )
      {
        goto LABEL_94;
      }
    }
    if ( FsContext )
    {
      v48 = *FsContext;
    }
    else
    {
      v48 = 0;
    }
    if ( v48 != 1796 )
    {
      goto LABEL_94;
    }
LABEL_198:
    *(_DWORD *)(a1 + 496) = 22;
    NtfsFspCloseInternal(0LL, v8, 1, 0, 0);
    NtfsAcquireExclusiveVcb(a1, v8, 1);
    v71 = 1;
    if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
    {
      NtfsFlushVolume((_LIST_ENTRY *)a1, v8, 5u);
      goto LABEL_94;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x110595u);
      v72 = -1073741202;
      goto LABEL_215;
    }
    goto LABEL_204;
  }
  *(_DWORD *)(a1 + 496) = 23;
  v17 = ((*(_DWORD *)(a1 + 12) & 1) != 0 ? 4 : 0) != 0 || (*(_DWORD *)(a1 + 12) & 1) != 0;
  NtfsPurgeFileRecordCache(a1);
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(v8 + 2160), v17) )
  {
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1901753LL);
  }
  v71 = 1;
  if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1103ACu);
    }
LABEL_204:
    v72 = -1073741202;
    goto LABEL_215;
  }
  v18 = *((_DWORD *)FsContext + 64);
  if ( (v18 & 0xFFFFF000) == 0 && v18 != 128 )
  {
    NtfsAcquireExclusiveFcb(a1, v9, (__int64)FsContext, 1);
    v68 = 1;
    goto LABEL_94;
  }
  if ( CurrentStackLocation->MinorFunction == 1 )
  {
    goto LABEL_25;
  }
  v19 = *((_QWORD *)FsContext + 36);
  if ( *(_QWORD *)(v19 + 16) )
  {
    goto LABEL_25;
  }
  if ( *(_QWORD *)(v19 + 24) )
  {
    goto LABEL_25;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    goto LABEL_25;
  }
  MinorFunction = *((unsigned int *)FsContext + 50);
  if ( (MinorFunction & 8) != 0 || *((_BYTE *)FsContext + 460) )
  {
    goto LABEL_25;
  }
  if ( (MinorFunction & 0x10) != 0 )
  {
    v50 = *((_QWORD *)FsContext + 23);
    MinorFunction = *(_QWORD *)(v50 + 328);
    if ( (!MinorFunction || !*(_QWORD *)(MinorFunction + 24)) && (*(_DWORD *)(v50 + 4) & 0x20020100) == 0x20000000 )
    {
      goto LABEL_25;
    }
  }
  if ( (*(_DWORD *)(v78 + 4) & 0x10000) != 0
    || *((_QWORD *)FsContext + 63)
    || *((_QWORD *)FsContext + 66)
    || (NtfsAcquirePagingResourceSharedStarveExclusive(a1, v9, 1u),
        v69 = 1,
        v51 = *((_QWORD *)FsContext + 36),
        !*(_QWORD *)(v51 + 16))
    && !*(_QWORD *)(v51 + 24)
    && (*((_DWORD *)FsContext + 50) & 8) == 0
    && !*((_BYTE *)FsContext + 460)
    && ((*((_DWORD *)FsContext + 50) & 0x10) == 0
     || (MinorFunction = *((_QWORD *)FsContext + 23), (v52 = *(_QWORD *)(MinorFunction + 328)) != 0)
     && *(_QWORD *)(v52 + 24)
     || (v53 = *(_DWORD *)(MinorFunction + 4), (v53 & 0x20100) != 0)
     || (v53 & 0x20000000) == 0 && ((v53 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(MinorFunction)))
    && (*(_DWORD *)(v78 + 4) & 0x10000) == 0
    && (!*((_QWORD *)FsContext + 63) || *((int *)FsContext + 50) < 0)
    && !*((_QWORD *)FsContext + 66) )
  {
LABEL_25:
    if ( v69 )
    {
      v23 = 0;
      goto LABEL_40;
    }
  }
  else
  {
    NtfsReleasePagingResourcePriv(MinorFunction, v9);
    v69 = 0;
  }
  if ( CurrentStackLocation->MinorFunction != 1 && !*((_BYTE *)FsContext + 460) )
  {
    NtfsPerformOptimisticFlush(a1, (__int64)FsContext);
  }
  v20 = 0;
  if ( *(_WORD *)v9 == 1794 )
  {
    v3 = v9;
  }
  else if ( *(_QWORD *)(v9 + 16) )
  {
    v3 = *(_QWORD *)(v9 + 184);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v3 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v3 + 96) + 2160LL)) )
    {
      if ( v20 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v3 + 96) + 1432LL), Executive, 0, 0, 0LL);
      goto LABEL_33;
    }
    if ( v20 )
    {
      break;
    }
LABEL_33:
    v20 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v3 + 112), 1u);
    if ( !v20 )
    {
      goto LABEL_39;
    }
  }
  v76 = 0;
  for ( MinorFunction = 0LL; ; MinorFunction = (unsigned int)(MinorFunction + 1) )
  {
    v76 = MinorFunction;
    if ( (unsigned int)MinorFunction >= 2 )
    {
      break;
    }
    v21 = a1 + 8LL * (unsigned int)MinorFunction;
    v22 = *(_QWORD *)(v21 + 40);
    if ( !v22 || v22 == v9 )
    {
      *(_QWORD *)(v21 + 40) = v9;
      break;
    }
  }
LABEL_39:
  v23 = 1;
  v70 = 1;
LABEL_40:
  if ( (*((_DWORD *)FsContext + 128) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x11044Du);
    }
    v72 = -1073741816;
  }
  else
  {
    if ( CurrentStackLocation->MinorFunction == 1 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)FsContext, 0);
      v68 = 1;
      v49 = NtfsFlushAndPurgeScb((_QWORD *)a1, (__int64)FsContext);
      v74 = v49;
      if ( v49 && v49 != STATUS_CACHE_PAGE_LOCKED )
      {
        Irp->IoStatus.Status = v49;
        v74 = 0;
      }
      v27 = FileObject;
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    }
    else
    {
      if ( v23 )
      {
        v24 = NtfsFlushUserStream(a1, (__int64)FsContext, 0LL, 0, 0);
        Irp->IoStatus.Status = v24;
      }
      else
      {
        Irp->IoStatus.Status = 0;
        v24 = 0;
      }
      v25 = *(_QWORD *)(a1 + 136);
      if ( a1 != v25 && *(_BYTE *)(a1 + 28) == 3 )
      {
        v25 = a1;
      }
      v26 = *(_DWORD *)(v25 + 20);
      if ( v26 < 0 )
      {
        NtfsRaiseStatusInternal(a1, v26, 0LL, 0LL, 0LL);
      }
      if ( v24 < 0 )
      {
        v54 = FsRtlNormalizeNtstatus(v24, STATUS_UNEXPECTED_IO_ERROR);
        Irp->IoStatus.Status = v54;
        if ( NtfsStatusDebugFlags
          && v54
          && v54 != 294
          && v54 - 298 > 1
          && v54 < 0xFFFFFFED
          && v54 != -1073741608
          && v54 != -1073741802
          && v54 != -1073741807
          && v54 + 2147483643 > 1
          && v54 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v54, 0x445049u);
        }
        NtfsRaiseStatusInternal(a1, Irp->IoStatus.Status, 0LL, 0LL, 0LL);
      }
      v27 = FileObject;
    }
    if ( !v68 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)FsContext, 0);
      v68 = 1;
    }
    if ( (*((_DWORD *)FsContext + 50) & 0x200) != 0 && v23 )
    {
      NtfsWriteFileSizes(a1, (__int64)FsContext, 0LL, 1, 1, 1);
    }
    NtfsUpdateScbFromFileObject(v27, (__int64)FsContext, 1);
    if ( CurrentStackLocation->MinorFunction != 4 || (*(_DWORD *)(v9 + 184) & 0x5FFFFF8F) != 0 )
    {
      if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
      {
        NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v9, 0LL);
      }
    }
    else
    {
      v86 = 0;
    }
    if ( (*((_DWORD *)FsContext + 50) & 8) != 0 )
    {
      v72 = NtfsFlushFcbFileRecords((_LIST_ENTRY *)a1, *((_QWORD *)FsContext + 23), 1);
    }
    if ( v86 )
    {
      if ( (*(_DWORD *)(v9 + 184) & 0xD00000FC) != 0 )
      {
        FileObject = *(PFILE_OBJECT *)(v78 + 72);
        NtfsPrepareForUpdateDuplicate(a1, v9, (__int64 *)&FileObject, (__int64 *)&v75, 1, 0);
        v28 = v75;
        v29 = FileObject;
        if ( !NtfsUpdateDuplicateInfo(a1, v9, (__int64)FileObject, v75) )
        {
          if ( v28 )
          {
            v30 = *(_DWORD *)(v9 + 184);
            if ( (v30 & 0xD00000FC) != 0 )
            {
              MinorFunction = v78;
              if ( (*(_DWORD *)(v78 + 4) & 8) == 0 )
              {
                v31 = (v30 & 0x40000000) != 0 ? *(_DWORD *)(v9 + 184) & 0x1F4 | 8 : *(_DWORD *)(v9 + 184) & 0x1FC;
                if ( v31 )
                {
                  NtfsReportDirNotify(
                    a1,
                    (__int64)v29,
                    *(_QWORD *)(v9 + 96),
                    (unsigned __int16 *)(v78 + 16),
                    *(unsigned __int16 *)(v78 + 32),
                    0LL,
                    v31,
                    3,
                    *((_QWORD *)v75 + 23),
                    0LL);
                }
              }
            }
          }
          if ( *(_WORD *)(v9 + 190) <= 1u )
          {
            *(_DWORD *)(v9 + 184) &= 0x2FFFFE03u;
          }
          if ( v29 )
          {
            MinorFunction = BYTE1(v29->IrpList.Flink[4].Flink);
            LOBYTE(MinorFunction) = MinorFunction & 3;
            if ( (_BYTE)MinorFunction == 1 )
            {
              v32 = 2;
            }
            else
            {
              v32 = -1;
              if ( (_BYTE)MinorFunction == 2 )
              {
                v32 = 1;
              }
            }
            HIDWORD(v29->CompletionContext) = 0;
            for ( i = *(_QWORD **)(v9 + 48); i != (_QWORD *)(v9 + 48); i = (_QWORD *)*i )
            {
              v34 = i - 7;
              if ( i - 7 != (_QWORD *)v29 )
              {
                if ( *(_BYTE *)(v34[24] + 65LL) == v32 )
                {
                  *((_DWORD *)v34 + 45) = 0;
                }
                else
                {
                  MinorFunction = (unsigned int)(*(_DWORD *)(v9 + 184) | *((_DWORD *)v34 + 45));
                  LODWORD(MinorFunction) = MinorFunction | 0x10000000;
                  *((_DWORD *)v34 + 45) = MinorFunction;
                }
              }
            }
          }
        }
      }
    }
    v35 = v70;
    v36 = v72;
    if ( v70 && (v37 = v78, (*(_DWORD *)(v78 + 4) & 0x10000) != 0) )
    {
      if ( v72 >= 0 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseAllResources(a1);
        v70 = 0;
        v68 = 0;
        if ( !v75 )
        {
          v45 = *(_QWORD *)(v37 + 72);
          if ( v45 )
          {
            v75 = *(__int16 **)(v45 + 24);
          }
        }
        v36 = NtfsFlushBootCritical((_LIST_ENTRY *)a1, (__int64)FsContext, (__int64)v75);
        v72 = v36;
        v35 = 0;
        goto LABEL_78;
      }
    }
    else
    {
LABEL_78:
      if ( v36 >= 0 )
      {
        v38 = *(_QWORD *)(a1 + 136);
        if ( a1 != v38 && *(_BYTE *)(a1 + 28) == 3 )
        {
          v38 = a1;
        }
        v39 = *(_DWORD *)(v38 + 20);
        if ( v39 < 0 )
        {
          NtfsRaiseStatusInternal(a1, v39, 0LL, 0LL, 0LL);
        }
        if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCommitCurrentTransaction(a1);
          v44 = *(_DWORD *)(v38 + 20);
          if ( v44 < 0 )
          {
            NtfsRaiseStatusInternal(a1, v44, 0LL, 0LL, 0LL);
          }
        }
        NtfsCheckpointCurrentTransaction(a1);
        if ( v35 )
        {
          if ( *(_WORD *)v9 == 1794 )
          {
            v40 = v9;
          }
          else
          {
            v40 = *(_QWORD *)(v9 + 184);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v40 + 112));
          v77 = 0;
          for ( MinorFunction = 0LL; ; MinorFunction = (unsigned int)(MinorFunction + 1) )
          {
            v77 = MinorFunction;
            if ( (unsigned int)MinorFunction >= 2 )
            {
              break;
            }
            if ( *(_QWORD *)(a1 + 8LL * (unsigned int)MinorFunction + 40) == v9 )
            {
              *(_QWORD *)(a1 + 8LL * (unsigned int)MinorFunction + 40) = 0LL;
            }
          }
          v70 = 0;
        }
        else if ( v69 )
        {
          NtfsReleasePagingResourcePriv(MinorFunction, (__int64)FsContext);
          v69 = 0;
        }
        if ( v68 )
        {
          NtfsReleaseFcbEx(a1, *((_QWORD *)FsContext + 23), 0);
          v68 = 0;
        }
      }
    }
LABEL_94:
    v41 = *(_QWORD *)(a1 + 136);
    if ( a1 != v41 && *(_BYTE *)(a1 + 28) == 3 )
    {
      v41 = a1;
    }
    v42 = *(_DWORD *)(v41 + 20);
    if ( v42 < 0 )
    {
      NtfsRaiseStatusInternal(a1, v42, 0LL, 0LL, 0LL);
    }
    if ( v72 < 0 && *(_DWORD *)(v41 + 24) )
    {
      NtfsRaiseStatusInternal(a1, v72, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
    {
      NtfsWriteUsnJournalChanges(a1);
      NtfsCommitCurrentTransaction(a1);
      v43 = *(_DWORD *)(v41 + 20);
      if ( v43 < 0 )
      {
        NtfsRaiseStatusInternal(a1, v43, 0LL, 0LL, 0LL);
      }
    }
    if ( CurrentStackLocation->MinorFunction != 2 )
    {
      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v8 + 232), NtfsLargeMax, 0, v81);
      v73 = 1;
    }
  }
LABEL_215:
  if ( NtfsDebugDiskFlush )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"<unavailable>");
  }
  if ( v71 )
  {
    NtfsReleaseVcb(a1, v8);
  }
  if ( v69 )
  {
    NtfsReleasePagingResourcePriv(MinorFunction, (__int64)FsContext);
  }
  if ( v70 )
  {
    NtfsReleasePagingResourcePriv(MinorFunction, v9);
    if ( a1 )
    {
      if ( *(_QWORD *)(a1 + 40) == v9 )
      {
        *(_QWORD *)(a1 + 40) = 0LL;
      }
      if ( *(_QWORD *)(a1 + 48) == v9 )
      {
        *(_QWORD *)(a1 + 48) = 0LL;
      }
    }
  }
  if ( v68 )
  {
    NtfsReleaseFcbEx(a1, *((_QWORD *)FsContext + 23), 0);
  }
  if ( (unsigned __int8)(CurrentStackLocation->MinorFunction - 2) <= 1u )
  {
    if ( *(_BYTE *)(v8 + 10496) )
    {
      NtfsIoPerfCollectFlushData(v8, Irp, *(_QWORD *)(a1 + 504), *(_DWORD *)(a1 + 496), *(_QWORD *)(a1 + 488));
    }
    v63 = v72;
    if ( NtfsStatusDebugFlags )
    {
      v66 = v72 < 0;
      if ( !v72 )
      {
        goto LABEL_244;
      }
      if ( v72 != 294
        && (unsigned int)(v72 - 298) > 1
        && (unsigned int)v72 < 0xFFFFFFED
        && v72 != -1073741608
        && v72 != -1073741802
        && v72 != -1073741807
        && (unsigned int)(v72 + 2147483643) > 1
        && v72 != 259 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v72, 0x1106E8u);
      }
    }
    v66 = v72 < 0;
LABEL_244:
    NtfsExtendedCompleteRequestInternal(a1, Irp, v72, Irp != 0LL, !v66);
    return v63;
  }
  v55 = *(_QWORD *)(a1 + 504);
  v56 = *(_DWORD *)(a1 + 496);
  v57 = *(_QWORD *)(a1 + 488);
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1, 1);
  v58 = Irp->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v58[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&v58[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v58[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota + 6);
  *(_OWORD *)&v58[-1].FileObject = *(_OWORD *)&CurrentStackLocation->FileObject;
  v58[-1].Context = CurrentStackLocation->Context;
  v59 = ExAllocateFromLookasideListEx(&NtfsDiskFlushContextLookasideList);
  v60 = v59;
  if ( v59 )
  {
    memset(v59, 0, 0x58uLL);
    v60[8] = v74;
    *((_QWORD *)v60 + 10) = v55;
    *((_QWORD *)v60 + 8) = v57;
    v60[18] = v56;
    if ( v73 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 284));
      *((_QWORD *)v60 + 2) = v8;
      *((_QWORD *)v60 + 3) = v81[0];
    }
    v61 = Irp->Tail.Overlay.CurrentStackLocation;
    v61[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsFlushCompletionRoutine;
    v61[-1].Context = v60;
    v61[-1].Control = -32;
  }
  else
  {
    v65 = Irp->Tail.Overlay.CurrentStackLocation;
    v65[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsFlushCompletionRoutine;
    v65[-1].Context = (PVOID)v74;
    v65[-1].Control = -32;
  }
  CurrentIrql = KeGetCurrentIrql();
  v63 = IofCallDriver(*(PDEVICE_OBJECT *)(v8 + 224), Irp);
  if ( KeGetCurrentIrql() != CurrentIrql )
  {
    v67 = KeGetCurrentIrql();
    KeBugCheckEx(
      0xC8u,
      (unsigned int)(CurrentIrql << 8) | ((unsigned __int64)v67 << 16) | 0x10,
      *(_QWORD *)(v8 + 224),
      0LL,
      0LL);
  }
  if ( v63 == -1073741808 )
  {
    return (unsigned __int32)v72;
  }
  return v63;
}
