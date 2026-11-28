/*
 * XREFs of NtfsPerformDismountOnVcb @ 0x1401887D0
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x140011FEC (NtfsVerifyVolumeRequest.c)
 *     NtfsDismountVolume @ 0x1400D6F70 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1400D8AC4 (NtfsLockVolumeInternal.c)
 *     NtfsUnlockVolumeInternal @ 0x1400E0D84 (NtfsUnlockVolumeInternal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1400E8088 (NtfsPerformSurpriseRemoval.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformDismountOnVcbNonpaged @ 0x140011EF0 (NtfsPerformDismountOnVcbNonpaged.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCleanupCounts @ 0x14001C640 (NtfsDecrementCleanupCounts.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCloseCounts @ 0x14001F5F0 (NtfsIncrementCloseCounts.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x140027450 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsClearCancelRoutine @ 0x14002AEF0 (NtfsClearCancelRoutine.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F918 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x140041420 (McTemplateU0ppww_EtwWriteTransfer.c)
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18pqss_EtwWriteTransfer @ 0x1400490F4 (McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18pqss_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsCommitCurrentTransaction @ 0x140154580 (NtfsCommitCurrentTransaction.c)
 *     NtfsDeviceIoControl @ 0x140187D70 (NtfsDeviceIoControl.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x140188210 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsGetNextFcbTableEntry @ 0x140189D00 (NtfsGetNextFcbTableEntry.c)
 *     NtfsCloseCorruptLog @ 0x140189D84 (NtfsCloseCorruptLog.c)
 *     NtOfsCloseAttributeSafe @ 0x140189E10 (NtOfsCloseAttributeSafe.c)
 *     NtfsStopLogFile @ 0x140189E40 (NtfsStopLogFile.c)
 *     NtOfsCloseIndexSafe @ 0x140189ED8 (NtOfsCloseIndexSafe.c)
 *     NtfsFspCloseInternal @ 0x140189FE0 (NtfsFspCloseInternal.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401A0388 (NtfsFillVcbVolumeGuid.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9A00 (NtfsDeleteInternalAttributeStream.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1401DC2C4 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCheckpointVolume @ 0x14022B850 (NtfsCheckpointVolume.c)
 *     NtfsRepairGetVolumeId @ 0x1402370F0 (NtfsRepairGetVolumeId.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x140247848 (NtfsWakeupDeallocatedClustersWaiters.c)
 */

