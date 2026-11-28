/*
 * XREFs of NtfsChangeVolumeSize @ 0x1400D4220
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000FE50 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x140010B90 (NtfsAddNtfsMcbEntry.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsTelemetryGuard @ 0x14001ED80 (NtfsTelemetryGuard.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x140027450 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x14002A660 (NtfsNormalizeAndCleanupTransaction.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F918 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041124 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledDeviceUsageNoInline @ 0x140046C28 (Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledDeviceUsageNoInline.c)
 *     McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qtqzr16hhxxxx_EtwWriteTransfer @ 0x1400493D8 (McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qtqzr16hhxxxx_EtwWriteTransfer.c)
 *     McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qtqzr16hhxxxxhqd_EtwWriteTransfer @ 0x140049650 (McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qtqzr16hhxxxxhqd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsModifyBitsInBitmap @ 0x1400C3418 (NtfsModifyBitsInBitmap.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1400CE848 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWriteBootSector @ 0x1400D245C (NtfsWriteBootSector.c)
 *     NtfsTelemetryVolumeSizeChange @ 0x14010280C (NtfsTelemetryVolumeSizeChange.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDeleteAllocation @ 0x14013C570 (NtfsDeleteAllocation.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FBA8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAllocateDiskFullContext @ 0x140171C84 (NtfsAllocateDiskFullContext.c)
 *     NtfsRunIsClearOrSet @ 0x140172470 (NtfsRunIsClearOrSet.c)
 *     NtfsSetTPMap @ 0x140172AC0 (NtfsSetTPMap.c)
 *     NtfsRemoveCachedRun @ 0x140175340 (NtfsRemoveCachedRun.c)
 *     NtfsScanEntireBitmap @ 0x140176C00 (NtfsScanEntireBitmap.c)
 *     NtfsUpdateTieringInfo @ 0x14017D998 (NtfsUpdateTieringInfo.c)
 *     NtfsGetDiskGeometry @ 0x14018702C (NtfsGetDiskGeometry.c)
 *     NtfsAddAllocation @ 0x1401965F0 (NtfsAddAllocation.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0C68 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     LfsFlushToLsn @ 0x1401F9550 (LfsFlushToLsn.c)
 *     NtfsPurgeCacheSection @ 0x140207CDC (NtfsPurgeCacheSection.c)
 *     NtfsWriteBytes @ 0x1402146E8 (NtfsWriteBytes.c)
 *     NtfsSetCcFileSizes @ 0x140224690 (NtfsSetCcFileSizes.c)
 *     NtfsAcquireAllFiles @ 0x14022A930 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x14022AD64 (NtfsReleaseAllFiles.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14022F840 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAddSparseAllocation @ 0x140232D84 (NtfsAddSparseAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1402330B0 (NtfsAddAttributeAllocation.c)
 *     NtfsRepairGetVolumeId @ 0x1402370F0 (NtfsRepairGetVolumeId.c)
 *     NtfsReadBootSector @ 0x140267F68 (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x140285548 (NtfsIsBootSectorNtfs.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1402A89C8 (NtfsTelemetryFillVcbVolumeState.c)
 */

