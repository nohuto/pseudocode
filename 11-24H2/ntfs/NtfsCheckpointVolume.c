/*
 * XREFs of NtfsCheckpointVolume @ 0x14022B930
 * Callers:
 *     NtfsPurgeLogFile @ 0x14003DE00 (NtfsPurgeLogFile.c)
 *     NtfsCleanLogFileMetadata @ 0x1400E30B4 (NtfsCleanLogFileMetadata.c)
 *     NtfsPerformDismountOnVcb @ 0x1401888B0 (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x140228D8C (NtfsCheckpointVolumeForShutdown.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x14022B150 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x14022B580 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x14027768C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1400122E0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceShared @ 0x14001D9C0 (NtfsAcquireResourceShared.c)
 *     NtfsFreeAttributeEntry @ 0x14001E120 (NtfsFreeAttributeEntry.c)
 *     NtfsAllocateRestartTableIndex @ 0x14001E5E0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeRestartTableIndex @ 0x14001E7E0 (NtfsFreeRestartTableIndex.c)
 *     InitializeNewTable @ 0x14001EBA0 (InitializeNewTable.c)
 *     NtfsCalculateNamedBytes @ 0x140027CB0 (NtfsCalculateNamedBytes.c)
 *     NtfsQueryLogFileUsage @ 0x14002BBF0 (NtfsQueryLogFileUsage.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsIsVcbAvailableForThisRequest @ 0x14003CFE4 (NtfsIsVcbAvailableForThisRequest.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F96C (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateK0phh_EtwWriteTransfer @ 0x140042828 (McTemplateK0phh_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042B38 (McTemplateU0pp_EtwWriteTransfer.c)
 *     Feature_3916057915__private_IsEnabledDeviceUsageNoInline @ 0x14004B914 (Feature_3916057915__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     LfsGetActiveLsnRange @ 0x1400B9610 (LfsGetActiveLsnRange.c)
 *     LookupLcns @ 0x140139230 (LookupLcns.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x140154660 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsFreeRestartTable @ 0x14017F0C8 (NtfsFreeRestartTable.c)
 *     NtfsFspCloseInternal @ 0x14018A0C0 (NtfsFspCloseInternal.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsGetFirstRestartTable @ 0x1401A0420 (NtfsGetFirstRestartTable.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1401C9360 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsGetNextRestartTable @ 0x1401C9490 (NtfsGetNextRestartTable.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1401CA4EC (NtfsAcquireScbForLazyWrite.c)
 *     LfsQueryLastLsn @ 0x1401D83C0 (LfsQueryLastLsn.c)
 *     LfsWrite @ 0x1401F73D0 (LfsWrite.c)
 *     LfsWriteRestartArea @ 0x1401F82F0 (LfsWriteRestartArea.c)
 *     NtfsFlushLsnStreams @ 0x1401FA020 (NtfsFlushLsnStreams.c)
 *     NtfsTrimUsnJournal @ 0x140206B88 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireAllFiles @ 0x14022AA10 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x14022AE44 (NtfsReleaseAllFiles.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14022F920 (NtfsFreeRecentlyDeallocated.c)
 *     LfsResetUndoTotal @ 0x14023AE40 (LfsResetUndoTotal.c)
 *     LfsQueryLogFileInformation @ 0x14024CB64 (LfsQueryLogFileInformation.c)
 *     NtfsFlushDiskCache @ 0x14024D820 (NtfsFlushDiskCache.c)
 *     NtfsUpdateOatVersion @ 0x140253344 (NtfsUpdateOatVersion.c)
 *     NtfsInitializeRestartTable @ 0x14025343C (NtfsInitializeRestartTable.c)
 *     LfsSetDurableLsn @ 0x140255160 (LfsSetDurableLsn.c)
 *     NtfsFlushLsnStreamsOnLogTooFull @ 0x140277510 (NtfsFlushLsnStreamsOnLogTooFull.c)
 *     NtfsLockUnlockSystemFilePages @ 0x1402A953C (NtfsLockUnlockSystemFilePages.c)
 */

