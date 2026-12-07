/*
 * XREFs of NtfsPerformDismountOnVcb
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsDismountVolume
 *     NtfsLockVolumeInternal
 *     NtfsMountVolume
 *     NtfsPerformSurpriseRemoval
 *     NtfsUnlockVolumeInternal
 *     NtfsVerifyVolumeRequest
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18pqss_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0ppww_EtwWriteTransfer
 *     NtfsAcquireExclusiveFcb
 *     NtfsCheckpointVolume
 *     NtfsClearCancelRoutine
 *     NtfsCloseCorruptLog
 *     NtfsCommitCurrentTransaction
 *     NtfsDecrementCleanupCounts
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDeviceIoControl
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillVcbVolumeGuid
 *     NtfsFspCloseInternal
 *     NtfsGetNextFcbTableEntry
 *     NtfsIncrementCloseCounts
 *     NtfsMarkUnusedContextPreTrimProcessing
 *     NtfsPerformDismountOnVcbNonpaged
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRepairGetVolumeId
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsStopLogFile
 *     NtfsUpdateCorruptionHandlingVolumeSetting
 *     NtfsWakeupDeallocatedClustersWaiters
 *     NtOfsCloseAttributeSafe
 *     NtOfsCloseIndexSafe
 *     TxfSearchAddTxfFcbCleanupList
 */

