/*
 * XREFs of NtfsCommonFlushBuffers @ 0x1401A75A0
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1401A74F0 (NtfsCommonFlushBuffersCallout.c)
 * Callees:
 *     NtfsIoPerfCollectFlushData @ 0x140002280 (NtfsIoPerfCollectFlushData.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseAllResources @ 0x140013050 (NtfsReleaseAllResources.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsFlushVolume @ 0x14014FF48 (NtfsFlushVolume.c)
 *     NtfsFlushUserStream @ 0x140154090 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x140154580 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401548E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateStandardInformation @ 0x140154E70 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsFspCloseInternal @ 0x140189FE0 (NtfsFspCloseInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0C68 (NtfsAcquireExclusiveVcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1401A3F50 (NtfsUpdateScbFromFileObject.c)
 *     NtfsReportDirNotify @ 0x1401A4880 (NtfsReportDirNotify.c)
 *     NtfsUpdateDuplicateInfo @ 0x1401A5520 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1401A7180 (NtfsPrepareForUpdateDuplicate.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1401A8754 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsPerformOptimisticFlush @ 0x1401A8B34 (NtfsPerformOptimisticFlush.c)
 *     NtfsFlushBootCritical @ 0x1401A8E88 (NtfsFlushBootCritical.c)
 *     NtfsFlushFcbFileRecords @ 0x1401A90A8 (NtfsFlushFcbFileRecords.c)
 *     NtfsFlushAndPurgeScb @ 0x1401A93A8 (NtfsFlushAndPurgeScb.c)
 *     NtfsGetPurgeKernelEAState @ 0x1401CB480 (NtfsGetPurgeKernelEAState.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x14023D7C0 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 */