void __fastcall NtfsCheckpointVolume(__int64 a1, __int64 a2, char a3, char a4, char a5, char a6, __int64 a7)
{
  char v7; // r14
  char v8; // di
  __int64 v11; // rcx
  int v12; // edi
  int v14; // edi
  NTSTATUS v15; // r14d
  char v16; // r13
  signed __int64 v17; // rax
  int v18; // r12d
  __int64 v19; // r9
  _OWORD *ActivityIdThread; // rax
  _BYTE *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r9
  const EVENT_DESCRIPTOR *v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // r9d
  __int64 LastLsn; // rbx
  __int64 v30; // rcx
  int v31; // r9d
  char v32; // di
  _DWORD *i; // rdi
  _QWORD *v34; // rcx
  unsigned int v35; // edi
  __int64 v36; // r12
  __int64 v37; // r14
  PVOID v38; // rdi
  __int64 v39; // rdx
  _QWORD *v40; // rax
  _DWORD *FirstRestartTable; // rax
  __int64 v42; // rcx
  unsigned __int16 *v43; // rax
  unsigned int v44; // edx
  int v45; // eax
  __int64 v46; // rcx
  __int64 v47; // rcx
  int v48; // r9d
  __int64 v49; // rbx
  unsigned __int16 *v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rdx
  ULONG v54; // edi
  int v55; // r9d
  BOOLEAN v56; // r14
  __int64 v57; // rcx
  _DWORD *NextRestartTable; // rax
  unsigned __int16 *v59; // r10
  __int64 v60; // r14
  int v61; // r8d
  _DWORD *v62; // r11
  unsigned __int16 *v63; // r8
  __int64 v64; // rdx
  char *v65; // rdx
  __int64 v66; // rdx
  __int64 v67; // rcx
  unsigned int v68; // r9d
  __int64 v69; // r8
  _QWORD *v70; // rax
  unsigned int v71; // eax
  __int16 v72; // r14
  __int64 v73; // rbx
  __int64 v74; // rax
  unsigned int v75; // ecx
  unsigned int v76; // r14d
  _WORD *v77; // r12
  _DWORD *j; // r14
  char v79; // al
  __int64 v80; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 *v82; // rdx
  bool v83; // zf
  int v84; // eax
  unsigned int v85; // r12d
  unsigned __int16 *v86; // r13
  unsigned __int16 *v87; // rdx
  unsigned int k; // ecx
  int v89; // r14d
  unsigned int v90; // r12d
  unsigned __int16 *v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // r8
  __int64 v95; // rax
  PVOID v96; // rcx
  void *v97; // rdx
  __int64 v98; // rbx
  int v99; // r9d
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-4B8h]
  char v101; // [rsp+70h] [rbp-468h]
  char v102; // [rsp+71h] [rbp-467h] BYREF
  char v103; // [rsp+72h] [rbp-466h]
  char v104; // [rsp+73h] [rbp-465h]
  char v105; // [rsp+74h] [rbp-464h]
  char v106; // [rsp+75h] [rbp-463h]
  char v107[4]; // [rsp+78h] [rbp-460h] BYREF
  char v108; // [rsp+7Ch] [rbp-45Ch]
  char v109; // [rsp+7Dh] [rbp-45Bh]
  int v110; // [rsp+80h] [rbp-458h]
  int v111; // [rsp+84h] [rbp-454h]
  int v112; // [rsp+88h] [rbp-450h] BYREF
  unsigned int RestartTableIndex; // [rsp+8Ch] [rbp-44Ch] BYREF
  int v114; // [rsp+90h] [rbp-448h]
  KPRIORITY Priority; // [rsp+94h] [rbp-444h]
  PVOID PoolWithTag; // [rsp+98h] [rbp-440h]
  __int64 v117; // [rsp+A0h] [rbp-438h] BYREF
  unsigned int v118; // [rsp+A8h] [rbp-430h]
  PVOID v119; // [rsp+B0h] [rbp-428h]
  PVOID v120; // [rsp+B8h] [rbp-420h]
  PVOID v121; // [rsp+C0h] [rbp-418h]
  __int64 v122; // [rsp+C8h] [rbp-410h]
  LARGE_INTEGER FileOffset; // [rsp+D0h] [rbp-408h] BYREF
  __int64 v124; // [rsp+D8h] [rbp-400h]
  int v125; // [rsp+E0h] [rbp-3F8h] BYREF
  __int64 v126; // [rsp+E8h] [rbp-3F0h]
  __int64 v127; // [rsp+F0h] [rbp-3E8h] BYREF
  PVOID QuadPart; // [rsp+F8h] [rbp-3E0h]
  _DWORD *v129; // [rsp+100h] [rbp-3D8h]
  _WORD *v130; // [rsp+108h] [rbp-3D0h]
  char *v131; // [rsp+110h] [rbp-3C8h]
  __int64 v132; // [rsp+118h] [rbp-3C0h]
  __int64 v133; // [rsp+120h] [rbp-3B8h]
  __int64 v134; // [rsp+128h] [rbp-3B0h]
  __int128 Context2; // [rsp+130h] [rbp-3A8h] BYREF
  PVOID Object[2]; // [rsp+140h] [rbp-398h]
  __int128 v137; // [rsp+150h] [rbp-388h]
  __int64 v138; // [rsp+160h] [rbp-378h]
  unsigned __int16 *v139; // [rsp+168h] [rbp-370h]
  __int64 v140; // [rsp+170h] [rbp-368h]
  _BYTE *v141; // [rsp+178h] [rbp-360h]
  _QWORD v142[3]; // [rsp+180h] [rbp-358h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+198h] [rbp-340h] BYREF
  _QWORD v144[28]; // [rsp+1B0h] [rbp-328h] BYREF
  _BYTE Resource[248]; // [rsp+290h] [rbp-248h] BYREF
  __int128 v146; // [rsp+390h] [rbp-148h] BYREF
  __int128 v147; // [rsp+3A0h] [rbp-138h]
  __int128 v148; // [rsp+3B0h] [rbp-128h]
  __int128 v149; // [rsp+3C0h] [rbp-118h]
  __int128 v150; // [rsp+3D0h] [rbp-108h]
  __int128 v151; // [rsp+3E0h] [rbp-F8h]
  __int128 v152; // [rsp+3F0h] [rbp-E8h]
  _OWORD v153[2]; // [rsp+400h] [rbp-D8h] BYREF
  __int128 v154; // [rsp+420h] [rbp-B8h] BYREF
  __int64 v155; // [rsp+430h] [rbp-A8h] BYREF
  _OWORD v156[2]; // [rsp+440h] [rbp-98h] BYREF
  __int128 v157; // [rsp+460h] [rbp-78h]
  __int128 v158; // [rsp+470h] [rbp-68h]
  __int128 v159; // [rsp+480h] [rbp-58h]

  v7 = a4;
  v8 = a3;
  v140 = a1;
  v133 = a2;
  v146 = 0LL;
  v147 = 0LL;
  v148 = 0LL;
  v149 = 0LL;
  v150 = 0LL;
  v151 = 0LL;
  v152 = 0LL;
  memset(Resource, 0, sizeof(Resource));
  memset(v144, 0, sizeof(v144));
  v117 = 0LL;
  v120 = 0LL;
  v130 = 0LL;
  v121 = 0LL;
  v119 = 0LL;
  PoolWithTag = 0LL;
  QuadPart = (PVOID)NtfsLarge0.QuadPart;
  Priority = 0;
  v122 = 0LL;
  v111 = 0;
  v126 = 0LL;
  v104 = 0;
  v102 = 0;
  v103 = 0;
  v105 = 0;
  v106 = 0;
  v101 = 0;
  v108 = 0;
  *(_WORD *)v107 = 0;
  v112 = 0;
  v134 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
    return;
  if ( !v7 && (*(_DWORD *)(a1 + 16) & 0x200) != 0 )
  {
    v138 = MEMORY[0xFFFFF78000000320];
    if ( (dword_140099EE8 & 1) == 0 || (v11 = (unsigned int)dword_1400996B0 * v138, v11 > 300000000) )
    {
      if ( (*(_DWORD *)(a2 + 24) & 0x1000) == 0 )
        NtfsLockUnlockSystemFilePages(a1, a2, 0LL);
      if ( *(_BYTE *)(a2 + 8417) )
        NtfsFspCloseInternal(0LL, a2, 0, 0, 0);
    }
  }
  if ( v8 )
  {
    v16 = a6;
    goto LABEL_37;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  v12 = *(_DWORD *)(a2 + 572);
  if ( (v12 & 0x12) == 0 )
  {
LABEL_18:
    if ( (*(_DWORD *)(a2 + 4) & 0x1000) != 0 )
    {
      v16 = a6;
      if ( (a6 & 0xC) != 0 || !v7 || a7 == *(_QWORD *)(a2 + 824) || (v12 & 0x24) == 0 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x200) == 0 )
          goto LABEL_31;
        v17 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 7392), 0LL);
        if ( !v17 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x100000000LL) != 0 )
          {
            McTemplateU0p_EtwWriteTransfer(MEMORY[0xFFFFF78000000320], &logsup_c1951, a2);
          }
          goto LABEL_31;
        }
        if ( (*(_DWORD *)(a1 + 16) & 0x400) != 0 && v17 <= MEMORY[0xFFFFF78000000320] )
        {
LABEL_31:
          *(_DWORD *)(a2 + 572) |= 0x12u;
          *(_QWORD *)(a2 + 1424) = KeGetCurrentThread();
          KeClearEvent((PRKEVENT)(a2 + 632));
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
          if ( v7 )
          {
            Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
            v8 = a3;
            if ( Priority != 16 )
              v106 = 1;
          }
          else
          {
            v8 = a3;
          }
LABEL_37:
          v18 = 0;
          v114 = 0;
          if ( !v7 && (*(_DWORD *)(a1 + 16) & 0x200) != 0 )
          {
            if ( NtfsLWWaitLogThreshold )
            {
              NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), v107);
              v108 = 1;
              v11 = *(unsigned __int16 *)v107;
              if ( *(unsigned __int16 *)v107 >= (unsigned int)NtfsLWWaitLogThreshold )
              {
                NtfsFlushLsnStreamsOnLogTooFull(a1, a2, *(unsigned __int16 *)v107);
                if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
                  goto LABEL_261;
              }
            }
          }
          if ( v8 )
          {
            if ( v7 )
            {
              v111 = 1;
              if ( (v16 & 4) != 0 )
              {
                v111 = 3;
                v11 = 3LL;
                if ( (v16 & 8) != 0 )
                  v11 = 11LL;
                v111 = v11;
                if ( (dword_1400999B8 & 0x1000) != 0 )
                {
                  v11 = (unsigned int)v11 | 4;
                  v111 = v11;
                }
              }
            }
          }
          v138 = MEMORY[0xFFFFF78000000320];
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x100000000LL) != 0 )
          {
            McTemplateU0p_EtwWriteTransfer(v11, &logsup_c2056, a2);
          }
          if ( a1 && (ActivityIdThread = *(_OWORD **)(a1 + 112)) != 0LL
            || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v11)) != 0LL )
          {
            *(_OWORD *)&Resource[232] = *ActivityIdThread;
            ActivityIdThread = &Resource[232];
            v21 = &Resource[232];
          }
          else
          {
            v21 = 0LL;
          }
          *(_QWORD *)&Resource[224] = ActivityIdThread;
          v141 = v21;
          v134 = IoSetActivityIdThread(v21);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x60000) != 0 )
          {
            if ( !v108 )
              NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), v107);
            if ( v7 )
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) == 0 )
                goto LABEL_67;
              v24 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_START;
            }
            else
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) == 0 )
                goto LABEL_67;
              v24 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_START;
            }
            McTemplateK0phh_EtwWriteTransfer(
              v22,
              v24,
              *(const GUID **)&Resource[224],
              v23,
              *(_WORD *)(a1 + 384),
              v107[0]);
          }