__int64 __fastcall NtfsChangeVolumeSize(__int64 a1, unsigned __int64 a2, char a3)
{
  __int64 v5; // rdi
  __int64 v6; // r14
  __int64 v7; // r12
  __int64 v8; // rcx
  int ActivityIdIrp; // eax
  _BYTE *v10; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v12; // r15
  unsigned int v13; // eax
  unsigned int v14; // r8d
  __int64 v15; // rsi
  unsigned int v16; // ebx
  unsigned int v17; // r8d
  __int64 v18; // r8
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned int IsClearOrSet; // ebx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // r15
  __int64 v28; // r9
  int v29; // eax
  __int64 v30; // rcx
  int v31; // edx
  signed __int64 v32; // r8
  signed __int64 v33; // r9
  int v34; // ebx
  __int64 v35; // rbx
  __int64 v36; // r8
  __int64 v37; // r15
  __int64 v38; // r12
  __int64 v39; // rax
  _QWORD *v40; // r9
  signed __int64 v41; // r15
  char v42; // cl
  __int64 v43; // r12
  __int64 v44; // r13
  __int64 v45; // r12
  int v46; // r9d
  int *v47; // rdx
  int v48; // edx
  signed __int64 *v49; // rcx
  signed __int64 v50; // r8
  int v51; // eax
  _QWORD *v52; // rcx
  int v53; // edx
  signed __int64 v54; // rcx
  signed __int64 v55; // r8
  __int64 v56; // r9
  __int64 v57; // r8
  __int64 v58; // rdx
  __int64 v59; // r13
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // rcx
  ULONG v62; // ebx
  __int64 v63; // r8
  PVOID v64; // rbx
  unsigned int v65; // r13d
  ULONG v66; // r15d
  __int64 v67; // rdx
  __int64 v68; // r8
  ULONG v69; // ebx
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rdx
  unsigned __int64 v73; // rax
  unsigned __int64 v74; // r8
  ULONG v75; // r14d
  unsigned __int64 v76; // rax
  unsigned int v77; // ebx
  __int64 v78; // r9
  __int64 v79; // r9
  __int64 v80; // rdx
  __int64 v81; // rax
  int v82; // ecx
  __int64 v83; // rdx
  int v84; // r8d
  signed __int64 v85; // rcx
  __int64 v86; // rax
  int v87; // edx
  signed __int64 v88; // r9
  bool v89; // zf
  signed __int64 v90; // r8
  __int64 v91; // rax
  int v92; // edx
  signed __int64 v93; // r8
  signed __int64 v94; // rcx
  bool v95; // zf
  __int64 v96; // rcx
  unsigned __int64 v97; // rax
  __int64 v98; // r9
  char v99; // r15
  _DWORD *v100; // r14
  ULONGLONG v101; // rbx
  char v102; // al
  int v103; // r8d
  ULONGLONG v104; // r12
  int v105; // r13d
  __int128 v106; // rax
  int v107; // ecx
  char v108; // r12
  int v109; // r13d
  int v110; // r15d
  __int128 v111; // rax
  __int64 v112; // rcx
  PVOID v113; // rcx
  __int64 v114; // rcx
  __int64 v116; // rax
  unsigned __int16 v117; // cx
  int v118; // [rsp+130h] [rbp-310h]
  __int64 v119; // [rsp+138h] [rbp-308h]
  char v120; // [rsp+1F8h] [rbp-248h]
  char v121[3]; // [rsp+1F9h] [rbp-247h] BYREF
  unsigned int v122; // [rsp+1FCh] [rbp-244h]
  int v123[2]; // [rsp+200h] [rbp-240h] BYREF
  __int64 v124; // [rsp+208h] [rbp-238h]
  char v125; // [rsp+210h] [rbp-230h]
  char v126; // [rsp+212h] [rbp-22Eh]
  char v127; // [rsp+213h] [rbp-22Dh]
  char v128; // [rsp+214h] [rbp-22Ch]
  char v129; // [rsp+215h] [rbp-22Bh]
  int v130; // [rsp+218h] [rbp-228h]
  _DWORD *v131; // [rsp+220h] [rbp-220h]
  __int16 v132; // [rsp+228h] [rbp-218h]
  ULONG StartingIndex; // [rsp+22Ch] [rbp-214h]
  __int64 v134; // [rsp+230h] [rbp-210h]
  __int64 v135; // [rsp+238h] [rbp-208h] BYREF
  signed __int64 v136; // [rsp+240h] [rbp-200h] BYREF
  int v137[2]; // [rsp+248h] [rbp-1F8h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+250h] [rbp-1F0h]
  unsigned __int64 v139; // [rsp+258h] [rbp-1E8h]
  ULONG v140; // [rsp+260h] [rbp-1E0h]
  signed __int64 v141; // [rsp+268h] [rbp-1D8h]
  __int64 v142; // [rsp+270h] [rbp-1D0h]
  __int64 v143; // [rsp+278h] [rbp-1C8h]
  __int64 v144; // [rsp+280h] [rbp-1C0h]
  unsigned __int64 v145; // [rsp+288h] [rbp-1B8h] BYREF
  LONGLONG v146; // [rsp+290h] [rbp-1B0h]
  unsigned __int64 v147; // [rsp+298h] [rbp-1A8h]
  __int64 v148; // [rsp+2A0h] [rbp-1A0h]
  unsigned __int64 v149; // [rsp+2A8h] [rbp-198h]
  PULONG BitMapBuffer; // [rsp+2B0h] [rbp-190h]
  PVOID P; // [rsp+2B8h] [rbp-188h]
  __int64 v152; // [rsp+2C0h] [rbp-180h]
  _UNICODE_STRING UnicodeString; // [rsp+2C8h] [rbp-178h] BYREF
  int v154[2]; // [rsp+2D8h] [rbp-168h]
  PVOID PoolWithTag; // [rsp+2E0h] [rbp-160h]
  ULONG v156; // [rsp+2E8h] [rbp-158h]
  __int64 v157; // [rsp+2F0h] [rbp-150h]
  _RTL_BITMAP BitMapHeader; // [rsp+2F8h] [rbp-148h] BYREF
  __int64 v159; // [rsp+308h] [rbp-138h]
  __int64 v160; // [rsp+310h] [rbp-130h]
  __int64 v161; // [rsp+318h] [rbp-128h]
  __int64 v162; // [rsp+320h] [rbp-120h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+328h] [rbp-118h] BYREF
  __int64 v164; // [rsp+338h] [rbp-108h]
  __int64 v165; // [rsp+340h] [rbp-100h]
  _QWORD v166[11]; // [rsp+348h] [rbp-F8h] BYREF
  _BYTE v167[24]; // [rsp+3A8h] [rbp-98h] BYREF
  __int128 v168; // [rsp+3C0h] [rbp-80h] BYREF
  __int64 v169; // [rsp+3D0h] [rbp-70h]
  __int64 v170; // [rsp+3D8h] [rbp-68h]
  ULONGLONG v171; // [rsp+3E0h] [rbp-60h] BYREF
  ULONGLONG v172; // [rsp+3E8h] [rbp-58h]
  ULONGLONG v173; // [rsp+3F0h] [rbp-50h]
  ULONGLONG v174; // [rsp+3F8h] [rbp-48h]

  v149 = a2;
  v5 = a1;
  v148 = a1;
  v144 = a1;
  v6 = 0LL;
  v122 = 0;
  *(_QWORD *)v123 = 0LL;
  v162 = 0LL;
  *(_QWORD *)v137 = 0LL;
  v145 = 0LL;
  v152 = 0LL;
  v159 = 0LL;
  v143 = 0LL;
  v146 = 0LL;
  IoStatus = 0LL;
  v168 = 0LL;
  v169 = 0LL;
  LODWORD(v170) = 0;
  v136 = 0LL;
  PoolWithTag = 0LL;
  P = 0LL;
  v126 = 0;
  v125 = 0;
  v127 = 0;
  v120 = 0;
  v128 = 0;
  v7 = 0LL;
  v131 = 0LL;
  BitMapBuffer = 0LL;
  StartingIndex = 0;
  UnicodeString = 0LL;
  v121[0] = 0;
  memset(v167, 0, sizeof(v167));
  LOWORD(v130) = 0;
  v172 = 0LL;
  v173 = 0LL;
  v174 = 0LL;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v171 = UnbiasedInterruptTime;
  v132 = 1;
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, &v167[8]);
    v10 = &v167[8];
    if ( ActivityIdIrp < 0 )
      v10 = 0LL;
    *(_QWORD *)v167 = v10;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v8);
    if ( ActivityIdThread )
    {
      *(_OWORD *)&v167[8] = *ActivityIdThread;
      *(_QWORD *)v167 = &v167[8];
    }
  }
  v12 = *(_QWORD *)(a2 + 184);
  v157 = v12;
  v13 = *(_DWORD *)(v12 + 16);
  if ( a3 )
  {
    if ( v13 < 0x18 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125AD0u);
      NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v14 = 1202897;
LABEL_404:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v14);
      return 3221225485LL;
    }
    v7 = *(_QWORD *)(a2 + 24);
    v131 = (_DWORD *)v7;
    v142 = *(_QWORD *)(v7 + 16);
    LOWORD(v130) = *(_WORD *)v7;
  }
  else
  {
    if ( v13 < 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125AE1u);
      NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v14 = 1202914;
      goto LABEL_404;
    }
    v142 = **(_QWORD **)(a2 + 24);
  }
  if ( (unsigned int)NtfsDecodeFileObject(v5, *(_QWORD *)(v12 + 48), v123, &v162, &v135, &v145, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125AF6u);
    NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v14 = 1202935;
    goto LABEL_404;
  }
  if ( !v145 || !_bittest16((const signed __int16 *)(v145 + 104), 9u) )
  {
    if ( (!v5 || !_bittest((const signed __int32 *)(v5 + 16), 0x14u))
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v116 = *(_QWORD *)(*(_QWORD *)v123 + 248LL);
      v117 = *(_WORD *)(v116 + 6);
      if ( v117 > 0x40u || (v117 & 1) != 0 )
        v117 = 0;
      v161 = v116 + 32;
      McTemplateU0ppwwd_EtwWriteTransfer(v117 >> 1, &fsctrl_c23298, KeGetCurrentThread());
    }
    v16 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 0xC0000022, 0x125B0Du);
    NtfsExtendedCompleteRequestInternal(v5, a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v17 = 1202958;
    goto LABEL_417;
  }
  v15 = *(_QWORD *)v123;
  v124 = *(_QWORD *)v123;
  if ( (*(_DWORD *)(*(_QWORD *)v123 + 4LL) & 0x2000000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(*(_QWORD *)v123 + 6632LL), Executive, 0, 0, 0LL);
    if ( !a3 )
      goto LABEL_45;
    if ( *(_QWORD *)(v7 + 8) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125B2Fu);
      NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v14 = 1202992;
      goto LABEL_404;
    }
    if ( *(_DWORD *)v7 == 1 )
    {
LABEL_45:
      if ( v142 <= 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125B41u);
        NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, a2 != 0, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v14 = 1203010;
        goto LABEL_404;
      }
      v152 = (v142 - 1) * *(unsigned int *)(v15 + 364);
      v6 = v152 >> *(_BYTE *)(v15 + 488);
      v134 = v6;
      if ( v152 < v142 || v6 > 4294967294LL )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125B53u);
        NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, a2 != 0, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v14 = 1203028;
        goto LABEL_404;
      }
    }
    else
    {
      if ( v142 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0x125B5Bu);
        NtfsExtendedCompleteRequestInternal(v5, a2, -1073741811, a2 != 0, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v14 = 1203036;
        goto LABEL_404;
      }
      v134 = 0LL;
    }
    *(_DWORD *)(v5 + 12) |= 1u;
    memset(v166, 0, sizeof(v166));
    LOBYTE(v18) = 1;
    if ( (*(_DWORD *)(v5 + 12) & 0x100) != 0 )
      NtfsAcquireExclusiveVcb(v5, v15, v18);
    else
      NtfsAcquireSharedVcb(v5, v15, v18);
    v129 = 1;
    v135 = *(_QWORD *)(v15 + 88);
    v147 = *(_QWORD *)(v15 + 424);
    v139 = v147;
    v160 = *(_QWORD *)(v15 + 432);
    v172 = KeQueryUnbiasedInterruptTime();
    v132 = 2;
    if ( (*(_DWORD *)(v15 + 4) & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_59:
        v122 = -1073741202;
LABEL_320:
        v15 = *(_QWORD *)v123;
        v124 = *(_QWORD *)v123;
        goto LABEL_321;
      }
      v19 = 1203089;
LABEL_58:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v19);
      goto LABEL_59;
    }
    if ( a3 )
    {
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v15 + 72) + 184LL), 0LL, 9);
      if ( *(_DWORD *)v7 == 1 )
      {
        if ( *(_QWORD *)(v15 + 5368) != 0x7FFFFFFFFFFFFFFFLL && *(_QWORD *)(v12 + 48) != *(_QWORD *)(v15 + 1480) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x80000011, 0x125BC4u);
          v122 = -2147483631;
          goto LABEL_320;
        }
        if ( *(_QWORD *)(v15 + 296) > v6 )
        {
          *(_QWORD *)(v15 + 5368) = v6;
          *(_QWORD *)(v15 + 5376) = v142;
          *(_QWORD *)(v15 + 1480) = *(_QWORD *)(v12 + 48);
          NtfsRemoveCachedRun(v5, v15, *(_QWORD *)(v15 + 5368), *(_QWORD *)(v15 + 296) - *(_QWORD *)(v15 + 5368));
          if ( *(_QWORD *)(v15 + 4960) >= *(_QWORD *)(v15 + 5368) )
            *(_QWORD *)(v15 + 4960) = 0LL;
          goto LABEL_321;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_319;
        v20 = 1203161;
        goto LABEL_318;
      }
      if ( *(_DWORD *)v7 != 2 )
      {
        if ( *(_DWORD *)v7 != 3 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v20 = 1203308;
LABEL_318:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v20);
            goto LABEL_319;
          }
          goto LABEL_319;
        }
        if ( *(_QWORD *)(v12 + 48) != *(_QWORD *)(v15 + 1480) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v20 = 1203269;
            goto LABEL_318;
          }