void __fastcall NtfsPerformDismountOnVcb(__int64 a1, __int64 a2, char a3, char a4, int a5, __int64 a6)
{
  _DWORD *v9; // rsi
  struct _FAST_MUTEX *v10; // rsi
  __int64 v11; // rax
  void *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r15
  struct _KEVENT *v17; // rax
  struct _KEVENT *v18; // rsi
  _LIST_ENTRY *v19; // rcx
  _LIST_ENTRY *Flink; // rax
  _QWORD *v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  unsigned __int64 v25; // rsi
  __int64 v26; // rdx
  __int64 v27; // r8
  void *v28; // rcx
  const char *v29; // rsi
  __int64 NextFcbTableEntry; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  char v33; // si
  SECTION_OBJECT_POINTERS *v34; // rcx
  __int64 v35; // rsi
  const char *v36; // r13
  _QWORD *v37; // rax
  _QWORD *v38; // rsi
  __int64 v39; // rax
  char v40; // r15
  _QWORD **v41; // r8
  _QWORD *v42; // rax
  __int64 v43; // rdx
  _QWORD *v44; // rcx
  __int64 *v45; // rax
  __int64 v46; // rcx
  __int64 **v47; // rdx
  __int64 v48; // r8
  unsigned int *v49; // rcx
  unsigned int *v50; // r15
  unsigned int **v51; // rax
  __int64 v52; // rcx
  signed __int64 v53; // rcx
  signed __int64 v54; // rdx
  signed __int64 v55; // rax
  signed __int64 v56; // rdx
  signed __int64 v57; // rax
  __int64 v58; // rcx
  char v59; // al
  __int64 v60; // rcx
  unsigned __int16 v61; // ax
  __int64 v62; // rcx
  __int64 v63; // rcx
  int v64; // eax
  __int128 *ActivityIdThread; // rax
  int v66; // r13d
  int v67; // r14d
  __int64 v68; // rcx
  signed __int32 v69[8]; // [rsp+0h] [rbp-218h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-1F8h]
  __int64 v71; // [rsp+30h] [rbp-1E8h]
  __int64 v72; // [rsp+38h] [rbp-1E0h]
  int v73; // [rsp+B8h] [rbp-160h]
  char v74; // [rsp+E0h] [rbp-138h] BYREF
  char v75; // [rsp+E1h] [rbp-137h] BYREF
  char v76; // [rsp+E2h] [rbp-136h]
  char v77; // [rsp+E3h] [rbp-135h]
  __int64 v78; // [rsp+E8h] [rbp-130h]
  const char *ProcessImageFileName; // [rsp+F0h] [rbp-128h]
  const char *v80; // [rsp+F8h] [rbp-120h]
  __int64 v81; // [rsp+100h] [rbp-118h]
  PEPROCESS Process; // [rsp+108h] [rbp-110h] BYREF
  __int64 *v83; // [rsp+110h] [rbp-108h]
  _DWORD *v84; // [rsp+118h] [rbp-100h]
  __int64 v85; // [rsp+120h] [rbp-F8h]
  __int64 v86; // [rsp+128h] [rbp-F0h]
  _QWORD *v87; // [rsp+130h] [rbp-E8h]
  __int128 v88; // [rsp+138h] [rbp-E0h]
  _UNICODE_STRING UnicodeString; // [rsp+148h] [rbp-D0h] BYREF
  int v90; // [rsp+158h] [rbp-C0h]
  unsigned int *v91; // [rsp+160h] [rbp-B8h]
  unsigned int *v92; // [rsp+168h] [rbp-B0h] BYREF
  struct _KEVENT *v93; // [rsp+170h] [rbp-A8h]
  __int64 v94; // [rsp+178h] [rbp-A0h]
  __int64 v95; // [rsp+180h] [rbp-98h]
  _QWORD *v96; // [rsp+188h] [rbp-90h]
  struct _CACHE_UNINITIALIZE_EVENT Event; // [rsp+190h] [rbp-88h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+1B0h] [rbp-68h] BYREF
  const GUID *v99; // [rsp+1C0h] [rbp-58h]
  __int128 v100; // [rsp+1C8h] [rbp-50h] BYREF

  v83 = (__int64 *)a2;
  v81 = a1;
  v78 = a2;
  LODWORD(v86) = a5;
  *(_QWORD *)&v88 = a6;
  ProcessImageFileName = 0LL;
  v74 = 0;
  v9 = (_DWORD *)(a2 + 4);
  v84 = (_DWORD *)(a2 + 4);
  v91 = (unsigned int *)(a2 + 4);
  v92 = (unsigned int *)(a2 + 4);
  v76 = *(_BYTE *)(a2 + 4) & 1;
  if ( (*(_DWORD *)(a2 + 6436) & 2) != 0 )
  {
    v10 = (struct _FAST_MUTEX *)(a2 + 6256);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    if ( *(_DWORD *)(a2 + 6432) )
    {
      v11 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
      *(_DWORD *)(v11 + 16) |= 0x100000u;
      ExReleaseFastMutexUnsafe(v10);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2295290LL);
    }
    ExReleaseFastMutexUnsafe(v10);
    v9 = v84;
  }
  v12 = *(void **)(a2 + 7992);
  if ( v12 )
  {
    IoUnregisterPlugPlayNotification(v12);
    *(_QWORD *)(a2 + 7992) = 0LL;
  }
  NtfsFspCloseInternal(0, a2, 1, 0, 0);
  NtfsCommitCurrentTransaction(a1);
  if ( a4 )
  {
    v13 = *(_QWORD *)(a2 + 128);
    if ( v13 )
    {
      v75 = 0;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v13 + 184), v13, 4);
      NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 128), 0LL, 1, 0, 0, &v75);
      *(_QWORD *)(a2 + 128) = 0LL;
    }
  }
  *(_BYTE *)(a2 + 5521) = 1;
  if ( !*(_DWORD *)(a1 + 20) && (*v9 & 0x18001000) == 0x10001000 )
    NtfsCheckpointVolume(a1, 0, 5, NtfsLarge0.QuadPart);
  NtOfsCloseIndexSafe(a1, a2 + 160);
  NtOfsCloseIndexSafe(a1, a2 + 152);
  NtOfsCloseIndexSafe(a1, a2 + 144);
  NtOfsCloseIndexSafe(a1, a2 + 136);
  NtOfsCloseIndexSafe(a1, a2 + 112);
  NtOfsCloseIndexSafe(a1, a2 + 120);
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
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL) + 304LL) = &v74;
    v74 = 0;
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 80), 0LL, 1, 0, 1, 0LL);
    if ( !v74 )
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
    v94 = v16 + 160;
    v95 = v16 + 120;
    FsRtlAcquireHeaderMutex(v16 + 120, v16 + 160);
    v17 = (struct _KEVENT *)(v16 + 592);
    v18 = *(struct _KEVENT **)(v16 + 592);
    while ( v18 != v17 )
    {
      v93 = *(struct _KEVENT **)&v18->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v18[2].Header.Lock) )
      {
        if ( (HIDWORD(v18[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v16 + 212));
          v19 = *(_LIST_ENTRY **)&v18->Header.Lock;
          Flink = v18->Header.WaitListHead.Flink;
          if ( *(struct _KEVENT **)(*(_QWORD *)&v18->Header.Lock + 8LL) != v18 || (struct _KEVENT *)Flink->Flink != v18 )
LABEL_125:
            __fastfail(3u);
          Flink->Flink = v19;
          v19->Blink = Flink;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2306A8u);
          NtfsExtendedCompleteRequestInternal(
            0LL,
            *(_QWORD *)&v18[2].Header.Lock,
            -1073741202,
            *(_QWORD *)&v18[2].Header.Lock != 0LL,
            0);
          if ( a1 )
          {
            if ( *(_QWORD *)(a1 + 104) == *(_QWORD *)&v18[2].Header.Lock )
              *(_QWORD *)(a1 + 104) = 0LL;
          }
          *(_QWORD *)&v18[2].Header.Lock = 0LL;
          ExFreePoolWithTag(v18, 0);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2306B2u);
          LODWORD(v18[2].Header.WaitListHead.Blink) = -1073741202;
          KeSetEvent(v18 + 1, 0, 0);
        }
      }
      v18 = v93;
      v17 = (struct _KEVENT *)(v16 + 592);
    }
    FsRtlReleaseHeaderMutex(v95, v94);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  v87 = *(_QWORD **)(a2 + 1960);
  while ( 1 )
  {
    v21 = v87;
    if ( v87 == (_QWORD *)(a2 + 1960) )
      break;
    v22 = (__int64)(v87 - 21);
    v96 = v87 - 21;
    v87 = (_QWORD *)*v87;
    if ( NtfsClearCancelRoutine(v22) )
    {
      v23 = *v21;
      v24 = (_QWORD *)v21[1];
      if ( *(_QWORD **)(*v21 + 8LL) != v21 || (_QWORD *)*v24 != v21 )
        goto LABEL_125;
      *v24 = v23;
      *(_QWORD *)(v23 + 8) = v24;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2306DDu);
      v25 = (unsigned __int64)v96;
      NtfsExtendedCompleteRequestInternal(0LL, (unsigned __int64)v96, -1073741202, v96 != 0LL, 0);
      if ( a1 && *(_QWORD *)(a1 + 104) == v25 )
        *(_QWORD *)(a1 + 104) = 0LL;
    }
  }
  ClearFlagInterlocked(v91, 0x80000);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  NtOfsCloseAttributeSafe(a1, *(_QWORD *)(a2 + 40));
  v26 = *(_QWORD *)(a2 + 168);
  if ( v26 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v26 + 184), *(_QWORD *)(a2 + 168), 4);
    LOBYTE(v27) = 1;
    NtfsDeleteInternalAttributeStream(a1, *(_QWORD *)(a2 + 168), v27, 0LL);
    NtfsDecrementCleanupCounts(a1, *(_QWORD *)(a2 + 168), 0LL, 0, 0);
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 168), 0LL, 1, 0, 1, 0LL);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 168) + 184LL), 0);
    *(_QWORD *)(a2 + 168) = 0LL;
  }
  NtfsCloseCorruptLog(a1, a2 + 184);
  NtfsCloseCorruptLog(a1, a2 + 176);
  v28 = *(void **)(a2 + 4696);
  if ( v28 )
  {
    ExFreePoolWithTag(v28, 0);
    *(_QWORD *)(a2 + 4696) = 0LL;
  }
  NtfsStopLogFile(a1, a2);
  if ( (*v84 & 1) != 0 )
  {
    ClearFlagInterlocked(v92, 1);
    _InterlockedOr(v69, 0);
    NtfsUpdateCorruptionHandlingVolumeSetting(a1, a2);
  }
  v92 = 0LL;
  do
  {
    v29 = ProcessImageFileName;
    v80 = ProcessImageFileName;
    ExAcquirePushLockSharedEx(a2 + 656, 0LL);
    NextFcbTableEntry = NtfsGetNextFcbTableEntry(a2, &v92);
    ProcessImageFileName = (const char *)NextFcbTableEntry;
    if ( NextFcbTableEntry )
    {
      _InterlockedAdd((volatile signed __int32 *)(NextFcbTableEntry + 28), 1u);
      v29 = v80;
    }
    v31 = a2 + 656;
    if ( v29 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v29 + 7);
      ExReleasePushLockEx(v31, 0LL);
      v35 = 0LL;
      v85 = 0LL;
      v36 = v80;
      while ( 1 )
      {
        do
        {
          if ( !v36 )
            goto LABEL_59;
          v37 = v36 + 64;
          v38 = v35 ? *(_QWORD **)(v35 + 168) : (_QWORD *)*v37;
          if ( v38 == v37 )
          {
            v35 = 0LL;
            v85 = 0LL;
          }
          else
          {
            v35 = (__int64)(v38 - 21);
            v85 = v35;
          }
          if ( !v35 )
            goto LABEL_59;
          v39 = *(_QWORD *)(v35 + 280);
        }
        while ( !v39 );
        v40 = 1;
        v77 = 1;
        if ( v35 == *(_QWORD *)(a2 + 192) || v35 == *(_QWORD *)(a2 + 88) )
        {
          NtfsAcquireExclusiveFcb(a1, (__int64)v36, v35, 1);
          *(_QWORD *)(v35 + 280) = 0LL;
          *((_QWORD *)v36 + 38) = &v74;
          v74 = 0;
          NtfsDecrementCloseCounts(a1, v35, 0LL, 1, 0, 0, 0LL);
          if ( !v74 )
            goto LABEL_146;
          v36 = 0LL;
          v80 = 0LL;
        }
        else if ( v39 == *(_QWORD *)(a2 + 216) )
        {
          NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 64), 0LL, 1, 0, 1, 0LL);
          *(_QWORD *)(v35 + 280) = 0LL;
        }
        else
        {
          if ( v35 == *(_QWORD *)(a2 + 40) )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
            v41 = (_QWORD **)(a2 + 1976);
            v42 = *(_QWORD **)(a2 + 1976);
            v87 = v42;
            while ( v42 != v41 )
            {
              v43 = *v42;
              v44 = (_QWORD *)v42[1];
              if ( *(_QWORD **)(*v42 + 8LL) != v42 || (_QWORD *)*v44 != v42 )
                goto LABEL_125;
              *v44 = v43;
              *(_QWORD *)(v43 + 8) = v44;
              *v42 = 0LL;
              v45 = v42 - 2;
              v46 = *v45;
              if ( *v45 )
              {
                v47 = (__int64 **)v45[1];
                if ( *(__int64 **)(v46 + 8) != v45 || *v47 != v45 )
                  goto LABEL_125;
                *v47 = (__int64 *)v46;
                *(_QWORD *)(v46 + 8) = v47;
              }
              v42 = *v41;
              v87 = *v41;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
          }
          NtfsAcquireExclusiveFcb(a1, (__int64)v36, v35, 1);
          if ( v35 == *(_QWORD *)(a2 + 72) )
          {
            v49 = (unsigned int *)(a2 + 1608);
            v50 = *(unsigned int **)(a2 + 1608);
            if ( *(_QWORD *)(a2 + 1480) )
            {
              *(_QWORD *)(a2 + 5368) = 0x7FFFFFFFFFFFFFFFLL;
              *(_QWORD *)(a2 + 5376) = 0LL;
              *(_QWORD *)(a2 + 1480) = 0LL;
            }
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
            {
              McTemplateU0p_EtwWriteTransfer((__int64)v49, &verfysup_c2055, a2);
              goto LABEL_98;
            }
            while ( v50 != v49 )
            {
              v49 = *(unsigned int **)v50;
              v91 = *(unsigned int **)v50;
              if ( (v50[14] & 1) != 0 )
              {
                if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
                {
                  McTemplateU0p_EtwWriteTransfer((__int64)v49, &verfysup_c2069, a2);
                }
                break;
              }
              v51 = (unsigned int **)*((_QWORD *)v50 + 1);
              if ( *((unsigned int **)v49 + 1) != v50 || *v51 != v50 )
                goto LABEL_125;
              *v51 = v49;
              *((_QWORD *)v49 + 1) = v51;
              *(_QWORD *)(a2 + 312) -= *((_QWORD *)v50 + 6);
              if ( (v50[14] & 0x20) != 0 )
              {
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                v52 = *(_QWORD *)(a2 + 328) - *((_QWORD *)v50 + 6);
                *(_QWORD *)(a2 + 328) = v52;
                if ( v52 < *(_QWORD *)(a2 + 8312) )
                  *(_QWORD *)(a2 + 8312) = v52;
                v53 = *(_QWORD *)(a2 + 304) - (v52 + *(_QWORD *)(a2 + 6368) + (v52 >> 8));
                if ( v53 <= 0 )
                  v53 = 0LL;
                do
                {
                  v54 = *(_QWORD *)(a2 + 8344);
                  v55 = v54;
                  if ( v53 < v54 )
                    v55 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v53, v54);
                }
                while ( v55 != v54 );
                do
                {
                  v56 = *(_QWORD *)(a2 + 8352);
                  v57 = v56;
                  if ( v53 > v56 )
                    v57 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v53, v56);
                }
                while ( v57 != v56 );
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                v36 = v80;
                v35 = v85;
              }
              if ( (v50[14] & 2) == 0 )
              {
                FsRtlUninitializeBaseMcb((PBASE_MCB)(v50 + 4));
                v50[14] |= 2u;
              }
              if ( v50 != (unsigned int *)(a2 + 1688) && v50 != (unsigned int *)(a2 + 1624) )
                ExFreeToLookasideListEx(&NtfsDeallocatedClustersLookasideList, v50);
              v50 = v91;
LABEL_98:
              v49 = (unsigned int *)(a2 + 1608);
            }
            if ( *(_QWORD *)(a2 + 1608) != a2 + 1608 )
            {
              NtfsIncrementCloseCounts((__int64)v49, v35, 1, 1);
              *(_DWORD *)(v35 + 512) |= 0x8000000u;
              NtfsWakeupDeallocatedClustersWaiters(a2, 0LL);
              NtfsReleaseFcbEx(a1, (__int64)v36, 0);
              NtfsMarkUnusedContextPreTrimProcessing(a1);
              KeInitializeEvent((PRKEVENT)(a2 + 1552), SynchronizationEvent, 0);
              _InterlockedAdd((volatile signed __int32 *)(a2 + 1540), 1u);
              LODWORD(v84) = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 1536), 0);
              if ( (_DWORD)v84 )
              {
                if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
                {
                  McTemplateU0p_EtwWriteTransfer(v58, &verfysup_c2170, a2);
                }
                KeWaitForSingleObject((PVOID)(a2 + 1552), Executive, 0, 0, 0LL);
              }
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
              {
                McTemplateU0p_EtwWriteTransfer(v58, &verfysup_c2187, a2);
              }
              *(_BYTE *)(a2 + 1544) = 1;
              v35 = v85;
              v36 = v80;
              NtfsAcquireExclusiveFcb(a1, (__int64)v80, v85, 1);
              *(_BYTE *)(a2 + 1544) = 0;
            }
          }
          *((_QWORD *)v36 + 38) = &v74;
          v74 = 0;
          if ( !*(_DWORD *)(*(_QWORD *)(v35 + 184) + 8LL) )
            NtfsPurgeFileRecordCache(a1);
          LOBYTE(v48) = 1;
          v40 = NtfsDeleteInternalAttributeStream(a1, v35, v48, 0LL);
          v77 = v40;
          if ( !v74 )
          {
LABEL_146:
            NtfsReleaseFcbEx(a1, (__int64)v36, 0);
            *((_QWORD *)v36 + 38) = 0LL;
            goto LABEL_147;
          }
          v36 = 0LL;
          v80 = 0LL;
          if ( v35 == *(_QWORD *)(a2 + 72) )
            *(_QWORD *)(a2 + 1576) = 0LL;
        }