LABEL_67:
          v25 = *(_QWORD *)(a2 + 40);
          if ( v25 )
          {
            NtfsAcquireResourceShared(v22, v25, 1u);
            ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
            v26 = *(_QWORD *)(a2 + 1976);
            if ( v26 == a2 + 1976 )
              v132 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL);
            else
              v132 = *(_QWORD *)(*(_QWORD *)(v26 - 24) + 288LL);
            v126 = v132;
            ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
            v27 = *(_QWORD *)(a2 + 40);
            if ( *(_WORD *)v27 == 1794 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v27 + 104) + 64LL));
            else
              ExReleaseResourceLite(*(PERESOURCE *)(v27 + 8));
          }
          else
          {
            v132 = v126;
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
          v103 = 1;
          if ( (v16 & 1) != 0 )
          {
            v127 = 0LL;
            RestartTableIndex = 0;
            memset(v153, 0, sizeof(v153));
            v154 = 0LL;
            v155 = 0LL;
            v142[0] = v153;
            v142[1] = 56LL;
            RestartTableIndex = NtfsAllocateRestartTableIndex(a1, a2 + 1064);
            v127 = 0LL;
            LfsGetActiveLsnRange(*(_QWORD *)(a2 + 232), (__int64)&v154 + 8, (__int64)&v155);
            LfsWrite(
              *(_QWORD *)(a2 + 232),
              1,
              (int)v142,
              v28,
              (__int64)&RestartTableIndex,
              v127,
              v127,
              0,
              v16 & 3,
              0LL,
              (__int64)&v127);
            NtfsFreeRestartTableIndex(a1, a2 + 1064, RestartTableIndex);
            NtfsCommitCurrentTransaction(a1);
          }
          LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
          *((_QWORD *)&v146 + 1) = LastLsn;
          v124 = LastLsn;
          v117 = LastLsn;
          ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
          ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
          v103 = 0;
          if ( a4 )
          {
            v31 = *(_DWORD *)(a2 + 4864) + 1;
            *(_DWORD *)(a2 + 4864) = v31;
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x100000000LL) != 0 )
            {
              McTemplateU0pd_EtwWriteTransfer(v30, &logsup_c2268, a2, v31);
            }
            if ( a5 )
            {
              NtfsAcquireAllFiles(a1, a2, 7);
              v105 = 1;
            }
            else
            {
              v32 = 0;
              NtfsAcquireSharedVcb(a1, a2, 1);
              v101 = 1;
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
              *(_BYTE *)(a2 + 1281) = 1;
              if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
              {
                KeClearEvent((PRKEVENT)(a2 + 1400));
                v32 = 1;
              }
              ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
              if ( v32 )
                KeWaitForSingleObject((PVOID)(a2 + 1400), Executive, 0, 0, 0LL);
            }
            if ( NtfsIsVcbAvailableForThisRequest(a1, a2) )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
              v102 = 1;
              LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 1LL, 4294959104LL);
              if ( a5 )
              {
                NtfsFlushVolume((_DWORD *)a1, a2, 1u);
                for ( i = NtfsGetFirstRestartTable(a2 + 832); i; i = NtfsGetNextRestartTable(a2 + 832, (__int64)i) )
                  NtfsFreeAttributeEntry(a1, a2, (__int64)i);
              }
              else
              {
                NtfsFlushLsnStreams(a1, a2, 1u, 0, &v102);
              }
              *(_DWORD *)(a2 + 572) |= 4u;
              while ( 1 )
              {
                v34 = *(_QWORD **)(a2 + 4928);
                if ( v34 == (_QWORD *)(a2 + 4928) )
                  break;
                v39 = *v34;
                v40 = (_QWORD *)v34[1];
                if ( *(_QWORD **)(*v34 + 8LL) != v34 || (_QWORD *)*v40 != v34 )
                  __fastfail(3u);
                *v40 = v39;
                *(_QWORD *)(v39 + 8) = v40;
                ExFreePoolWithTag(v34, 0);
              }
              v35 = 1;
              if ( *(_DWORD *)(a2 + 4892) > 1u )
                v35 = *(_DWORD *)(a2 + 4892);
              InitializeNewTable(0x28u, 8u, v35 >= 2, (__int64)v144);
              v36 = v144[26];
              v119 = (PVOID)v144[26];
              if ( v35 < 2 )
                InitializeNewTable(0x28u, 5u, 0, (__int64)v144);
              else
                InitializeNewTable(0x30u, 5u, 1u, (__int64)v144);
              v37 = v144[26];
              PoolWithTag = (PVOID)v144[26];
              ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
              *(_QWORD *)(a2 + 1040) = v36;
              v119 = 0LL;
              if ( v35 != *(_DWORD *)(a2 + 4892) )
                NtfsUpdateOatVersion(a2, v35);
              NtfsCommitCurrentTransaction(a1);
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
              v103 = 1;
              ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
              *(_QWORD *)(a2 + 1272) = v37;
              PoolWithTag = 0LL;
              ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
              ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
              v103 = 0;
              *((_QWORD *)&v146 + 1) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
              v38 = QuadPart;