LABEL_319:
          v122 = -1073741811;
          goto LABEL_320;
        }
        *(_QWORD *)(v15 + 5368) = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v15 + 5376) = 0LL;
        *(_QWORD *)(v15 + 1480) = 0LL;
        NtfsScanEntireBitmap(v5, v15, 10LL);
LABEL_321:
        v99 = a3;
        v100 = v131;
        goto LABEL_322;
      }
      if ( *(_QWORD *)(v12 + 48) != *(_QWORD *)(v15 + 1480) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v20 = 1203229;
          goto LABEL_318;
        }
        goto LABEL_319;
      }
      v6 = *(_QWORD *)(v15 + 5368);
      v134 = v6;
      v142 = *(_QWORD *)(v15 + 5376);
      v152 = (v142 - 1) * *(unsigned int *)(v15 + 364);
      IsClearOrSet = NtfsRunIsClearOrSet(v5, v15, v6, *(_DWORD *)(v15 + 296) - (int)v6, 0, 0LL);
      v122 = IsClearOrSet;
      NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v15 + 72) + 184LL), 0);
      if ( IsClearOrSet == -1073741791 || IsClearOrSet == -1073741267 )
      {
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v15 + 2160)) )
        {
          NtfsReleaseVcb(v5, v15);
          v129 = 0;
          LOBYTE(v22) = 1;
          NtfsAcquireExclusiveVcb(v5, v15, v22);
          v129 = 1;
        }
        if ( (*(_DWORD *)(v15 + 4) & 1) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_59;
          v19 = 1203355;
          goto LABEL_58;
        }
        NtfsAcquireAllFiles(v5, v15, 6LL);
        v125 = 1;
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v5 + 96) + 232LL), NtfsLargeMax);
        if ( !_bittest((const signed __int32 *)(v5 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v23, &fsctrl_c23731, v15);
        }
        LOBYTE(v24) = 1;
        NtfsFreeRecentlyDeallocated(v5, *(_QWORD *)(v5 + 96), &NtfsLargeMax, v24);
        if ( !_bittest((const signed __int32 *)(v5 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v25, &fsctrl_c23740, v15);
        }
        NtfsReleaseAllFiles(v5, v15, 6LL);
        v125 = 0;
        NtfsMarkUnusedContextPreTrimProcessing(v5);
        NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(v5 + 96), 1u);
        NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v15 + 72) + 184LL), 0LL, 9);
        v122 = NtfsRunIsClearOrSet(v5, v15, v6, (unsigned int)*(_QWORD *)(v15 + 296) - (unsigned int)v6, 0, 0LL);
        NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v15 + 72) + 184LL), 0);
      }
      if ( (v122 & 0x80000000) != 0 )
        goto LABEL_321;
    }
    NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v15 + 192) + 184LL), 0LL, 1);
    v26 = v135;
    if ( a3 )
    {
      NtfsAcquireExclusiveScbEx(v5, v135, 0);
      v120 = 1;
      if ( (unsigned __int64)(v6 << *(_BYTE *)(v15 + 488)) < *(_QWORD *)(v26 + 24) )
      {
        NtfsDeleteAllocation(v5, -1, 1, 0);
        goto LABEL_133;
      }
      goto LABEL_132;
    }
    v27 = v6 << *(_BYTE *)(v15 + 488);
    NtfsAcquireExclusiveScbEx(v5, v135, 0);
    v120 = 1;
    v28 = *(_QWORD *)(v26 + 24);
    if ( v27 <= v28 )
    {
LABEL_132:
      NtfsReleaseFcbEx(v5, *(_QWORD *)(v135 + 184), 0);
      v120 = 0;
LABEL_133:
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v15 + 48) + 184LL), 0LL, 1);
      v128 = 1;
      v173 = KeQueryUnbiasedInterruptTime();
      v132 = 3;
      v35 = *(_QWORD *)(v15 + 72);
      *(_QWORD *)v137 = v35;
      LOBYTE(v36) = 1;
      NtfsAcquirePagingResourceExclusive(v5, v35, v36);
      v127 = 1;
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(v35 + 184), 0LL, 9);
      if ( a3 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v15 + 720));
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v15 + 6376));
        v37 = *(_QWORD *)(v15 + 296) - v6;
        v38 = *(_QWORD *)(v15 + 328) + *(_QWORD *)(v15 + 6368) + (*(__int64 *)(v15 + 328) >> 8);
        if ( v37 > *(_QWORD *)(v15 + 304) )
        {
          NtfsAllocateDiskFullContext(v5, v37 << *(_BYTE *)(v15 + 488), 0x27700125D7ALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x125D7Bu);
          v122 = -1073741697;
          v15 = *(_QWORD *)v123;
          v124 = *(_QWORD *)v123;
          v35 = *(_QWORD *)v137;
          v6 = v134;
        }
        if ( v38 >= *(_QWORD *)(v15 + 304) - v37 )
        {
          NtfsAllocateDiskFullContext(v5, v37 << *(_BYTE *)(v15 + 488), 0x27800125D82LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x125D83u);
          v122 = -1073741697;
          v15 = *(_QWORD *)v123;
          v124 = *(_QWORD *)v123;
          v35 = *(_QWORD *)v137;
          v6 = v134;
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v15 + 6376));
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v15 + 720));
        if ( (v122 & 0x80000000) != 0 )
          goto LABEL_321;
      }
      else
      {
        if ( *(_QWORD *)(v15 + 296) > v6 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v20 = 1203606;
            goto LABEL_318;
          }
          goto LABEL_319;
        }
        if ( *(_QWORD *)(v15 + 296) == v6 )
        {
          v122 = 0;
          goto LABEL_321;
        }
      }
      NtfsGetDiskGeometry(v5, *(_QWORD *)(v15 + 224), &v168, &v136);
      v39 = *(unsigned int *)(v15 + 364);
      if ( (_DWORD)v39 != (_DWORD)v168 || v152 + v39 > v136 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v20 = 1203630;
          goto LABEL_318;
        }
        goto LABEL_319;
      }
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v35 + 288) + 16LL), 0LL, 0, &IoStatus);
      NtfsNormalizeAndCleanupTransaction(v5, (NTSTATUS *)&IoStatus.0);
      if ( !(unsigned __int8)NtfsPurgeCacheSection(v5, v35, 0LL, 0LL, 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC000001B, 0x125DC4u);
        NtfsRaiseStatusInternal(v5, -1073741797, 0, 0, 1203652LL);
      }
      NtfsSnapshotScb(v5, v35);
      *(_QWORD *)(*(_QWORD *)(v35 + 496) + 64LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v35 + 496) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
      v41 = (((v6 + 7) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v141 = v41;
      v42 = *(_BYTE *)(v15 + 488);
      v43 = (v41 + *(unsigned int *)(v15 + 480)) >> v42 << v42;
      v164 = v43;
      v44 = *(_QWORD *)(v35 + 24);
      *(_QWORD *)v154 = v44;
      if ( v43 <= v44 )
      {
        *(_QWORD *)(v15 + 296) = 8 * v41;
        if ( v43 < *(__int64 *)v154 )
          NtfsDeleteAllocation(v5, -1, 1, 0);
      }
      else
      {
        v45 = v43 - v44;
        v159 = v45;
        v143 = v45 >> v42;
        v146 = *(_QWORD *)(v15 + 336) + 1LL;
        if ( v146 + (v45 >> v42) > v6 )
          --v146;
        NtfsPreloadAllocationInternal(v5, v35, 0, 0, *(__int64 *)v154 >> v42, 0LL);
        if ( (*(_DWORD *)(v5 + 12) & 0x20000) != 0 )
        {
          if ( *(_QWORD *)(v15 + 8144) )
          {
            v122 = NtfsSetTPMap(v5);
            if ( (v122 & 0x80000000) != 0 )
            {
              if ( NtfsStatusDebugFlags
                && v122 < 0xFFFFFFED
                && v122 != -1073741802
                && v122 + 2147483643 > 1
                && v122 != -1073741807
                && v122 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(v5, v122, 0x125E40u);
              }
              NtfsRaiseStatusInternal(v5, v122, 0, 0, 1203776LL);
            }
          }
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                   v35 + 400,
                                   *(__int64 *)v154 >> *(_BYTE *)(v15 + 488),
                                   v146,
                                   v143,
                                   0,
                                   1u) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v5, 0xC000009A, 0x125E4Bu);
            NtfsRaiseStatusInternal(v5, -1073741670, 0, 0, 1203787LL);
          }
          v126 = 1;
          NtfsWriteBytes(v5, v15, v35, v154[0], 0LL, v45, ((unsigned int)dword_140099978 >> 19) & 4);
          *(_QWORD *)(v15 + 296) = 8 * v41;
          if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                   v5,
                                   *(_QWORD *)(v35 + 184),
                                   (PCUNICODE_STRING)(v35 + 264),
                                   0LL,
                                   0,
                                   0LL,
                                   0,
                                   (__int64)v166)
            && (*(_DWORD *)(v35 + 512) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              v5,
              2,
              1203821,
              v46,
              *(_QWORD *)(v35 + 184) + 8LL,
              *(_QWORD *)(v35 + 184),
              0);
            NtfsAttachRepairInfoPriv(v5, 512, 0LL, (_LIST_ENTRY *)0xA900125E6DLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v5, 0xC0000102, 0x125E6Du);
            NtfsRaiseStatusInternal(
              v5,
              -1073741566,
              *(_QWORD *)(*(_QWORD *)v137 + 184LL) + 8,
              *(_QWORD *)(*(_QWORD *)v137 + 184LL),
              1203821LL);
          }
          NtfsAddAttributeAllocation(v5, 0LL, 0);
          v126 = 0;
        }
        else
        {
          NtfsAddAllocation(v5, v143, 0, 0LL);
          *(_QWORD *)(v15 + 296) = 8 * v41;
          v143 = 0LL;
        }
        NtfsSetCcFileSizes(*(_QWORD *)(v35 + 280), v35, v35 + 24);
      }
      v47 = (int *)(v35 + 200);
      if ( _bittest((const signed __int32 *)(v35 + 200), 9u) )
      {
        v15 = *(_QWORD *)v123;
        v124 = *(_QWORD *)v123;
        v35 = *(_QWORD *)v137;
        v6 = v134;
        v41 = v141;
      }
      v48 = *v47;
      if ( (v48 & 0x20000) != 0 )
      {
        v49 = (signed __int64 *)(v35 + 464);
        v50 = *(_QWORD *)(v35 + 464);
        if ( v50 >= v41 )
        {
          if ( *(_QWORD *)(v35 + 40) > v41 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v35 + 288) + 16LL) )
            {
              v54 = (v41 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v54 < v50 )
              {
                if ( (v48 & 0x200) != 0 )
                {
                  v15 = *(_QWORD *)v123;
                  v124 = *(_QWORD *)v123;
                  v35 = *(_QWORD *)v137;
                  v6 = v134;
                  v41 = v141;
                }
                *(_QWORD *)(v35 + 464) = v54;
              }
            }
            else
            {
              if ( (v48 & 0x200) != 0 && v50 != v41 )
              {
                v15 = *(_QWORD *)v123;
                v124 = *(_QWORD *)v123;
                v35 = *(_QWORD *)v137;
                v6 = v134;
                v41 = v141;
              }
              *v49 = v41;
            }
          }
        }
        else
        {
          if ( (v48 & 0x200) != 0 )
          {
            v15 = *(_QWORD *)v123;
            v124 = *(_QWORD *)v123;
            v35 = *(_QWORD *)v137;
            v6 = v134;
            v41 = v141;
          }
          *v49 = v41;
        }
      }
      *(_QWORD *)(v35 + 40) = v41;
      v51 = *(_DWORD *)(v35 + 200);
      if ( (v51 & 0x20000) == 0 || *(_QWORD *)(v35 + 32) >= v41 )
        goto LABEL_206;
      v40 = (_QWORD *)(v35 + 464);
      v52 = *(_QWORD **)(v35 + 464);
      if ( v41 < (__int64)v52 )
        v52 = (_QWORD *)v41;
      if ( (__int64)v52 <= *(_QWORD *)(v35 + 40) )
      {
LABEL_206:
        *(_QWORD *)(v35 + 32) = v41;
        *(_QWORD *)(v35 + 472) = *(_QWORD *)(v35 + 24);
        LOBYTE(v40) = 1;
        NtfsWriteFileSizes(v5, v35, 0, (_DWORD)v40, 1, 1);
        NtfsSetCcFileSizes(*(_QWORD *)(v35 + 280), v35, v35 + 24);
        if ( !a3 )
        {
          v56 = 8LL * *(_QWORD *)v154;
          if ( *(_QWORD *)(v15 + 296) < 8LL * *(_QWORD *)v154 )
            v56 = *(_QWORD *)(v15 + 296);
          v57 = *(_QWORD *)(v15 + 336);
          if ( v56 != v57 )
            NtfsModifyBitsInBitmap(v5, v15, v57, v56, 22, 21);
          if ( v143 )
            NtfsModifyBitsInBitmap(v5, v15, v146, v146 + v143, 21, 22);
        }
        v165 = 8 * v41;
        if ( 8 * v41 != v6 )
          NtfsModifyBitsInBitmap(v5, v15, v6, 8 * v41, 21, 0);
        if ( (unsigned int)Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledDeviceUsageNoInline() )
        {
          PoolWithTag = ExAllocatePoolWithTag(
                          (POOL_TYPE)528,
                          (unsigned int)(*(_DWORD *)(v15 + 364) + *(_DWORD *)(*(_QWORD *)(v15 + 224) + 152LL)),
                          0x6646744Eu);
          v58 = *(int *)(*(_QWORD *)(v15 + 224) + 152LL);
          P = (PVOID)(~(_DWORD)v58 & ((unsigned __int64)PoolWithTag + v58));
        }
        else
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned int *)(v15 + 364), 0x6646744Eu);
        }
        v59 = v149;
        NtfsReadBootSector(v5, v149, v15, P, 3);
        if ( !(unsigned __int8)NtfsIsBootSectorNtfs(P, v15) )
        {
          v157 = 0xDD00125EFFLL;
          NtfsAttachCorruptionSimple(v5, 1, 2050, 1203967, 0, v118, v119);
          NtfsAttachRepairInfoPriv(v5, 0, 0LL, (_LIST_ENTRY *)0xDD00125EFFLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v5, 0xC0000032, 0x125EFFu);
          NtfsRaiseStatusInternal(v5, -1073741774, 0, 0, 1203967LL);
        }
        if ( *(_QWORD *)(v15 + 8144) )
        {
          v60 = v6 << *(_BYTE *)(v15 + 488);
          v61 = *(_QWORD *)(v15 + 8176);
          StartingIndex = v60 < v61 ? 1 : (v61 != 0) + 1 + (v60 - v61) / *(_QWORD *)(v15 + 8152);
          if ( StartingIndex != *(_DWORD *)(v15 + 8136) )
          {
            v62 = (((StartingIndex + 7) >> 3) + 3) & 0xFFFFFFFC;
            v140 = v62;
            BitMapBuffer = (PULONG)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v62, 0x6646744Eu);
            memset(BitMapBuffer, 0, v62);
          }
        }
        *(_QWORD *)(v15 + 296) = v6;
        v63 = v142;
        *(_QWORD *)(v15 + 432) = v142;
        v142 = --v63;
        *(_QWORD *)(v15 + 424) = v63;
        v64 = P;
        *((_QWORD *)P + 5) = v63;
        NtfsWriteBootSector(v5, v59, v15, v64, 3);
        NtfsCheckpointCurrentTransaction(v5);
        if ( !*(_QWORD *)(v15 + 8144) )
        {
LABEL_262:
          NtfsUpdateTieringInfo(v5);
          NtfsScanEntireBitmap(v5, v15, 10LL);
          LfsFlushToLsn(*(_QWORD *)(v15 + 232), NtfsLargeMax);
          *(_QWORD *)(v15 + 336) = *(_QWORD *)(v15 + 296);
          v80 = *(_QWORD *)(v15 + 296) << *(_BYTE *)(v15 + 488);
          v81 = *(_QWORD *)(v15 + 192);
          v82 = *(_DWORD *)(v81 + 200);
          if ( (v82 & 0x20000) != 0 && *(_QWORD *)(v81 + 24) > v80 && *(_QWORD *)(v81 + 464) > v80 )
          {
            if ( (v82 & 0x200) != 0 )
            {
              v15 = *(_QWORD *)v123;
              v124 = *(_QWORD *)v123;
            }
            *(_QWORD *)(*(_QWORD *)(v15 + 192) + 464LL) = v80;
          }
          *(_QWORD *)(*(_QWORD *)(v15 + 192) + 24LL) = v80;
          v83 = *(_QWORD *)(v15 + 192);
          v84 = *(_DWORD *)(v83 + 200);
          if ( (v84 & 0x20000) == 0 )
            goto LABEL_291;
          v85 = *(_QWORD *)(v83 + 24);
          if ( *(_QWORD *)(v83 + 32) >= v85 )
            goto LABEL_291;
          if ( v85 >= *(_QWORD *)(v83 + 464) )
            v85 = *(_QWORD *)(v83 + 464);
          if ( v85 <= *(_QWORD *)(v83 + 40) )
          {
LABEL_291:
            *(_QWORD *)(*(_QWORD *)(v15 + 192) + 32LL) = *(_QWORD *)(*(_QWORD *)(v15 + 192) + 24LL);
            if ( (*(_DWORD *)(*(_QWORD *)(v15 + 192) + 200LL) & 0x200) != 0 )
            {
              v15 = *(_QWORD *)v123;
              v124 = *(_QWORD *)v123;
            }
            v91 = *(_QWORD *)(v15 + 192);
            v92 = *(_DWORD *)(v91 + 200);
            if ( (v92 & 0x20000) == 0 )
              goto LABEL_313;
            v93 = *(_QWORD *)(v91 + 464);
            v94 = *(_QWORD *)(v91 + 32);
            if ( v93 < v94 )
            {
              v95 = (*(_DWORD *)(v91 + 200) & 0x200) == 0;
              goto LABEL_310;
            }
            if ( *(_QWORD *)(v91 + 40) > v94 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v91 + 288) + 16LL) )
              {
                if ( (v92 & 0x200) == 0 )
                {
LABEL_312:
                  *(_QWORD *)(*(_QWORD *)(v15 + 192) + 464LL) = *(_QWORD *)(*(_QWORD *)(v15 + 192) + 32LL);
                  goto LABEL_313;
                }
                v95 = v93 == v94;
LABEL_310:
                if ( !v95 )
                {
                  v15 = *(_QWORD *)v123;
                  v124 = *(_QWORD *)v123;
                }
                goto LABEL_312;
              }
              if ( v94 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v92 & 0x200) != 0 && v93 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v15 = *(_QWORD *)v123;
                  v124 = *(_QWORD *)v123;
                }
                v96 = *(_QWORD *)(v15 + 192);
                v97 = *(_QWORD *)(v96 + 32);
                goto LABEL_307;
              }
              if ( (__int64)((v94 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v93 )
              {
                if ( (v92 & 0x200) != 0 )
                {
                  v15 = *(_QWORD *)v123;
                  v124 = *(_QWORD *)v123;
                }
                v96 = *(_QWORD *)(v15 + 192);
                v97 = (*(_QWORD *)(v96 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_307:
                *(_QWORD *)(v96 + 464) = v97;
              }
            }
LABEL_313:
            *(_QWORD *)(*(_QWORD *)(v15 + 192) + 40LL) = *(_QWORD *)(*(_QWORD *)(v15 + 192) + 32LL);
            SetFlagInterlocked((unsigned int *)(v15 + 4), 0x80u);
            v99 = a3;
            v100 = v131;
            if ( !a3
              || (*(_QWORD *)(v15 + 5368) = v98, *(_QWORD *)(v15 + 5376) = 0LL,
                                                 *(_QWORD *)(v15 + 1480) = 0LL,
                                                 *v100 == 2) )
            {
              FsRtlNotifyVolumeEvent(*(PFILE_OBJECT *)(v157 + 48), 0xDu);
            }
LABEL_322:
            v101 = KeQueryUnbiasedInterruptTime();
            v174 = v101;
            NtfsTelemetryFillVcbVolumeState(v15);
            v102 = NtfsTelemetryGuard(0x800u);
            v104 = UnbiasedInterruptTime;
            if ( v102 )
              NtfsTelemetryVolumeSizeChange(
                (unsigned int)v167,
                v15,
                v122,
                (unsigned __int16)v130,
                v101 - UnbiasedInterruptTime,
                v118,
                (__int64)&v171);
            LOBYTE(v103) = 1;
            NtfsRepairGetVolumeId(v5, v15, v103, (unsigned int)&UnicodeString, (__int64)v121);
            if ( (v122 & 0x80000000) != 0 )
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x10000000) == 0 )
                goto LABEL_372;
              if ( v174 && v173 )
                v136 = 1000 * (v174 - v173) / NtfsPerformanceFrequency.QuadPart;
              else
                v136 = 0LL;
              if ( v173 && v172 )
                v145 = 1000 * (v173 - v172) / NtfsPerformanceFrequency.QuadPart;
              else
                v145 = 0LL;
              if ( v172 && v171 )
                v139 = 1000 * (v172 - v171) / NtfsPerformanceFrequency.QuadPart;
              else
                v139 = 0LL;
              if ( v101 && v104 )
                UnbiasedInterruptTime = 1000 * (v101 - v104) / NtfsPerformanceFrequency.QuadPart;
              else
                UnbiasedInterruptTime = 0LL;
              if ( v99 )
                v130 = *(unsigned __int16 *)v100;
              else
                v130 = 0;
              v107 = *(_DWORD *)(v15 + 6660);
              v108 = v99 != 0;
              v109 = *(unsigned __int16 *)(v15 + 6728) >> 1;
              v110 = (*(_DWORD *)(v15 + 28) >> 2) & 1;
              if ( (unsigned int)(v107 - 1) > 0x13 )
                v107 = 0;
              LODWORD(v131) = v107;
              v111 = (__int64)(v147 * *(unsigned int *)(v124 + 364));
              McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qtqzr16hhxxxxhqd_EtwWriteTransfer(
                v124,
                (__int64)(v111 + (*((_QWORD *)&v111 + 1) & 0xFFFFFLL)) >> 20,
                UnicodeString.Length >> 1,
                v124 + 7824,
                UnicodeString.Length >> 1,
                (__int64)UnicodeString.Buffer,
                (__int64)(v111 + (*((_QWORD *)&v111 + 1) & 0xFFFFFLL)) >> 20,
                v152 / 0x100000,
                v15 + 7808,
                *(unsigned __int16 *)(v15 + 6664) >> 1,
                *(_QWORD *)(v124 + 6672),
                *(unsigned __int16 *)(v15 + 6680) >> 1,
                *(_QWORD *)(v124 + 6688),
                *(unsigned __int16 *)(v15 + 6696) >> 1,
                *(_QWORD *)(v124 + 6704),
                *(unsigned __int16 *)(v15 + 6712) >> 1,
                *(_QWORD *)(v124 + 6720),
                v107,
                v110,
                v109,
                *(_QWORD *)(v124 + 6736),
                v108,
                v130,
                UnbiasedInterruptTime,
                v139,
                v145,
                v136,
                v132,
                v122,
                v122);
            }
            else
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x20) == 0 )
                goto LABEL_372;
              if ( v174 && v173 )
                v136 = 1000 * (v174 - v173) / NtfsPerformanceFrequency.QuadPart;
              else
                v136 = 0LL;
              if ( v173 && v172 )
                v145 = 1000 * (v173 - v172) / NtfsPerformanceFrequency.QuadPart;
              else
                v145 = 0LL;
              if ( v172 && v171 )
                v139 = 1000 * (v172 - v171) / NtfsPerformanceFrequency.QuadPart;
              else
                v139 = 0LL;
              if ( v101 && v104 )
                UnbiasedInterruptTime = 1000 * (v101 - v104) / NtfsPerformanceFrequency.QuadPart;
              else
                UnbiasedInterruptTime = 0LL;
              if ( v99 )
                v130 = *(unsigned __int16 *)v100;
              else
                v130 = 0;
              v105 = *(_DWORD *)(v15 + 6660);
              if ( (unsigned int)(v105 - 1) > 0x13 )
                LOBYTE(v105) = 0;
              v106 = (__int64)(v147 * *(unsigned int *)(v124 + 364));
              McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qtqzr16hhxxxx_EtwWriteTransfer(
                v124,
                (__int64)(v106 + (*((_QWORD *)&v106 + 1) & 0xFFFFFLL)) >> 20,
                UnicodeString.Length >> 1,
                v124 + 7824,
                UnicodeString.Length >> 1,
                (__int64)UnicodeString.Buffer,
                (__int64)(v106 + (*((_QWORD *)&v106 + 1) & 0xFFFFFLL)) >> 20,
                v152 / 0x100000,
                v124 + 7808,
                *(unsigned __int16 *)(v15 + 6664) >> 1,
                *(_QWORD *)(v124 + 6672),
                *(unsigned __int16 *)(v15 + 6680) >> 1,
                *(_QWORD *)(v124 + 6688),
                *(unsigned __int16 *)(v15 + 6696) >> 1,
                *(_QWORD *)(v124 + 6704),
                *(unsigned __int16 *)(v15 + 6712) >> 1,
                *(_QWORD *)(v124 + 6720),
                v105,
                (*(_DWORD *)(v15 + 28) & 4) != 0,
                *(unsigned __int16 *)(v15 + 6728) >> 1,
                *(_QWORD *)(v124 + 6736),
                v99 != 0,
                v130,
                UnbiasedInterruptTime,
                v139,
                v145,
                v136);
            }
            v5 = v148;
            v15 = v124;