LABEL_147:
        if ( v40 )
        {
          if ( v35 == *(_QWORD *)(a2 + 48) )
          {
            *(_QWORD *)(a2 + 48) = 0LL;
          }
          else if ( v35 == *(_QWORD *)(a2 + 56) )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
          }
          else if ( v35 == *(_QWORD *)(a2 + 64) )
          {
            *(_QWORD *)(a2 + 64) = 0LL;
          }
          else if ( v35 == *(_QWORD *)(a2 + 192) )
          {
            *(_QWORD *)(a2 + 192) = 0LL;
          }
          else if ( v35 == *(_QWORD *)(a2 + 80) )
          {
            *(_QWORD *)(a2 + 80) = 0LL;
          }
          else if ( v35 == *(_QWORD *)(a2 + 128) )
          {
            *(_QWORD *)(a2 + 128) = 0LL;
          }
          else if ( v35 == *(_QWORD *)(a2 + 32) )
          {
            *(_QWORD *)(a2 + 32) = 0LL;
          }
          else if ( v35 == *(_QWORD *)(a2 + 72) )
          {
            *(_QWORD *)(a2 + 72) = 0LL;
          }
          else if ( v35 == *(_QWORD *)(a2 + 88) )
          {
            *(_QWORD *)(a2 + 88) = 0LL;
          }
          else if ( v35 == *(_QWORD *)(a2 + 136) )
          {
            *(_QWORD *)(a2 + 136) = 0LL;
          }
          else if ( v35 == *(_QWORD *)(a2 + 208) )
          {
            *(_QWORD *)(a2 + 208) = 0LL;
          }
          else if ( v35 == *(_QWORD *)(a2 + 112) )
          {
            *(_QWORD *)(a2 + 112) = 0LL;
          }
          else if ( v35 == *(_QWORD *)(a2 + 120) )
          {
            *(_QWORD *)(a2 + 120) = 0LL;
          }
          else if ( v35 == *(_QWORD *)(a2 + 104) )
          {
            *(_QWORD *)(a2 + 104) = 0LL;
          }
          else if ( v35 == *(_QWORD *)(a2 + 96) )
          {
            *(_QWORD *)(a2 + 96) = 0LL;
          }
          else if ( v35 == *(_QWORD *)(a2 + 40) )
          {
            *(_QWORD *)(a2 + 40) = 0LL;
          }
          else if ( v35 == *(_QWORD *)(a2 + 200) )
          {
            *(_QWORD *)(a2 + 200) = 0LL;
          }
          v35 = 0LL;
          v85 = 0LL;
        }
      }
    }
    ExReleasePushLockEx(v31, 0LL);