__int64 __fastcall NtfsCommonFlushBuffers(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // r15
  __int64 v4; // r13
  _FILE_OBJECT *v5; // rax
  unsigned __int16 *v6; // rsi
  __int64 v7; // r8
  ULONG_PTR v8; // r12
  __int64 v9; // rdi
  int v10; // eax
  int v11; // r14d
  __int64 i; // rcx
  int v13; // eax
  struct _KTHREAD *v14; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  PEPROCESS ThreadProcess; // rax
  BOOLEAN v17; // r14
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // rax
  BOOLEAN v21; // r14
  __int64 v22; // rdx
  __int64 v23; // rax
  char v24; // r14
  NTSTATUS v25; // ecx
  __int64 v26; // rax
  int v27; // edx
  PFILE_OBJECT v28; // r15
  __int16 *v29; // r15
  PFILE_OBJECT v30; // r14
  int v31; // r8d
  int v32; // r8d
  char v33; // r10
  _QWORD *j; // rdx
  _QWORD *v35; // r9
  char v36; // r15
  int v37; // eax
  __int64 v38; // r14
  __int64 v39; // r14
  int v40; // edx
  __int64 v41; // rcx
  __int64 v42; // r14
  int v43; // edx
  int v44; // edx
  int v45; // edx
  __int64 v46; // rax
  int v47; // r14d
  int v48; // r14d
  int v49; // eax
  int v50; // eax
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rax
  __int64 v54; // rax
  int v55; // eax
  unsigned __int32 v56; // edx
  __int64 v57; // rdi
  int v58; // esi
  __int64 v59; // r14
  __int64 v60; // rax
  _DWORD *v61; // rax
  _DWORD *v62; // rbx
  __int64 v63; // rax
  int CurrentIrql; // ebx
  unsigned __int32 v65; // edi
  __int64 v67; // rcx
  bool v68; // sf
  KIRQL v69; // al
  char v70; // [rsp+C8h] [rbp-A8h]
  char v71; // [rsp+C9h] [rbp-A7h]
  char v72; // [rsp+CAh] [rbp-A6h]
  char v73; // [rsp+CBh] [rbp-A5h]
  int v74; // [rsp+CCh] [rbp-A4h]
  char v75; // [rsp+D0h] [rbp-A0h]
  int v76; // [rsp+D4h] [rbp-9Ch]
  __int16 *v77; // [rsp+D8h] [rbp-98h] BYREF
  int v78; // [rsp+E0h] [rbp-90h]
  int v79; // [rsp+E4h] [rbp-8Ch]
  __int64 v80; // [rsp+E8h] [rbp-88h]
  PFILE_OBJECT FileObject; // [rsp+F0h] [rbp-80h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+F8h] [rbp-78h]
  _QWORD v83[2]; // [rsp+100h] [rbp-70h] BYREF
  __int64 v84; // [rsp+110h] [rbp-60h]
  __int64 v85; // [rsp+120h] [rbp-50h]
  _UNICODE_STRING DestinationString; // [rsp+128h] [rbp-48h] BYREF
  PIRP Irp; // [rsp+180h] [rbp+10h]
  char v88; // [rsp+188h] [rbp+18h]

  Irp = (PIRP)a2;
  v3 = 0LL;
  v77 = 0LL;
  v73 = 0;
  v70 = 0;
  v72 = 0;
  v71 = 0;
  v88 = 1;
  v83[0] = 0LL;
  v75 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v85 = v4;
  v5 = *(_FILE_OBJECT **)(v4 + 48);
  FileObject = v5;
  v6 = (unsigned __int16 *)*((_QWORD *)v5 + 3);
  v83[1] = v6;
  if ( v6 )
  {
    v7 = *((_QWORD *)v5 + 4);
    v80 = v7;
    v8 = *((_QWORD *)v6 + 24);
    BugCheckParameter4 = v8;
    v9 = *((_QWORD *)v6 + 23);
    v84 = v9;
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v7 )
      v11 = *(unsigned __int8 *)(v7 + 88);
    else
      v11 = 5;
  }
  else
  {
    v8 = 0LL;
    BugCheckParameter4 = 0LL;
    v7 = 0LL;
    v80 = 0LL;
    v9 = 0LL;
    v84 = 0LL;
    v11 = 1;
  }
  if ( v11 == 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x110324u);
      a2 = (unsigned __int64)Irp;
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x110325u);
    return 3221225485LL;
  }
  i = *(unsigned __int8 *)(v4 + 1);
  if ( (_BYTE)i != 1 && (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x110341u);
      a2 = (unsigned __int64)Irp;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x110342u);
      a2 = (unsigned __int64)Irp;
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0, 0);
    return 3221225634LL;
  }
  if ( (_BYTE)i == 2 && (v11 != 2 || (*(_DWORD *)(v9 + 4) & 0x20100) != 0 || (*(_DWORD *)(v7 + 4) & 0x10000) != 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x110360u);
      a2 = (unsigned __int64)Irp;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x110361u);
      a2 = (unsigned __int64)Irp;
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    return 3221225485LL;
  }
  if ( v11 == 2 )
  {
    v13 = *(_DWORD *)(v9 + 4);
    if ( (v13 & 0x100) != 0 || (v13 & 0x20000) != 0 )
      v11 = 4;
  }
  v76 = 0;
  v74 = 0;
  if ( NtfsDiskAccountingEnabled )
  {
    v14 = *(struct _KTHREAD **)(a2 + 152);
    if ( !v14 || IoIsSystemThread(v14) )
      CurrentThread = KeGetCurrentThread();
    else
      CurrentThread = (struct _KTHREAD *)*((_QWORD *)Irp + 19);
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, 0LL, 0LL, 0LL, 0, 1);
  }
  if ( v11 != 2 )
  {
    v47 = v11 - 3;
    if ( v47 )
    {
      v48 = v47 - 1;
      if ( !v48 )
        goto LABEL_198;
      if ( v48 != 2 )
        goto LABEL_94;
    }
    if ( v6 )
      v49 = *v6;
    else
      v49 = 0;
    if ( v49 != 1796 )
      goto LABEL_94;
LABEL_198:
    *(_DWORD *)(a1 + 496) = 22;
    NtfsFspCloseInternal(0LL, v8, 1, 0, 0);
    NtfsAcquireExclusiveVcb(a1, v8, 1);
    v73 = 1;
    if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
    {
      NtfsFlushVolume((_DWORD *)a1, v8, 5u);
      goto LABEL_94;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x110595u);
      v74 = -1073741202;
      goto LABEL_215;
    }
    goto LABEL_204;
  }
  *(_DWORD *)(a1 + 496) = 23;
  v17 = ((*(_DWORD *)(a1 + 12) & 1) != 0 ? 4 : 0) != 0 || (*(_DWORD *)(a1 + 12) & 1) != 0;
  NtfsPurgeFileRecordCache(a1);
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(v8 + 2160), v17) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901753LL);
  v73 = 1;
  if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1103ACu);