LABEL_250:
              if ( v38 )
              {
                if ( (__int64)v38 < LastLsn )
                  LastLsn = (__int64)v38;
                v124 = LastLsn;
              }
              *(_QWORD *)&v146 = *(unsigned int *)(a2 + 4892);
              *((_QWORD *)&v150 + 1) = *(_QWORD *)(a2 + 1320);
              *(_QWORD *)&v151 = *(unsigned int *)(a2 + 356);
              *((_QWORD *)&v151 + 1) = *(_QWORD *)(a2 + 1944);
              *(_QWORD *)&v152 = *(_QWORD *)(a2 + 1952);
              v122 = *(_QWORD *)(a2 + 40);
              if ( v122 )
              {
                v95 = v132;
                *(_QWORD *)(a2 + 1936) = v132;
                *(_QWORD *)&v150 = v95;
              }
              *(_QWORD *)(a2 + 824) = LastLsn;
              *(_QWORD *)(a2 + 1056) = LastLsn;
              *((_QWORD *)&v152 + 1) = LastLsn;
              LfsWriteRestartArea(*(_QWORD *)(a2 + 232), 0x70u, (__int64)&v146, v111, (unsigned __int64 *)(a2 + 824));
              if ( (*(_DWORD *)(a1 + 16) & 0x200) != 0 )
                _InterlockedExchange64((volatile __int64 *)(a2 + 7392), qword_140099D90);
              v7 = a4;
              if ( a4 )
              {
                *(_DWORD *)(a2 + 4856) = *(_DWORD *)(a2 + 4852);
                *(_DWORD *)(a2 + 4860) = 0;
                *(_QWORD *)(a2 + 1336) = 0LL;
                *(_QWORD *)(a2 + 1056) = *(_QWORD *)(a2 + 824);
                LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2LL, 8304LL);
                *(_DWORD *)(a2 + 5360) = 32;
              }
              *(_QWORD *)(a2 + 1304) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
              v119 = v121;
              goto LABEL_261;
            }