LABEL_372:
            if ( v121[0] )
              RtlFreeUnicodeString(&UnicodeString);
            if ( BitMapBuffer )
              ExFreePoolWithTag(BitMapBuffer, 0);
            if ( (unsigned int)Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( PoolWithTag )
              {
                v113 = PoolWithTag;
LABEL_381:
                ExFreePoolWithTag(v113, 0);
              }
            }
            else if ( P )
            {
              v113 = P;
              goto LABEL_381;
            }
            if ( v127 )
              NtfsReleasePagingResourcePriv(v112, *(_QWORD *)(v15 + 72));
            if ( v120 )
              NtfsReleaseFcbEx(v5, *(_QWORD *)(v135 + 184), 0);
            if ( v128 )
            {
              NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v15 + 48) + 184LL), 0);
              NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v15 + 192) + 184LL), 0);
            }
            NtfsReleaseVcb(v5, v15);
            NtfsCleanupAttributeContext(v114, v166);
            v16 = v122;
            if ( NtfsStatusDebugFlags
              && v122
              && v122 != 294
              && v122 - 298 > 1
              && v122 < 0xFFFFFFED
              && v122 != -1073741802
              && v122 + 2147483643 > 1
              && v122 != -1073741807
              && v122 != 259
              && v122 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(v5, v122, 0x1260F3u);
            }
            NtfsExtendedCompleteRequestInternal(v5, v149, v16, v149 != 0, (v16 & 0x80000000) == 0);
            return v16;
          }
          if ( (v84 & 0x200) != 0 )
          {
            v15 = *(_QWORD *)v123;
            v124 = *(_QWORD *)v123;
          }
          v86 = *(_QWORD *)(v15 + 192);
          v87 = *(_DWORD *)(v86 + 200);
          if ( (v87 & 0x20000) != 0 )
          {
            v88 = *(_QWORD *)(v86 + 464);
            if ( v88 < v85 )
            {
              v89 = (*(_DWORD *)(v86 + 200) & 0x200) == 0;
              goto LABEL_287;
            }
            if ( *(_QWORD *)(v86 + 40) > v85 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v86 + 288) + 16LL) && v85 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v90 = (v85 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v90 < v88 )
                {
                  if ( (v87 & 0x200) != 0 )
                  {
                    v15 = *(_QWORD *)v123;
                    v124 = *(_QWORD *)v123;
                  }
                  *(_QWORD *)(*(_QWORD *)(v15 + 192) + 464LL) = v90;
                }
                goto LABEL_290;
              }
              if ( (v87 & 0x200) == 0 )
                goto LABEL_289;
              v89 = v88 == v85;