LABEL_204:
    v74 = -1073741202;
    goto LABEL_215;
  }
  v19 = *((_DWORD *)v6 + 64);
  if ( (v19 & 0xFFFFF000) == 0 && v19 != 128 )
  {
    NtfsAcquireExclusiveFcb(a1, v9, (__int64)v6, 1);
    v70 = 1;
    goto LABEL_94;
  }
  if ( *(_BYTE *)(v4 + 1) == 1 )
    goto LABEL_25;
  v20 = *((_QWORD *)v6 + 36);
  if ( *(_QWORD *)(v20 + 16) )
    goto LABEL_25;
  if ( *(_QWORD *)(v20 + 24) )
    goto LABEL_25;
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    goto LABEL_25;
  i = *((unsigned int *)v6 + 50);
  if ( (i & 8) != 0 || *((_BYTE *)v6 + 460) )
    goto LABEL_25;
  if ( (i & 0x10) != 0 )
  {
    v51 = *((_QWORD *)v6 + 23);
    i = *(_QWORD *)(v51 + 328);
    if ( (!i || !*(_QWORD *)(i + 24)) && (*(_DWORD *)(v51 + 4) & 0x20020100) == 0x20000000 )
      goto LABEL_25;
  }
  if ( (*(_DWORD *)(v80 + 4) & 0x10000) != 0
    || *((_QWORD *)v6 + 63)
    || *((_QWORD *)v6 + 66)
    || (LOBYTE(v18) = 1,
        NtfsAcquirePagingResourceSharedStarveExclusive(a1, v9, v18),
        v71 = 1,
        v53 = *((_QWORD *)v6 + 36),
        !*(_QWORD *)(v53 + 16))
    && !*(_QWORD *)(v53 + 24)
    && (*((_DWORD *)v6 + 50) & 8) == 0
    && !*((_BYTE *)v6 + 460)
    && ((*((_DWORD *)v6 + 50) & 0x10) == 0
     || (i = *((_QWORD *)v6 + 23), (v54 = *(_QWORD *)(i + 328)) != 0) && *(_QWORD *)(v54 + 24)
     || (v55 = *(_DWORD *)(i + 4), (v55 & 0x20100) != 0)
     || (v55 & 0x20000000) == 0 && ((v55 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(i, v52)))
    && (*(_DWORD *)(v80 + 4) & 0x10000) == 0
    && (!*((_QWORD *)v6 + 63) || *((int *)v6 + 50) < 0)
    && !*((_QWORD *)v6 + 66) )
  {
LABEL_25:
    if ( v71 )
    {
      v24 = 0;
      goto LABEL_40;
    }
  }
  else
  {
    NtfsReleasePagingResourcePriv(i, v9);
    v71 = 0;
  }
  if ( *(_BYTE *)(v4 + 1) != 1 && !*((_BYTE *)v6 + 460) )
    NtfsPerformOptimisticFlush(a1, v6);
  v21 = 0;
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
      if ( v21 )
        ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v3 + 96) + 1432LL), Executive, 0, 0, 0LL);
      goto LABEL_33;
    }
    if ( v21 )
      break;
LABEL_33:
    v21 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v3 + 112), 1u);
    if ( !v21 )
      goto LABEL_39;
  }
  v78 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v78 = i;
    if ( (unsigned int)i >= 2 )
      break;
    v22 = a1 + 8LL * (unsigned int)i;
    v23 = *(_QWORD *)(v22 + 40);
    if ( !v23 || v23 == v9 )
    {
      *(_QWORD *)(v22 + 40) = v9;
      break;
    }
  }
LABEL_39:
  v24 = 1;
  v72 = 1;