LABEL_207:
            v7 = a4;
            goto LABEL_261;
          }
          Context2 = 0LL;
          *(_OWORD *)Object = 0LL;
          v137 = 0LL;
          v129 = 0LL;
          v110 = 0;
          ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1064), 1u);
          ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1168), 1u);
          v103 = 1;
          FirstRestartTable = NtfsGetFirstRestartTable(a2 + 1064);
          v131 = (char *)FirstRestartTable;
          while ( FirstRestartTable )
          {
            v42 = *((_QWORD *)FirstRestartTable + 1);
            if ( v42 )
            {
              if ( v42 < LastLsn )
                LastLsn = *((_QWORD *)FirstRestartTable + 1);
              v124 = LastLsn;
            }
            FirstRestartTable = NtfsGetNextRestartTable(a2 + 1064, (__int64)FirstRestartTable);
            v131 = (char *)FirstRestartTable;
          }
          if ( *(_DWORD *)(a2 + 1296) )
          {
            if ( *(_QWORD *)(a2 + 1288) < LastLsn )
              LastLsn = *(_QWORD *)(a2 + 1288);
            v124 = LastLsn;
          }
          v117 = LastLsn;
          v43 = *(unsigned __int16 **)(a2 + 1272);
          if ( v43[2] )
          {
            PoolWithTag = ExAllocatePoolWithTag(
                            (POOL_TYPE)(PoolType | 0x10),
                            *v43 * (unsigned int)v43[1] + 24,
                            0x4C46744Eu);
            memmove(
              PoolWithTag,
              *(const void **)(a2 + 1272),
              **(unsigned __int16 **)(a2 + 1272) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 1272) + 2LL)
            + 24);
            HIDWORD(v149) = **(unsigned __int16 **)(a2 + 1272) * *(unsigned __int16 *)(*(_QWORD *)(a2 + 1272) + 2LL)
                          + 24;
          }
          ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
          ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
          v103 = 0;
          v44 = *(_DWORD *)(a2 + 4892);
          v45 = 44;
          if ( v44 )
            v45 = 40;
          NtfsInitializeRestartTable(
            v45 + 8 * (*(_DWORD *)(a2 + 404) - 1),
            *(_DWORD *)(a2 + 5360),
            v44 >= 2,
            0,
            (PERESOURCE)Resource);
          ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
          v104 = 1;
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
          v102 = 1;
          if ( *(_DWORD *)(a2 + 4892) < 2u )
          {
            v18 = NtfsCalculateNamedBytes(v46, a2);
            v114 = v18;
          }
          Object[0] = 0LL;
          *(_QWORD *)&v137 = 0LL;
          Context2 = (unsigned __int64)Resource;
          Object[1] = (PVOID)0x7FFFFFFFFFFFFFFFLL;
          *((_QWORD *)&v137 + 1) = &v112;
          CcGetDirtyPages(*(PVOID *)(a2 + 232), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, (PVOID)a1, &Context2);
          v38 = Object[1];
          QuadPart = Object[1];
          if ( (_BYTE)v137 )
          {
            v99 = *(_DWORD *)(a2 + 4876) + 1;
            *(_DWORD *)(a2 + 4876) = v99;
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x100000000LL) != 0 )
            {
              McTemplateU0pd_EtwWriteTransfer(v47, &logsup_c2710, a2, v99);
            }
            if ( Object[0] )
            {
              ObfDereferenceObject(Object[0]);
              Object[0] = 0LL;
            }
            *(_DWORD *)(a1 + 384) = 1;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x160AA8u);
            NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1444520LL);
          }
          v48 = *(_DWORD *)(a2 + 4868) + 1;
          *(_DWORD *)(a2 + 4868) = v48;
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x100000000LL) != 0 )
          {
            McTemplateU0pd_EtwWriteTransfer(v47, &logsup_c2734, a2, v48);
          }
          *(_DWORD *)(a2 + 5360) = (*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) & 0xFFE0) + 32;
          if ( v38 == *(PVOID *)(a2 + 1328) )
          {
            ExReleaseResourceLite((PERESOURCE)(a2 + 832));
            v102 = 0;
            if ( Object[0] )
            {
              IoStatus = 0LL;
              FileOffset.QuadPart = 0LL;
              v49 = *((_QWORD *)Object[0] + 3);
              v50 = *(unsigned __int16 **)(Context2 + 208);
              if ( (v50[3] & 1) != 0 )
                v51 = (unsigned int)*v50 * (DWORD2(Context2) - 1) + 24LL;
              else
                v51 = DWORD2(Context2);
              v52 = (__int64)v50 + v51;
              v129 = (_DWORD *)v52;
              if ( *(_DWORD *)(a2 + 4892) )
                v53 = *(_QWORD *)(v52 + 16);
              else
                v53 = *(_QWORD *)(v52 + 20);
              FileOffset.QuadPart = v53;
              v54 = *(_DWORD *)(v52 + 8);
              if ( v49 == *(_QWORD *)(a2 + 40) )
              {
                v52 = v53 + *(_QWORD *)(a2 + 1952);
                FileOffset.QuadPart = v52;
              }
              v55 = *(_DWORD *)(a2 + 4888) + 1;
              *(_DWORD *)(a2 + 4888) = v55;
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x100000000LL) != 0 )
              {
                McTemplateU0pd_EtwWriteTransfer(v52, &logsup_c2819, a2, v55);
              }
              LOBYTE(v53) = 1;
              v56 = NtfsAcquireScbForLazyWrite(v49, v53);
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x100000000LL) != 0 )
              {
                McTemplateU0pp_EtwWriteTransfer(
                  *(_QWORD *)(v49 + 184),
                  &logsup_c2828,
                  a2,
                  *(_QWORD *)(*(_QWORD *)(v49 + 184) + 8LL) & 0xFFFFFFFFFFFFLL);
              }
              CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v49 + 288) + 16LL), &FileOffset, v54, &IoStatus);
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x100000000LL) != 0 )
              {
                McTemplateU0pp_EtwWriteTransfer(v57, &logsup_c2837, a2, Object[0]);
              }
              if ( v56 )
                NtfsReleaseScbFromLazyWrite(v49);
              ObfDereferenceObject(Object[0]);
              v7 = 0;