LABEL_59:
    ;
  }
  while ( ProcessImageFileName );
  *(_QWORD *)(a2 + 32) = 0LL;
  NtfsFspCloseInternal(0, a2, 1, 0, 0);
  v32 = *(unsigned int *)(a2 + 4904);
  if ( *(_DWORD *)(a2 + 260) == (_DWORD)v32 && *(_QWORD *)(a2 + 216) && (*(_DWORD *)(a2 + 572) & 8) == 0 )
  {
    memset(&Event, 0, sizeof(Event));
    IoStatus = 0LL;
    KeInitializeEvent(&Event.Event, SynchronizationEvent, 0);
    v33 = a4;
    if ( a4 )
    {
      v34 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(a2 + 216) + 40LL);
      if ( v34 )
        CcFlushCache(v34, 0LL, 0, &IoStatus);
    }
    CcUninitializeCacheMap(*(PFILE_OBJECT *)(a2 + 216), &NtfsLarge0, &Event);
    KeWaitForSingleObject(&Event.Event, Executive, 0, 0, 0LL);
    *(_DWORD *)(a2 + 572) |= 8u;
    ObfDereferenceObject(*(PVOID *)(a2 + 216));
  }
  else
  {
    v33 = a4;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x8010000) == 0x10000 )
  {
    v75 = 0;
    v90 = *(_DWORD *)(a1 + 20);
    v75 = 0;
    NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(a2 + 224), 0x74804u, 0, &v75, 1u, 0LL, 0, 0LL);
    ClearFlagInterlocked((unsigned int *)(a2 + 4), 0x10000);
  }
  if ( a3 && (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    NtfsPerformDismountOnVcbNonpaged(v32, a2, (_QWORD *)v88);
  if ( dword_140096174 )
  {
    if ( (unsigned __int8)(byte_140096178 - 1) <= 2u
      || (qword_140096160 & 0x8000000) == 0
      || (v59 = 1, (qword_140096168 & 0x8000000) != qword_140096168) )
    {
      v59 = 0;
    }
    if ( v59 && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      v88 = 0LL;
      v60 = *(_QWORD *)(a2 + 248);
      if ( v60 )
      {
        v61 = *(_WORD *)(v60 + 6);
        if ( v61 > 0x40u || (v61 & 1) != 0 )
          v61 = 0;
        LOWORD(v88) = v61;
        if ( v61 )
          *((_QWORD *)&v88 + 1) = v60 + 32;
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x4000000) != 0 )
      {
        v62 = *(unsigned __int16 *)(a2 + 7856) >> 1;
        v72 = *(_QWORD *)(a2 + 7864);
        LODWORD(v71) = v62;
        LODWORD(Timeout) = (unsigned __int16)v88 >> 1;
        McTemplateU0ppww_EtwWriteTransfer(v62, &verfysup_c2526, a1, a2, Timeout, *((_QWORD *)&v88 + 1), v71, v72);
      }
    }
  }
  if ( v76 && !v33 )
  {
    v100 = 0LL;
    UnicodeString = 0LL;
    v75 = 0;
    LOWORD(v78) = 0;
    v81 = 0LL;
    Process = 0LL;
    ProcessImageFileName = byte_140066888;
    v63 = *(_QWORD *)(a2 + 248);
    if ( v63 )
    {
      v64 = *(unsigned __int16 *)(v63 + 6);
      if ( (unsigned __int16)v64 > 0x40u || (v64 & 1) != 0 )
        v64 = 0;
      LOWORD(v64) = (unsigned __int16)v64 >> 1;
      LODWORD(v78) = v64;
      v81 = v63 + 32;
    }
    if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
      || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v63)) != 0LL )
    {
      v100 = *ActivityIdThread;
      v99 = (const GUID *)&v100;
    }
    else
    {
      v99 = 0LL;
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, a2, 0, (unsigned int)&UnicodeString, (__int64)&v75);
    if ( PsLookupProcessByProcessId(*(HANDLE *)(a1 + 504), &Process) >= 0 )
      ProcessImageFileName = (const char *)PsGetProcessImageFileName(Process);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
    {
      v66 = *(_DWORD *)(a2 + 6660);
      v67 = *(_DWORD *)(a1 + 504);
      if ( (unsigned int)(v66 - 1) > 0x13 )
        LOBYTE(v66) = 0;
      v68 = *(unsigned __int16 *)(a2 + 6712) >> 1;
      McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18pqss_EtwWriteTransfer(
        v68,
        &DISMOUNT_COMPLETE,
        v99,
        (__int64)(v83 + 978),
        UnicodeString.Length >> 1,
        (__int64)UnicodeString.Buffer,
        v78,
        v81,
        *(_WORD *)(a2 + 7856) >> 1,
        v83[983],
        a2 + 7808,
        *(unsigned __int16 *)(a2 + 6664) >> 1,
        v83[834],
        *(unsigned __int16 *)(a2 + 6680) >> 1,
        v83[836],
        *(unsigned __int16 *)(a2 + 6696) >> 1,
        v83[838],
        v68,
        v83[840],
        v66,
        (*(_DWORD *)(a2 + 28) & 4) != 0,
        *(unsigned __int16 *)(a2 + 6728) >> 1,
        v83[842],
        v73,
        v67,
        ProcessImageFileName,
        NtfsDismountReasonMapping[(int)v86]);
    }
    if ( v75 )
      RtlFreeUnicodeString(&UnicodeString);
    if ( Process )
      ObfDereferenceObject(Process);
  }
}