LABEL_40:
  if ( (*((_DWORD *)v6 + 128) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x11044Du);
    v74 = -1073741816;
  }
  else
  {
    if ( *(_BYTE *)(v4 + 1) == 1 )
    {
      NtfsAcquireExclusiveScbEx(a1, (__int64)v6, 0);
      v70 = 1;
      v50 = NtfsFlushAndPurgeScb(a1, v6);
      v76 = v50;
      if ( v50 && v50 != 277 )
      {
        *((_DWORD *)Irp + 12) = v50;
        v76 = 0;
      }
      v28 = FileObject;
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    }
    else
    {
      if ( v24 )
      {
        v25 = NtfsFlushUserStream(a1, (__int64)v6, 0LL, 0, 0);
        *((_DWORD *)Irp + 12) = v25;
      }
      else
      {
        *((_DWORD *)Irp + 12) = 0;
        v25 = 0;
      }
      v26 = *(_QWORD *)(a1 + 136);
      if ( a1 != v26 && *(_BYTE *)(a1 + 28) == 3 )
        v26 = a1;
      v27 = *(_DWORD *)(v26 + 20);
      if ( v27 < 0 )
        NtfsRaiseStatusInternal(a1, v27, 0, 0, 0LL);
      if ( v25 < 0 )
      {
        v56 = FsRtlNormalizeNtstatus(v25, -1073741591);
        *((_DWORD *)Irp + 12) = v56;
        if ( NtfsStatusDebugFlags
          && v56
          && v56 != 294
          && v56 - 298 > 1
          && v56 < 0xFFFFFFED
          && v56 != -1073741608
          && v56 != -1073741802
          && v56 != -1073741807
          && v56 + 2147483643 > 1
          && v56 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v56, 0x445049u);
        }
        NtfsRaiseStatusInternal(a1, *((_DWORD *)Irp + 12), 0, 0, 0LL);
      }
      v28 = FileObject;
    }
    if ( !v70 )
    {
      NtfsAcquireExclusiveScbEx(a1, (__int64)v6, 0);
      v70 = 1;
    }
    if ( (*((_DWORD *)v6 + 50) & 0x200) != 0 && v24 )
      NtfsWriteFileSizes(a1, (__int64)v6, 0LL, 1, 1, 1);
    NtfsUpdateScbFromFileObject((__int64)v28, (__int64)v6, 1);
    if ( *(_BYTE *)(v4 + 1) != 4 || (*(_DWORD *)(v9 + 184) & 0x5FFFFF8F) != 0 )
    {
      if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
        NtfsUpdateStandardInformation(a1, v9, 0LL);
    }
    else
    {
      v88 = 0;
    }
    if ( (*((_DWORD *)v6 + 50) & 8) != 0 )
      v74 = NtfsFlushFcbFileRecords(a1, *((_QWORD *)v6 + 23), 1LL);
    if ( v88 )
    {
      if ( (*(_DWORD *)(v9 + 184) & 0xD00000FC) != 0 )
      {
        FileObject = *(PFILE_OBJECT *)(v80 + 72);
        NtfsPrepareForUpdateDuplicate(a1, v9, (__int64 *)&FileObject, (__int64 *)&v77, 1, 0);
        v29 = v77;
        v30 = FileObject;
        if ( !NtfsUpdateDuplicateInfo(a1, v9, (__int64)FileObject, v77) )
        {
          if ( v29 )
          {
            v31 = *(_DWORD *)(v9 + 184);
            if ( (v31 & 0xD00000FC) != 0 )
            {
              i = v80;
              if ( (*(_DWORD *)(v80 + 4) & 8) == 0 )
              {
                v32 = (v31 & 0x40000000) != 0 ? *(_DWORD *)(v9 + 184) & 0x1F4 | 8 : *(_DWORD *)(v9 + 184) & 0x1FC;
                if ( v32 )
                  NtfsReportDirNotify(
                    a1,
                    (__int64)v30,
                    *(_QWORD *)(v9 + 96),
                    (unsigned __int16 *)(v80 + 16),
                    *(unsigned __int16 *)(v80 + 32),
                    0LL,
                    v32,
                    3,
                    *((_QWORD *)v77 + 23),
                    0LL);
              }
            }
          }
          if ( *(_WORD *)(v9 + 190) <= 1u )
            *(_DWORD *)(v9 + 184) &= 0x2FFFFE03u;
          if ( v30 )
          {
            i = *(unsigned __int8 *)(*((_QWORD *)v30 + 24) + 65LL);
            LOBYTE(i) = i & 3;
            if ( (_BYTE)i == 1 )
            {
              v33 = 2;
            }
            else
            {
              v33 = -1;
              if ( (_BYTE)i == 2 )
                v33 = 1;
            }
            *((_DWORD *)v30 + 45) = 0;
            for ( j = *(_QWORD **)(v9 + 48); j != (_QWORD *)(v9 + 48); j = (_QWORD *)*j )
            {
              v35 = j - 7;
              if ( j - 7 != (_QWORD *)v30 )
              {
                if ( *(_BYTE *)(v35[24] + 65LL) == v33 )
                {
                  *((_DWORD *)v35 + 45) = 0;
                }
                else
                {
                  i = (unsigned int)(*(_DWORD *)(v9 + 184) | *((_DWORD *)v35 + 45));
                  LODWORD(i) = i | 0x10000000;
                  *((_DWORD *)v35 + 45) = i;
                }
              }
            }
          }
        }
      }
    }
    v36 = v72;
    v37 = v74;
    if ( v72 && (v38 = v80, (*(_DWORD *)(v80 + 4) & 0x10000) != 0) )
    {
      if ( v74 >= 0 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseAllResources(a1);
        v72 = 0;
        v70 = 0;
        if ( !v77 )
        {
          v46 = *(_QWORD *)(v38 + 72);
          if ( v46 )
            v77 = *(__int16 **)(v46 + 24);
        }
        v37 = NtfsFlushBootCritical(a1, v6, v77);
        v74 = v37;
        v36 = 0;
        goto LABEL_78;
      }
    }
    else
    {
LABEL_78:
      if ( v37 >= 0 )
      {
        v39 = *(_QWORD *)(a1 + 136);
        if ( a1 != v39 && *(_BYTE *)(a1 + 28) == 3 )
          v39 = a1;
        v40 = *(_DWORD *)(v39 + 20);
        if ( v40 < 0 )
          NtfsRaiseStatusInternal(a1, v40, 0, 0, 0LL);
        if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCommitCurrentTransaction(a1);
          v45 = *(_DWORD *)(v39 + 20);
          if ( v45 < 0 )
            NtfsRaiseStatusInternal(a1, v45, 0, 0, 0LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
        if ( v36 )
        {
          if ( *(_WORD *)v9 == 1794 )
            v41 = v9;
          else
            v41 = *(_QWORD *)(v9 + 184);
          ExReleaseResourceLite(*(PERESOURCE *)(v41 + 112));
          v79 = 0;
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v79 = i;
            if ( (unsigned int)i >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * (unsigned int)i + 40) == v9 )
              *(_QWORD *)(a1 + 8LL * (unsigned int)i + 40) = 0LL;
          }
          v72 = 0;
        }
        else if ( v71 )
        {
          NtfsReleasePagingResourcePriv(i, (__int64)v6);
          v71 = 0;
        }
        if ( v70 )
        {
          NtfsReleaseFcbEx(a1, *((_QWORD *)v6 + 23), 0);
          v70 = 0;
        }
      }
    }