void __fastcall NtfsPerformDismountOnVcb(__int64 a1, __int64 a2, char a3, char a4, int a5, __int64 a6)
{
  _DWORD *v9; // rsi
  _FAST_MUTEX *v10; // rsi
  _DWORD *v11; // rax
  void *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r15
  __int64 *v17; // rax
  __int64 *v18; // rsi
  __int64 *v19; // rcx
  __int64 **v20; // rax
  _QWORD *v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  _IRP *v25; // rsi
  __int64 v26; // rdx
  void *v27; // rcx
  const char *v28; // rsi
  unsigned __int64 NextFcbTableEntry; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  char v32; // si
  SECTION_OBJECT_POINTERS *v33; // rcx
  __int64 v34; // rsi
  const char *v35; // r13
  _QWORD *v36; // rax
  _QWORD *v37; // rsi
  __int64 v38; // rax
  char v39; // r15
  _QWORD **v40; // r8
  _QWORD *v41; // rax
  __int64 v42; // rdx
  _QWORD *v43; // rcx
  __int64 *v44; // rax
  __int64 v45; // rcx
  __int64 **v46; // rdx
  unsigned int *v47; // rcx
  unsigned int *v48; // r15
  unsigned int **v49; // rax
  __int64 v50; // rcx
  signed __int64 v51; // rcx
  signed __int64 v52; // rdx
  signed __int64 v53; // rax
  signed __int64 v54; // rdx
  signed __int64 v55; // rax
  __int64 v56; // rcx
  char v57; // al
  __int64 v58; // rcx
  unsigned __int16 v59; // ax
  __int64 v60; // rcx
  __int64 v61; // rcx
  int v62; // eax
  LPCGUID ActivityIdThread; // rax
  int v64; // r13d
  int v65; // r14d
  __int64 v66; // rcx
  signed __int32 v67[8]; // [rsp+0h] [rbp-218h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-1F8h]
  __int64 v69; // [rsp+30h] [rbp-1E8h]
  __int64 v70; // [rsp+38h] [rbp-1E0h]
  int v71; // [rsp+B8h] [rbp-160h]
  char v72; // [rsp+E0h] [rbp-138h] BYREF
  char v73; // [rsp+E1h] [rbp-137h] BYREF
  char v74; // [rsp+E2h] [rbp-136h]
  char v75; // [rsp+E3h] [rbp-135h]
  __int64 v76; // [rsp+E8h] [rbp-130h]
  const char *ProcessImageFileName; // [rsp+F0h] [rbp-128h]
  const char *v78; // [rsp+F8h] [rbp-120h]
  __int64 v79; // [rsp+100h] [rbp-118h]
  PEPROCESS Process; // [rsp+108h] [rbp-110h] BYREF
  __int64 *v81; // [rsp+110h] [rbp-108h]
  _DWORD *v82; // [rsp+118h] [rbp-100h]
  __int64 v83; // [rsp+120h] [rbp-F8h]
  __int64 v84; // [rsp+128h] [rbp-F0h]
  _QWORD *v85; // [rsp+130h] [rbp-E8h]
  __int128 v86; // [rsp+138h] [rbp-E0h]
  UNICODE_STRING UnicodeString; // [rsp+148h] [rbp-D0h] BYREF
  int v88; // [rsp+158h] [rbp-C0h]
  unsigned int *v89; // [rsp+160h] [rbp-B8h]
  unsigned int *v90; // [rsp+168h] [rbp-B0h] BYREF
  __int64 *v91; // [rsp+170h] [rbp-A8h]
  __int64 v92; // [rsp+178h] [rbp-A0h]
  __int64 v93; // [rsp+180h] [rbp-98h]
  _IRP *v94; // [rsp+188h] [rbp-90h]
  _CACHE_UNINITIALIZE_EVENT Event; // [rsp+190h] [rbp-88h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+1B0h] [rbp-68h] BYREF
  const GUID *v97; // [rsp+1C0h] [rbp-58h]
  GUID v98; // [rsp+1C8h] [rbp-50h] BYREF

  v81 = (__int64 *)a2;
  v79 = a1;
  v76 = a2;
  LODWORD(v84) = a5;
  *(_QWORD *)&v86 = a6;
  ProcessImageFileName = 0LL;
  v72 = 0;
  v9 = (_DWORD *)(a2 + 4);
  v82 = (_DWORD *)(a2 + 4);
  v89 = (unsigned int *)(a2 + 4);
  v90 = (unsigned int *)(a2 + 4);
  v74 = *(_BYTE *)(a2 + 4) & 1;
  if ( (*(_DWORD *)(a2 + 6436) & 2) != 0 )
  {
    v10 = (_FAST_MUTEX *)(a2 + 6256);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    if ( *(_DWORD *)(a2 + 6432) )
    {
      v11 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0LL, 5, 0, 1);
      v11[4] |= 0x100000u;
      ExReleaseFastMutexUnsafe(v10);
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2295290LL);
    }
    ExReleaseFastMutexUnsafe(v10);
    v9 = v82;
  }
  v12 = *(void **)(a2 + 7992);
  if ( v12 )
  {
    IoUnregisterPlugPlayNotification(v12);
    *(_QWORD *)(a2 + 7992) = 0LL;
  }
  NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  NtfsCommitCurrentTransaction(a1);
  if ( a4 )
  {
    v13 = *(_QWORD *)(a2 + 128);
    if ( v13 )
    {
      v73 = 0;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v13 + 184), v13, 4);
      NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 128), 0LL, 1, 0, 0, &v73);
      *(_QWORD *)(a2 + 128) = 0LL;
    }
  }
  *(_BYTE *)(a2 + 5521) = 1;
  if ( !*(_DWORD *)(a1 + 20) && (*v9 & 0x18001000) == 0x10001000 )
  {
    NtfsCheckpointVolume(a1, 0, 5, NtfsLarge0.QuadPart);
  }
  NtOfsCloseIndexSafe(a1, (__int64 *)(a2 + 160));
  NtOfsCloseIndexSafe(a1, (__int64 *)(a2 + 152));
  NtOfsCloseIndexSafe(a1, (__int64 *)(a2 + 144));
  NtOfsCloseIndexSafe(a1, (__int64 *)(a2 + 136));
  NtOfsCloseIndexSafe(a1, (__int64 *)(a2 + 112));
  NtOfsCloseIndexSafe(a1, (__int64 *)(a2 + 120));
  v14 = *(_QWORD *)(a2 + 104);
  if ( v14 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 184), *(_QWORD *)(a2 + 104), 4);
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 104), 0LL, 1, 0, 1, 0LL);
  }
  v15 = *(_QWORD *)(a2 + 80);
  if ( v15 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 184), *(_QWORD *)(a2 + 80), 4);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL) + 304LL) = &v72;
    v72 = 0;
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 80), 0LL, 1, 0, 1, 0LL);
    if ( !v72 )
    {
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL) + 304LL) = 0LL;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL), 0);
    }
    *(_QWORD *)(a2 + 80) = 0LL;
  }
  v16 = *(_QWORD *)(a2 + 40);
  if ( v16 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v16 + 184), *(_QWORD *)(a2 + 40), 4);
    v92 = v16 + 160;
    v93 = v16 + 120;
    FsRtlAcquireHeaderMutex(v16 + 120, v16 + 160);
    v17 = (__int64 *)(v16 + 592);
    v18 = *(__int64 **)(v16 + 592);
    while ( v18 != v17 )
    {
      v91 = (__int64 *)*v18;
      if ( NtfsClearCancelRoutine(v18[6]) )
      {
        if ( (*((_DWORD *)v18 + 17) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v16 + 212));
          v19 = (__int64 *)*v18;
          v20 = (__int64 **)v18[1];
          if ( *(__int64 **)(*v18 + 8) != v18 || *v20 != v18 )
          {
LABEL_125:
            __fastfail(3u);
          }
          *v20 = v19;
          v19[1] = (__int64)v20;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2306A8u);
          }
          NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)v18[6], -1073741202, v18[6] != 0, 0);
          if ( a1 )
          {
            if ( *(_QWORD *)(a1 + 104) == v18[6] )
            {
              *(_QWORD *)(a1 + 104) = 0LL;
            }
          }
          v18[6] = 0LL;
          ExFreePoolWithTag(v18, 0);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2306B2u);
          }
          *((_DWORD *)v18 + 16) = -1073741202;
          KeSetEvent((PRKEVENT)v18 + 1, 0, 0);
        }
      }
      v18 = v91;
      v17 = (__int64 *)(v16 + 592);
    }
    FsRtlReleaseHeaderMutex(v93, v92);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  v85 = *(_QWORD **)(a2 + 1960);
  while ( 1 )
  {
    v21 = v85;
    if ( v85 == (_QWORD *)(a2 + 1960) )
    {
      break;
    }
    v22 = (__int64)(v85 - 21);
    v94 = (_IRP *)(v85 - 21);
    v85 = (_QWORD *)*v85;
    if ( NtfsClearCancelRoutine(v22) )
    {
      v23 = *v21;
      v24 = (_QWORD *)v21[1];
      if ( *(_QWORD **)(*v21 + 8LL) != v21 || (_QWORD *)*v24 != v21 )
      {
        goto LABEL_125;
      }
      *v24 = v23;
      *(_QWORD *)(v23 + 8) = v24;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2306DDu);
      }
      v25 = v94;
      NtfsExtendedCompleteRequestInternal(0LL, v94, -1073741202, v94 != 0LL, 0);
      if ( a1 && *(_IRP **)(a1 + 104) == v25 )
      {
        *(_QWORD *)(a1 + 104) = 0LL;
      }
    }
  }
  ClearFlagInterlocked(v89, 0x80000);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  NtOfsCloseAttributeSafe(a1, *(_QWORD *)(a2 + 40));
  v26 = *(_QWORD *)(a2 + 168);
  if ( v26 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v26 + 184), *(_QWORD *)(a2 + 168), 4);
    NtfsDeleteInternalAttributeStream(a1, *(_QWORD *)(a2 + 168), 1, 0);
    NtfsDecrementCleanupCounts(a1, *(_QWORD *)(a2 + 168), 0LL, 0, 0);
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 168), 0LL, 1, 0, 1, 0LL);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 168) + 184LL), 0);
    *(_QWORD *)(a2 + 168) = 0LL;
  }
  NtfsCloseCorruptLog(a1, (__int64 *)(a2 + 184));
  NtfsCloseCorruptLog(a1, (__int64 *)(a2 + 176));
  v27 = *(void **)(a2 + 4696);
  if ( v27 )
  {
    ExFreePoolWithTag(v27, 0);
    *(_QWORD *)(a2 + 4696) = 0LL;
  }
  NtfsStopLogFile(a1, a2);
  if ( (*v82 & 1) != 0 )
  {
    ClearFlagInterlocked(v90, 1);
    _InterlockedOr(v67, 0);
    NtfsUpdateCorruptionHandlingVolumeSetting(a1, a2, 0LL);
  }
  v90 = 0LL;
  do
  {
    v28 = ProcessImageFileName;
    v78 = ProcessImageFileName;
    ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 656), 0);
    NextFcbTableEntry = NtfsGetNextFcbTableEntry(a2, (unsigned __int64 *)&v90);
    ProcessImageFileName = (const char *)NextFcbTableEntry;
    if ( NextFcbTableEntry )
    {
      _InterlockedAdd((volatile signed __int32 *)(NextFcbTableEntry + 28), 1u);
      v28 = v78;
    }
    v30 = a2 + 656;
    if ( v28 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v28 + 7);
      ExReleasePushLockEx(v30, 0LL);
      v34 = 0LL;
      v83 = 0LL;
      v35 = v78;
      while ( 1 )
      {
        do
        {
          if ( !v35 )
          {
            goto LABEL_59;
          }
          v36 = v35 + 64;
          v37 = v34 ? *(_QWORD **)(v34 + 168) : (_QWORD *)*v36;
          if ( v37 == v36 )
          {
            v34 = 0LL;
            v83 = 0LL;
          }
          else
          {
            v34 = (__int64)(v37 - 21);
            v83 = v34;
          }
          if ( !v34 )
          {
            goto LABEL_59;
          }
          v38 = *(_QWORD *)(v34 + 280);
        }
        while ( !v38 );
        v39 = 1;
        v75 = 1;
        if ( v34 == *(_QWORD *)(a2 + 192) || v34 == *(_QWORD *)(a2 + 88) )
        {
          NtfsAcquireExclusiveFcb(a1, (__int64)v35, v34, 1);
          *(_QWORD *)(v34 + 280) = 0LL;
          *((_QWORD *)v35 + 38) = &v72;
          v72 = 0;
          NtfsDecrementCloseCounts(a1, v34, 0LL, 1, 0, 0, 0LL);
          if ( !v72 )
          {
            goto LABEL_146;
          }
          v35 = 0LL;
          v78 = 0LL;
        }
        else if ( v38 == *(_QWORD *)(a2 + 216) )
        {
          NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 64), 0LL, 1, 0, 1, 0LL);
          *(_QWORD *)(v34 + 280) = 0LL;
        }
        else
        {
          if ( v34 == *(_QWORD *)(a2 + 40) )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
            v40 = (_QWORD **)(a2 + 1976);
            v41 = *(_QWORD **)(a2 + 1976);
            v85 = v41;
            while ( v41 != v40 )
            {
              v42 = *v41;
              v43 = (_QWORD *)v41[1];
              if ( *(_QWORD **)(*v41 + 8LL) != v41 || (_QWORD *)*v43 != v41 )
              {
                goto LABEL_125;
              }
              *v43 = v42;
              *(_QWORD *)(v42 + 8) = v43;
              *v41 = 0LL;
              v44 = v41 - 2;
              v45 = *v44;
              if ( *v44 )
              {
                v46 = (__int64 **)v44[1];
                if ( *(__int64 **)(v45 + 8) != v44 || *v46 != v44 )
                {
                  goto LABEL_125;
                }
                *v46 = (__int64 *)v45;
                *(_QWORD *)(v45 + 8) = v46;
              }
              v41 = *v40;
              v85 = *v40;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
          }
          NtfsAcquireExclusiveFcb(a1, (__int64)v35, v34, 1);
          if ( v34 == *(_QWORD *)(a2 + 72) )
          {
            v47 = (unsigned int *)(a2 + 1608);
            v48 = *(unsigned int **)(a2 + 1608);
            if ( *(_QWORD *)(a2 + 1480) )
            {
              *(_QWORD *)(a2 + 5368) = 0x7FFFFFFFFFFFFFFFLL;
              *(_QWORD *)(a2 + 5376) = 0LL;
              *(_QWORD *)(a2 + 1480) = 0LL;
            }
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
            {
              McTemplateU0p_EtwWriteTransfer((__int64)v47, &verfysup_c2055, a2);
              goto LABEL_98;
            }
            while ( v48 != v47 )
            {
              v47 = *(unsigned int **)v48;
              v89 = *(unsigned int **)v48;
              if ( (v48[14] & 1) != 0 )
              {
                if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
                {
                  McTemplateU0p_EtwWriteTransfer((__int64)v47, &verfysup_c2069, a2);
                }
                break;
              }
              v49 = (unsigned int **)*((_QWORD *)v48 + 1);
              if ( *((unsigned int **)v47 + 1) != v48 || *v49 != v48 )
              {
                goto LABEL_125;
              }
              *v49 = v47;
              *((_QWORD *)v47 + 1) = v49;
              *(_QWORD *)(a2 + 312) -= *((_QWORD *)v48 + 6);
              if ( (v48[14] & 0x20) != 0 )
              {
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                v50 = *(_QWORD *)(a2 + 328) - *((_QWORD *)v48 + 6);
                *(_QWORD *)(a2 + 328) = v50;
                if ( v50 < *(_QWORD *)(a2 + 8312) )
                {
                  *(_QWORD *)(a2 + 8312) = v50;
                }
                v51 = *(_QWORD *)(a2 + 304) - (v50 + *(_QWORD *)(a2 + 6368) + (v50 >> 8));
                if ( v51 <= 0 )
                {
                  v51 = 0LL;
                }
                do
                {
                  v52 = *(_QWORD *)(a2 + 8344);
                  v53 = v52;
                  if ( v51 < v52 )
                  {
                    v53 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v51, v52);
                  }
                }
                while ( v53 != v52 );
                do
                {
                  v54 = *(_QWORD *)(a2 + 8352);
                  v55 = v54;
                  if ( v51 > v54 )
                  {
                    v55 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v51, v54);
                  }
                }
                while ( v55 != v54 );
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                v35 = v78;
                v34 = v83;
              }
              if ( (v48[14] & 2) == 0 )
              {
                FsRtlUninitializeBaseMcb((PBASE_MCB)(v48 + 4));
                v48[14] |= 2u;
              }
              if ( v48 != (unsigned int *)(a2 + 1688) && v48 != (unsigned int *)(a2 + 1624) )
              {
                ExFreeToLookasideListEx(&NtfsDeallocatedClustersLookasideList, v48);
              }
              v48 = v89;
LABEL_98:
              v47 = (unsigned int *)(a2 + 1608);
            }
            if ( *(_QWORD *)(a2 + 1608) != a2 + 1608 )
            {
              NtfsIncrementCloseCounts((__int64)v47, v34, 1, 1);
              *(_DWORD *)(v34 + 512) |= 0x8000000u;
              NtfsWakeupDeallocatedClustersWaiters(a2, 0LL);
              NtfsReleaseFcbEx(a1, (__int64)v35, 0);
              NtfsMarkUnusedContextPreTrimProcessing(a1);
              KeInitializeEvent((PRKEVENT)(a2 + 1552), SynchronizationEvent, 0);
              _InterlockedAdd((volatile signed __int32 *)(a2 + 1540), 1u);
              LODWORD(v82) = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 1536), 0);
              if ( (_DWORD)v82 )
              {
                if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
                {
                  McTemplateU0p_EtwWriteTransfer(v56, &verfysup_c2170, a2);
                }
                KeWaitForSingleObject((PVOID)(a2 + 1552), Executive, 0, 0, 0LL);
              }
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
              {
                McTemplateU0p_EtwWriteTransfer(v56, &verfysup_c2187, a2);
              }
              *(_BYTE *)(a2 + 1544) = 1;
              v34 = v83;
              v35 = v78;
              NtfsAcquireExclusiveFcb(a1, (__int64)v78, v83, 1);
              *(_BYTE *)(a2 + 1544) = 0;
            }
          }
          *((_QWORD *)v35 + 38) = &v72;
          v72 = 0;
          if ( !*(_DWORD *)(*(_QWORD *)(v34 + 184) + 8LL) )
          {
            NtfsPurgeFileRecordCache(a1);
          }
          v39 = NtfsDeleteInternalAttributeStream(a1, v34, 1, 0);
          v75 = v39;
          if ( !v72 )
          {
LABEL_146:
            NtfsReleaseFcbEx(a1, (__int64)v35, 0);
            *((_QWORD *)v35 + 38) = 0LL;
            goto LABEL_147;
          }
          v35 = 0LL;
          v78 = 0LL;
          if ( v34 == *(_QWORD *)(a2 + 72) )
          {
            *(_QWORD *)(a2 + 1576) = 0LL;
          }
        }