LABEL_287:
              if ( !v89 )
              {
                v15 = *(_QWORD *)v123;
                v124 = *(_QWORD *)v123;
              }
LABEL_289:
              *(_QWORD *)(*(_QWORD *)(v15 + 192) + 464LL) = v85;
            }
          }
LABEL_290:
          *(_QWORD *)(*(_QWORD *)(v15 + 192) + 40LL) = v85;
          goto LABEL_291;
        }
        v65 = *(_DWORD *)(v15 + 8136);
        v66 = 0;
        v156 = 0;
        if ( _bittest64(*(const signed __int64 **)(v15 + 8144), v65 - 1) && v65 > 1 )
        {
          RtlClearBit((PRTL_BITMAP)(v15 + 8136), v65 - 1);
          *(_QWORD *)(v15 + 288) -= (__int64)(*(_QWORD *)(v15 + 0x2000) + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488);
          v66 = *(_DWORD *)(v15 + 8136) - 1;
          v156 = v66;
        }
        if ( BitMapBuffer && v65 > StartingIndex )
          *(_QWORD *)(v15 + 288) -= *(_DWORD *)(v15 + 8160)
                                  * RtlNumberOfSetBitsInRange(
                                      (PRTL_BITMAP)(v15 + 8136),
                                      StartingIndex,
                                      v65 - StartingIndex);
        if ( StartingIndex <= 1 )
        {
          *(_QWORD *)(v15 + 0x2000) = 0LL;
          *(_QWORD *)(v15 + 288) = *(_QWORD *)(v15 + 296);
          *(_QWORD *)(v15 + 8184) = *(_QWORD *)(v15 + 296) << *(_BYTE *)(v15 + 488);
        }
        else
        {
          v67 = *(_QWORD *)(v15 + 8184);
          if ( v67 != *(_QWORD *)(v15 + 8176) )
          {
            v68 = *(_QWORD *)(v15 + 288) - ((v67 + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488));
            *(_QWORD *)(v15 + 288) = v68;
            *(_QWORD *)(v15 + 288) = v68
                                   + ((__int64)(*(_QWORD *)(v15 + 8176) + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488));
            v67 = *(_QWORD *)(v15 + 8176);
            *(_QWORD *)(v15 + 8184) = v67;
          }
          *(_QWORD *)(v15 + 0x2000) = (unsigned __int64)((v6 << *(_BYTE *)(v15 + 488)) - v67) % *(_QWORD *)(v15 + 8152);
        }
        if ( BitMapBuffer )
        {
          LODWORD(BitMapHeader.Buffer) = 0;
          *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
          v69 = StartingIndex;
          RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, StartingIndex);
          if ( v65 < v69 )
            v69 = v65;
          RtlExtractBitMap((PRTL_BITMAP)(v15 + 8136), &BitMapHeader, 0, v69);
          ExFreePoolWithTag(*(PVOID *)(v15 + 8144), 0);
          *(_RTL_BITMAP *)(v15 + 8136) = BitMapHeader;
          BitMapBuffer = 0LL;
        }
        if ( v66 )
        {
          if ( v66 < StartingIndex - 1 )
          {
            RtlSetBit((PRTL_BITMAP)(v15 + 8136), v66);
            v70 = *(unsigned int *)(v15 + 8160);
LABEL_244:
            v71 = *(_QWORD *)(v15 + 288) + v70;
            goto LABEL_250;
          }
          if ( v66 == StartingIndex - 1 )
          {
            RtlSetBit((PRTL_BITMAP)(v15 + 8136), v66);
            v70 = (__int64)(*(_QWORD *)(v15 + 0x2000) + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488);
            goto LABEL_244;
          }
        }
        if ( !_bittest64(*(const signed __int64 **)(v15 + 8144), StartingIndex - 1) || StartingIndex <= 1 )
        {
LABEL_251:
          if ( v143 )
          {
            v73 = v146 << *(_BYTE *)(v15 + 488);
            v74 = *(_QWORD *)(v15 + 8184);
            if ( v73 < v74 )
              v75 = 0;
            else
              v75 = (*(_QWORD *)(v15 + 8184) != 0LL) + (unsigned int)((v73 - v74) / *(_QWORD *)(v15 + 8152));
            v76 = (v143 + v146 - 1) << *(_BYTE *)(v15 + 488);
            if ( v76 < v74 )
              v77 = 0;
            else
              v77 = (*(_QWORD *)(v15 + 8184) != 0LL) + (unsigned int)((v76 - v74) / *(_QWORD *)(v15 + 8152));
            v78 = *(_QWORD *)(v15 + 288)
                + *(_DWORD *)(v15 + 8160) * RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v15 + 8136), v75, v77 - v75 + 1);
            *(_QWORD *)(v15 + 288) = v78;
            if ( v77 == StartingIndex - 1 && !_bittest64(*(const signed __int64 **)(v15 + 8144), v77) )
            {
              v79 = v78 - *(unsigned int *)(v15 + 8160);
              *(_QWORD *)(v15 + 288) = v79;
              *(_QWORD *)(v15 + 288) = v79 + *(_QWORD *)(v15 + 0x2000) / (unsigned __int64)*(unsigned int *)(v15 + 356);
            }
            RtlSetBits((PRTL_BITMAP)(v15 + 8136), v75, v77 - v75 + 1);
          }
          goto LABEL_262;
        }
        v72 = *(_QWORD *)(v15 + 288) - *(unsigned int *)(v15 + 8160);
        *(_QWORD *)(v15 + 288) = v72;
        v71 = v72 + ((__int64)(*(_QWORD *)(v15 + 0x2000) + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488));