LABEL_94:
    v42 = *(_QWORD *)(a1 + 136);
    if ( a1 != v42 && *(_BYTE *)(a1 + 28) == 3 )
      v42 = a1;
    v43 = *(_DWORD *)(v42 + 20);
    if ( v43 < 0 )
      NtfsRaiseStatusInternal(a1, v43, 0, 0, 0LL);
    if ( v74 < 0 && *(_DWORD *)(v42 + 24) )
      NtfsRaiseStatusInternal(a1, v74, 0, 0, 0LL);
    if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
    {
      NtfsWriteUsnJournalChanges(a1);
      NtfsCommitCurrentTransaction(a1);
      v44 = *(_DWORD *)(v42 + 20);
      if ( v44 < 0 )
        NtfsRaiseStatusInternal(a1, v44, 0, 0, 0LL);
    }
    if ( *(_BYTE *)(v4 + 1) != 2 )
    {
      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v8 + 232), NtfsLargeMax, 0LL, v83);
      v75 = 1;
    }
  }
LABEL_215:
  if ( NtfsDebugDiskFlush )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"<unavailable>");
  }
  if ( v73 )
    NtfsReleaseVcb(a1, v8);
  if ( v71 )
    NtfsReleasePagingResourcePriv(i, (__int64)v6);
  if ( v72 )
  {
    NtfsReleasePagingResourcePriv(i, v9);
    if ( a1 )
    {
      if ( *(_QWORD *)(a1 + 40) == v9 )
        *(_QWORD *)(a1 + 40) = 0LL;
      if ( *(_QWORD *)(a1 + 48) == v9 )
        *(_QWORD *)(a1 + 48) = 0LL;
    }
  }
  if ( v70 )
    NtfsReleaseFcbEx(a1, *((_QWORD *)v6 + 23), 0);
  if ( (unsigned __int8)(*(_BYTE *)(v4 + 1) - 2) <= 1u )
  {
    if ( *(_BYTE *)(v8 + 10496) )
      NtfsIoPerfCollectFlushData(v8, (__int64)Irp, *(_QWORD *)(a1 + 504), *(_DWORD *)(a1 + 496), *(_QWORD *)(a1 + 488));
    v65 = v74;
    if ( NtfsStatusDebugFlags )
    {
      v68 = v74 < 0;
      if ( !v74 )
        goto LABEL_244;
      if ( v74 != 294
        && (unsigned int)(v74 - 298) > 1
        && (unsigned int)v74 < 0xFFFFFFED
        && v74 != -1073741608
        && v74 != -1073741802
        && v74 != -1073741807
        && (unsigned int)(v74 + 2147483643) > 1
        && v74 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v74, 0x1106E8u);
      }
    }
    v68 = v74 < 0;