LABEL_147:
        if ( v39 )
        {
          if ( v34 == *(_QWORD *)(a2 + 48) )
          {
            *(_QWORD *)(a2 + 48) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 56) )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 64) )
          {
            *(_QWORD *)(a2 + 64) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 192) )
          {
            *(_QWORD *)(a2 + 192) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 80) )
          {
            *(_QWORD *)(a2 + 80) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 128) )
          {
            *(_QWORD *)(a2 + 128) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 32) )
          {
            *(_QWORD *)(a2 + 32) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 72) )
          {
            *(_QWORD *)(a2 + 72) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 88) )
          {
            *(_QWORD *)(a2 + 88) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 136) )
          {
            *(_QWORD *)(a2 + 136) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 208) )
          {
            *(_QWORD *)(a2 + 208) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 112) )
          {
            *(_QWORD *)(a2 + 112) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 120) )
          {
            *(_QWORD *)(a2 + 120) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 104) )
          {
            *(_QWORD *)(a2 + 104) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 96) )
          {
            *(_QWORD *)(a2 + 96) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 40) )
          {
            *(_QWORD *)(a2 + 40) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 200) )
          {
            *(_QWORD *)(a2 + 200) = 0LL;
          }
          v34 = 0LL;
          v83 = 0LL;
        }
      }
    }
    ExReleasePushLockEx(v30, 0LL);