LABEL_250:
        *(_QWORD *)(v15 + 288) = v71;
        goto LABEL_251;
      }
      if ( (v51 & 0x200) != 0 )
      {
        v15 = *(_QWORD *)v123;
        v124 = *(_QWORD *)v123;
        v35 = *(_QWORD *)v137;
        v6 = v134;
        v41 = v141;
      }
      v53 = *(_DWORD *)(v35 + 200);
      if ( (v53 & 0x20000) != 0 )
      {
        v40 = (_QWORD *)*v40;
        if ( (__int64)v40 < (__int64)v52 )
        {
          if ( (v53 & 0x200) == 0 )
          {
LABEL_204:
            *(_QWORD *)(v35 + 464) = v52;
            goto LABEL_205;
          }
LABEL_203:
          v15 = *(_QWORD *)v123;
          v124 = *(_QWORD *)v123;
          v35 = *(_QWORD *)v137;
          v6 = v134;
          v41 = v141;
          goto LABEL_204;
        }
        if ( *(_QWORD *)(v35 + 40) > (__int64)v52 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v35 + 288) + 16LL) && v52 != (_QWORD *)0x7FFFFFFFFFFFFFFFLL )
          {
            v55 = ((unsigned __int64)v52 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v55 < (__int64)v40 )
            {
              if ( (v53 & 0x200) != 0 )
              {
                v15 = *(_QWORD *)v123;
                v124 = *(_QWORD *)v123;
                v35 = *(_QWORD *)v137;
                v6 = v134;
                v41 = v141;
              }
              *(_QWORD *)(v35 + 464) = v55;
            }
            goto LABEL_205;
          }
          if ( (v53 & 0x200) == 0 || v40 == v52 )
            goto LABEL_204;
          goto LABEL_203;
        }
      }