LABEL_244:
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, v74, Irp != 0LL, !v68);
    return v65;
  }
  v57 = *(_QWORD *)(a1 + 504);
  v58 = *(_DWORD *)(a1 + 496);
  v59 = *(_QWORD *)(a1 + 488);
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1u, 1);
  v60 = *((_QWORD *)Irp + 23);
  *(_OWORD *)(v60 - 72) = *(_OWORD *)v4;
  *(_OWORD *)(v60 - 56) = *(_OWORD *)(v4 + 16);
  *(_OWORD *)(v60 - 40) = *(_OWORD *)(v4 + 32);
  *(_OWORD *)(v60 - 24) = *(_OWORD *)(v4 + 48);
  *(_QWORD *)(v60 - 8) = *(_QWORD *)(v4 + 64);
  v61 = ExAllocateFromLookasideListEx(&NtfsDiskFlushContextLookasideList);
  v62 = v61;
  if ( v61 )
  {
    memset(v61, 0, 0x58uLL);
    v62[8] = v76;
    *((_QWORD *)v62 + 10) = v57;
    *((_QWORD *)v62 + 8) = v59;
    v62[18] = v58;
    if ( v75 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 284));
      *((_QWORD *)v62 + 2) = v8;
      *((_QWORD *)v62 + 3) = v83[0];
    }
    v63 = *((_QWORD *)Irp + 23);
    *(_QWORD *)(v63 - 16) = NtfsFlushCompletionRoutine;
    *(_QWORD *)(v63 - 8) = v62;
    *(_BYTE *)(v63 - 69) = -32;
  }
  else
  {
    v67 = *((_QWORD *)Irp + 23);
    *(_QWORD *)(v67 - 16) = NtfsFlushCompletionRoutine;
    *(_QWORD *)(v67 - 8) = v76;
    *(_BYTE *)(v67 - 69) = -32;
  }
  CurrentIrql = KeGetCurrentIrql();
  v65 = IofCallDriver(*(PDEVICE_OBJECT *)(v8 + 224), Irp);
  if ( KeGetCurrentIrql() != CurrentIrql )
  {
    v69 = KeGetCurrentIrql();
    KeBugCheckEx(
      0xC8u,
      (unsigned int)(CurrentIrql << 8) | ((unsigned __int64)v69 << 16) | 0x10,
      *(_QWORD *)(v8 + 224),
      0LL,
      0LL);
  }
  if ( v65 == -1073741808 )
    return (unsigned __int32)v74;
  return v65;
}