LABEL_261:
              if ( v104 )
              {
                if ( *(_QWORD *)&Resource[208] )
                {
                  ExFreePoolWithTag(*(PVOID *)&Resource[208], 0);
                  *(_QWORD *)&Resource[208] = 0LL;
                }
                if ( Resource[216] )
                {
                  ExDeleteResourceLite((PERESOURCE)Resource);
                  ExDeleteResourceLite((PERESOURCE)&Resource[104]);
                  Resource[216] = 0;
                }
              }
              if ( v102 )
                ExReleaseResourceLite((PERESOURCE)(a2 + 832));
              if ( v103 )
              {
                ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
                ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
              }
              if ( v120 )
                ExFreePoolWithTag(v120, 0);
              if ( v121 )
                ExFreePoolWithTag(v121, 0);
              if ( PoolWithTag )
                ExFreePoolWithTag(PoolWithTag, 0);
              v96 = v119;
              if ( v119 )
                ExFreePoolWithTag(v119, 0);
              if ( *(_DWORD *)(a1 + 24) )
              {
                ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
                NtfsFreeRestartTableIndex(a1, a2 + 1064, *(_DWORD *)(a1 + 24));
                ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
                *(_DWORD *)(a1 + 24) = 0;
              }
              if ( v105 )
                NtfsReleaseAllFiles(a1, a2, 6);
              if ( v101 )
              {
                if ( v7 )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
                  *(_BYTE *)(a2 + 1281) = 0;
                  ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
                }
                NtfsReleaseVcb(a1, a2);
                v101 = 0;
              }
              if ( !a3 && (!v122 || v7) )
                NtfsReleaseCheckpointSynchronization((__int64)v96, a2, 19);
              if ( v106 )
                KeSetPriorityThread(KeGetCurrentThread(), Priority);
              if ( v7 )
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) == 0 )
                  goto LABEL_298;
                v97 = &NTFS_CLEAN_CHECKPOINT_COMPLETE;
              }
              else
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) == 0 )
                  goto LABEL_298;
                v97 = &NTFS_PERIODIC_CHECKPOINT_COMPLETE;
              }
              LODWORD(Timeout) = v112;
              McTemplateK0pq_EtwWriteTransfer(
                (__int64)v96,
                (__int64)v97,
                *(__int64 *)&Resource[224],
                v19,
                (__int64)Timeout);