LABEL_205:
      *(_QWORD *)(v35 + 40) = v52;
      goto LABEL_206;
    }
    NtfsAddSparseAllocation(v5, v27 - v28);
    v29 = *(_DWORD *)(v26 + 200);
    if ( (v29 & 0x20000) == 0 || *(_QWORD *)(v26 + 32) >= v27 )
      goto LABEL_131;
    v30 = *(_QWORD *)(v26 + 464);
    if ( v27 < v30 )
      v30 = v27;
    if ( v30 <= *(_QWORD *)(v26 + 40) )
    {
LABEL_131:
      v34 = v135;
      *(_QWORD *)(v135 + 32) = v27;
      NtfsWriteFileSizes(v5, v34, 0, 0, 1, 1);
      goto LABEL_133;
    }
    if ( (v29 & 0x200) != 0 )
    {
      v15 = *(_QWORD *)v123;
      v124 = *(_QWORD *)v123;
      v6 = v134;
    }
    v31 = *(_DWORD *)(v135 + 200);
    if ( (v31 & 0x20000) != 0 )
    {
      v32 = *(_QWORD *)(v135 + 464);
      if ( v32 < v30 )
      {
        if ( (v31 & 0x200) == 0 )
        {
LABEL_129:
          *(_QWORD *)(v135 + 464) = v30;
          goto LABEL_130;
        }
LABEL_128:
        v15 = *(_QWORD *)v123;
        v124 = *(_QWORD *)v123;
        v6 = v134;
        goto LABEL_129;
      }
      if ( *(_QWORD *)(v135 + 40) > v30 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v135 + 288) + 16LL) )
        {
          if ( v30 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v31 & 0x200) != 0 && v32 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v15 = *(_QWORD *)v123;
              v124 = *(_QWORD *)v123;
              v6 = v134;
            }
            *(_QWORD *)(v135 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v33 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v33 < v32 )
            {
              if ( (v31 & 0x200) != 0 )
              {
                v15 = *(_QWORD *)v123;
                v124 = *(_QWORD *)v123;
                v6 = v134;
              }
              *(_QWORD *)(v135 + 464) = v33;
            }
          }
          goto LABEL_130;
        }
        if ( (v31 & 0x200) == 0 || v32 == v30 )
          goto LABEL_129;
        goto LABEL_128;
      }
    }
LABEL_130:
    *(_QWORD *)(v135 + 40) = v30;
    goto LABEL_131;
  }
  v16 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v5, 0xC00000A2, 0x125B17u);
  NtfsExtendedCompleteRequestInternal(v5, a2, -1073741662, a2 != 0, 0);
  if ( !NtfsStatusDebugFlags )
    return v16;
  v17 = 1202968;
LABEL_417:
  NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
  return v16;
}