LABEL_59:
    ;
  }
  while ( ProcessImageFileName );
  *(_QWORD *)(a2 + 32) = 0LL;
  NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  v31 = *(unsigned int *)(a2 + 4904);
  if ( *(_DWORD *)(a2 + 260) == (_DWORD)v31 && *(_QWORD *)(a2 + 216) && (*(_DWORD *)(a2 + 572) & 8) == 0 )
  {
    memset(&Event, 0, sizeof(Event));
    IoStatus = 0LL;
    KeInitializeEvent(&Event.Event, SynchronizationEvent, 0);
    v32 = a4;
    if ( a4 )
    {
      v33 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(a2 + 216) + 40LL);
      if ( v33 )
      {
        CcFlushCache(v33, 0LL, 0, &IoStatus);
      }
    }
    CcUninitializeCacheMap(*(PFILE_OBJECT *)(a2 + 216), &NtfsLarge0, &Event);
    KeWaitForSingleObject(&Event.Event, Executive, 0, 0, 0LL);
    *(_DWORD *)(a2 + 572) |= 8u;
    ObfDereferenceObject(*(PVOID *)(a2 + 216));
  }
  else
  {
    v32 = a4;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x8010000) == 0x10000 )
  {
    v73 = 0;
    v88 = *(_DWORD *)(a1 + 20);
    v73 = 0;
    NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(a2 + 224), 0x74804u, 0, &v73, 1u, 0LL, 0, 0LL);
    ClearFlagInterlocked((unsigned int *)(a2 + 4), 0x10000);
  }
  if ( a3 && (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
  {
    NtfsPerformDismountOnVcbNonpaged(v31, a2, (_QWORD *)v86);
  }
  if ( dword_140096174 )
  {
    if ( (unsigned __int8)(byte_140096178 - 1) <= 2u
      || (qword_140096160 & 0x8000000) == 0
      || (v57 = 1, (qword_140096168 & 0x8000000) != qword_140096168) )
    {
      v57 = 0;
    }
    if ( v57 && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      v86 = 0LL;
      v58 = *(_QWORD *)(a2 + 248);
      if ( v58 )
      {
        v59 = *(_WORD *)(v58 + 6);
        if ( v59 > 0x40u || (v59 & 1) != 0 )
        {
          v59 = 0;
        }
        LOWORD(v86) = v59;
        if ( v59 )
        {
          *((_QWORD *)&v86 + 1) = v58 + 32;
        }
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x4000000) != 0 )
      {
        v60 = *(unsigned __int16 *)(a2 + 7856) >> 1;
        v70 = *(_QWORD *)(a2 + 7864);
        LODWORD(v69) = v60;
        LODWORD(Timeout) = (unsigned __int16)v86 >> 1;
        McTemplateU0ppww_EtwWriteTransfer(v60, &verfysup_c2526, a1, a2, Timeout, *((_QWORD *)&v86 + 1), v69, v70);
      }
    }
  }
  if ( v74 && !v32 )
  {
    v98 = 0LL;
    UnicodeString = 0LL;
    v73 = 0;
    LOWORD(v76) = 0;
    v79 = 0LL;
    Process = 0LL;
    ProcessImageFileName = byte_140066888;
    v61 = *(_QWORD *)(a2 + 248);
    if ( v61 )
    {
      v62 = *(unsigned __int16 *)(v61 + 6);
      if ( (unsigned __int16)v62 > 0x40u || (v62 & 1) != 0 )
      {
        v62 = 0;
      }
      LOWORD(v62) = (unsigned __int16)v62 >> 1;
      LODWORD(v76) = v62;
      v79 = v61 + 32;
    }
    if ( a1 && (ActivityIdThread = *(LPCGUID *)(a1 + 112)) != 0LL || (ActivityIdThread = IoGetActivityIdThread()) != 0LL )
    {
      v98 = *ActivityIdThread;
      v97 = &v98;
    }
    else
    {
      v97 = 0LL;
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&UnicodeString, &v73);
    if ( PsLookupProcessByProcessId(*(HANDLE *)(a1 + 504), &Process) >= 0 )
    {
      ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)Process);
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
    {
      v64 = *(_DWORD *)(a2 + 6660);
      v65 = *(_DWORD *)(a1 + 504);
      if ( (unsigned int)(v64 - 1) > 0x13 )
      {
        LOBYTE(v64) = 0;
      }
      v66 = *(unsigned __int16 *)(a2 + 6712) >> 1;
      McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18pqss_EtwWriteTransfer(
        v66,
        &DISMOUNT_COMPLETE,
        v97,
        (__int64)(v81 + 978),
        UnicodeString.Length >> 1,
        (__int64)UnicodeString.Buffer,
        v76,
        v79,
        *(_WORD *)(a2 + 7856) >> 1,
        v81[983],
        a2 + 7808,
        *(unsigned __int16 *)(a2 + 6664) >> 1,
        v81[834],
        *(unsigned __int16 *)(a2 + 6680) >> 1,
        v81[836],
        *(unsigned __int16 *)(a2 + 6696) >> 1,
        v81[838],
        v66,
        v81[840],
        v64,
        (*(_DWORD *)(a2 + 28) & 4) != 0,
        *(unsigned __int16 *)(a2 + 6728) >> 1,
        v81[842],
        v71,
        v65,
        ProcessImageFileName,
        NtfsDismountReasonMapping[(int)v84]);
    }
    if ( v73 )
    {
      RtlFreeUnicodeString(&UnicodeString);
    }
    if ( Process )
    {
      ObfDereferenceObject(Process);
    }
  }
}