LABEL_298:
              IoClearActivityIdThread(v134);
              if ( a3 || (v101 = NtfsAcquireSharedVcb(a1, a2, 0)) != 0 && (*(_DWORD *)(a2 + 4) & 0x21) == 1 )
              {
                v98 = IoSetActivityIdThread(*(_QWORD *)&Resource[224]);
                NtfsFreeRecentlyDeallocated(a1, a2, &v117, 0LL);
                IoClearActivityIdThread(v98);
              }
              if ( v101 )
                NtfsReleaseVcb(a1, a2);
              if ( !v7 && v122 && !a3 )
                NtfsTrimUsnJournal(a1, *(_QWORD *)(a2 + 40), 0, 0LL);
              return;
            }
            goto LABEL_207;
          }
          if ( Object[0] )
            ObfDereferenceObject(Object[0]);
          if ( v38 != (PVOID)0x7FFFFFFFFFFFFFFFLL )
            *(_QWORD *)(a2 + 1328) = v38;
          if ( v38 )
          {
            if ( (__int64)v38 < *(_QWORD *)(a2 + 1056) )
              v38 = *(PVOID *)(a2 + 1056);
            QuadPart = v38;
          }
          NextRestartTable = NtfsGetFirstRestartTable((__int64)Resource);
          v60 = (__int64)NextRestartTable;
          v129 = NextRestartTable;
          v61 = (int)NextRestartTable;
          v62 = NextRestartTable;
          while ( NextRestartTable )
          {
            if ( v62[2] )
            {
              v63 = *(unsigned __int16 **)(a2 + 1040);
              if ( (v63[3] & 1) != 0 )
                v64 = (unsigned int)*v63 * (NextRestartTable[1] - 1) + 24LL;
              else
                v64 = (unsigned int)NextRestartTable[1];
              v65 = (char *)v63 + v64;
              v65[12] = 1;
              *(_DWORD *)(v60 + 4) = *(_DWORD *)(*((_QWORD *)v65 + 4) + 16LL);
              v66 = *(_QWORD *)(*((_QWORD *)v65 + 4) + 24LL);
              v142[2] = v66;
              if ( v66 == *(_QWORD *)(a2 + 40) )
              {
                v67 = *(_QWORD *)(a2 + 1952);
                if ( *(_DWORD *)(a2 + 4892) )
                  *(_QWORD *)(v60 + 16) += v67;
                else
                  *(_QWORD *)(v60 + 20) += v67;
              }
              v68 = (unsigned int)(v62[2] + *(_DWORD *)(a2 + 480)) >> *(_DWORD *)(a2 + 488);
              *(_DWORD *)(v60 + 12) = v68;
              if ( *(_DWORD *)(a2 + 4892) )
              {
                if ( *(_QWORD *)(v60 + 24) < (__int64)v38 )
                  *(_QWORD *)(v60 + 24) = v38;
                v69 = *(__int64 *)(v60 + 16) >> *(_DWORD *)(a2 + 488);
                *(_QWORD *)(v60 + 16) = v69;
                v70 = (_QWORD *)(v60 + 32);
              }
              else
              {
                *(_DWORD *)(v60 + 16) = 0;
                if ( *(_QWORD *)(v60 + 28) < (__int64)v38 )
                  *(_QWORD *)(v60 + 28) = v38;
                v69 = *(__int64 *)(v60 + 20) >> *(_DWORD *)(a2 + 488);
                *(_QWORD *)(v60 + 20) = v69;
                v70 = (_QWORD *)(v60 + 36);
              }
              LookupLcns(a1, v66, v69, v68, 0, v70);
            }
            else
            {
              if ( (v59[3] & 1) != 0 )
                v71 = (v61 - (int)v59 - 24) / (unsigned int)*v59 + 1;
              else
                v71 = (_DWORD)NextRestartTable - *(_DWORD *)&Resource[208];
              NtfsFreeRestartTableIndex(a1, (__int64)Resource, v71);
            }
            NextRestartTable = NtfsGetNextRestartTable((__int64)Resource, v60);
            v60 = (__int64)NextRestartTable;
            v62 = NextRestartTable;
            v129 = NextRestartTable;
            v61 = (int)NextRestartTable;
            v59 = *(unsigned __int16 **)&Resource[208];
          }
          if ( (*(_DWORD *)(a2 + 572) & 0x20) != 0 && *((_QWORD *)&v146 + 1) == *(_QWORD *)(a2 + 1304) && !v59[2] )
          {
            ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1064), 1u);
            v72 = *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL);
            ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
            if ( !v72 )
            {
              if ( *((_QWORD *)&v146 + 1) == v117 )
              {
                memset(v156, 0, sizeof(v156));
                v157 = 0LL;
                v158 = 0LL;
                v159 = 0LL;
                v125 = 80;
                LfsQueryLogFileInformation(*(_QWORD *)(a2 + 232), v156, &v125);
                v73 = *((_QWORD *)&v157 + 1);
                if ( (__int64)v158 < *((__int64 *)&v157 + 1)
                  && (*(_DWORD *)(a2 + 4) & 0x20) == 0
                  && (int)NtfsFlushDiskCache(*(_QWORD *)(a2 + 216)) >= 0 )
                {
                  LfsSetDurableLsn(*(_QWORD *)(a2 + 232), v73);
                  ++v117;
                }
              }
              if ( !v102 )
              {
                ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
                v102 = 1;
              }
              v74 = *(_QWORD *)(a2 + 1040);
              if ( !*(_WORD *)(v74 + 4) && *(_WORD *)(v74 + 2) > 0x10u )
              {
                InitializeNewTable(0x28u, 8u, *(_DWORD *)(a2 + 4892) >= 2u, (__int64)v144);
                ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
                *(_QWORD *)(a2 + 1040) = v144[26];
                if ( *(_QWORD *)(a2 + 4920) != a2 + 832 )
                {
                  InitializeNewTable(0x2Cu, 8u, 0, (__int64)v144);
                  ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4920) + 208LL), 0);
                  *(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) = v144[26];
                }
              }
              ExReleaseResourceLite((PERESOURCE)(a2 + 832));
              v102 = 0;
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
              v103 = 1;
              if ( !*(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
              {
                LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2LL, 8304LL);
                if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 2LL) > 0xAu )
                {
                  v75 = 48;
                  if ( *(_DWORD *)(a2 + 4892) < 2u )
                    v75 = 40;
                  InitializeNewTable(v75, 5u, *(_DWORD *)(a2 + 4892) >= 2u, (__int64)v144);
                  ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
                  *(_QWORD *)(a2 + 1272) = v144[26];
                }
              }
              goto LABEL_207;
            }
          }
          *(_DWORD *)(a2 + 572) &= ~0x20u;
          if ( v18 )
          {
            v114 = v18 + 4;
            v76 = v18 + 4;
            v77 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v18 + 4), 0x4C46744Eu);
            v120 = v77;
            memset(v77, 0, v76);
            v130 = v77;
          }
          else
          {
            v77 = v130;
          }
          for ( j = NtfsGetFirstRestartTable(a2 + 832); j; j = NtfsGetNextRestartTable(a2 + 832, (__int64)j) )
          {
            v79 = 0;
            v109 = 0;
            if ( !*((_BYTE *)j + 12) && !*(_QWORD *)(*((_QWORD *)j + 4) + 24LL) )
            {
              NtfsFreeAttributeEntry(a1, a2, (__int64)j);
              v79 = 1;
              v109 = 1;
            }
            if ( *(_DWORD *)(a2 + 4892) < 2u && !v79 )
            {
              v80 = *((_QWORD *)j + 4);
              if ( *(_WORD *)(v80 + 32) )
              {
                *v77 = *(_WORD *)(v80 + 16);
                v77[1] = *(_WORD *)(*((_QWORD *)j + 4) + 32LL);
                memmove(
                  v77 + 2,
                  *(const void **)(*((_QWORD *)j + 4) + 40LL),
                  *(unsigned __int16 *)(*((_QWORD *)j + 4) + 32LL));
                v77[((unsigned __int64)(unsigned __int16)v77[1] >> 1) + 2] = 0;
                v77 = (_WORD *)((char *)v77 + (unsigned __int16)v77[1] + 6);
                v130 = v77;
              }
            }
          }
          if ( v120 )
            *(_DWORD *)v77 = 0;
          if ( *(_DWORD *)(a2 + 4892) >= 2u )
          {
            ExReleaseResourceLite((PERESOURCE)(a2 + 832));
            v102 = 0;
          }
          else
          {
            if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) + 4LL) )
            {
              IsEnabledDeviceUsageNoInline = Feature_3916057915__private_IsEnabledDeviceUsageNoInline();
              v82 = *(__int64 **)(*(_QWORD *)(a2 + 4920) + 208LL);
              v83 = IsEnabledDeviceUsageNoInline == 0;
              v84 = *(unsigned __int16 *)v82;
              if ( v83 )
              {
                *(LARGE_INTEGER *)&v147 = NtfsWriteLog(
                                            a1,
                                            *(_QWORD *)(a2 + 48),
                                            0LL,
                                            29,
                                            v82,
                                            v84 * (unsigned int)*((unsigned __int16 *)v82 + 1) + 24,
                                            0,
                                            0LL,
                                            0,
                                            0LL,
                                            0,
                                            0,
                                            0);
              }
              else
              {
                v118 = 0;
                v139 = 0LL;
                v85 = v84 * *((unsigned __int16 *)v82 + 1) + 24;
                v86 = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)528, v85, 0x4C46744Eu);
                v121 = v86;
                memmove(v86, *(const void **)(*(_QWORD *)(a2 + 4920) + 208LL), v85);
                if ( *(_DWORD *)(a2 + 4892) )
                {
                  v87 = v86 + 12;
                  v139 = v86 + 12;
                  for ( k = 0; ; ++k )
                  {
                    v118 = k;
                    if ( k >= v86[1] )
                      break;
                    *((_QWORD *)v87 + 4) = 0LL;
                    v87 = (unsigned __int16 *)((char *)v87 + *v86);
                    v139 = v87;
                  }
                }
                *(LARGE_INTEGER *)&v147 = NtfsWriteLog(
                                            a1,
                                            *(_QWORD *)(a2 + 48),
                                            0LL,
                                            29,
                                            (__int64 *)v86,
                                            v85,
                                            0,
                                            0LL,
                                            0,
                                            0LL,
                                            0,
                                            0,
                                            0);
                ExFreePoolWithTag(v86, 0);
                v121 = 0LL;
              }
              LODWORD(v149) = **(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL)
                            * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) + 2LL)
                            + 24;
              v110 = 1;
            }
            ExReleaseResourceLite((PERESOURCE)(a2 + 832));
            v102 = 0;
            v89 = v114;
            if ( v114 )
            {
              *((LARGE_INTEGER *)&v147 + 1) = NtfsWriteLog(
                                                a1,
                                                *(_QWORD *)(a2 + 48),
                                                0LL,
                                                30,
                                                (__int64 *)v120,
                                                v114,
                                                0,
                                                0LL,
                                                0,
                                                0LL,
                                                0,
                                                0,
                                                0);
              DWORD1(v149) = v89;
              v90 = 1;
              v110 = 1;
LABEL_237:
              if ( *(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
              {
                *(LARGE_INTEGER *)&v148 = NtfsWriteLog(
                                            a1,
                                            *(_QWORD *)(a2 + 48),
                                            0LL,
                                            31,
                                            *(__int64 **)&Resource[208],
                                            (unsigned __int16)**(_WORD **)&Resource[208]
                                          * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                                          + 24,
                                            0,
                                            0LL,
                                            0,
                                            0LL,
                                            0,
                                            0,
                                            0);
                DWORD2(v149) = (unsigned __int16)**(_WORD **)&Resource[208]
                             * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                             + 24;
                v90 = 1;
                v110 = 1;
              }
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
              v103 = 1;
              *(_DWORD *)(a2 + 572) &= ~4u;
              if ( PoolWithTag )
              {
                *((LARGE_INTEGER *)&v148 + 1) = NtfsWriteLog(
                                                  a1,
                                                  *(_QWORD *)(a2 + 48),
                                                  0LL,
                                                  32,
                                                  (__int64 *)PoolWithTag,
                                                  SHIDWORD(v149),
                                                  0,
                                                  0LL,
                                                  0,
                                                  0LL,
                                                  0,
                                                  0,
                                                  0);
                v90 = 1;
                v110 = 1;
              }
              v91 = *(unsigned __int16 **)(a2 + 1272);
              if ( v91[2] <= v90 )
              {
                v92 = *(unsigned int *)(a1 + 24);
                if ( (_DWORD)v92 )
                {
                  if ( (v91[3] & 1) != 0 )
                    v92 = (unsigned int)*v91 * ((_DWORD)v92 - 1) + 24LL;
                  v131 = (char *)v91 + v92;
                  v93 = (unsigned int)(*(_DWORD *)((char *)v91 + v92 + 32) + 2);
                  v94 = (unsigned int)(*((_DWORD *)v131 + 9) + 8304);
                }
                else
                {
                  v93 = 2LL;
                  v94 = 8304LL;
                }
                LfsResetUndoTotal(*(_QWORD *)(a2 + 232), v93, v94);
                if ( !*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
                  *(_DWORD *)(a2 + 572) |= 0x20u;
              }
              ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
              ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
              v103 = 0;
              goto LABEL_250;
            }
          }
          v90 = v110;
          goto LABEL_237;
        }
      }
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    return;
  }
  while ( 1 )
  {
    v14 = v12 & 2;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    if ( !v7 )
      break;
    v15 = KeWaitForSingleObject((PVOID)(a2 + 632), Executive, 0, 0, 0LL);
    if ( v15 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v15 < 0xFFFFFFED
        && v15 != -1073741802
        && (unsigned int)(v15 + 2147483643) > 1
        && v15 != -1073741807
        && v15 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v15, 0x16074Cu);
      }
      NtfsRaiseStatusInternal(a1, v15, 0, 0, 1443660LL);
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    if ( v14 && (*(_BYTE *)(a2 + 572) & 4) != 0 )
      a7 = 0LL;
    v12 = *(_DWORD *)(a2 + 572);
    v7 = a4;
    if ( (v12 & 0x12) == 0 )
      goto LABEL_18;
  }
}
