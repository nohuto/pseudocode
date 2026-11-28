/*
 * XREFs of NtfsRemoveSupersededTarget @ 0x140164A80
 * Callers:
 *     NtfsSetLinkInfo @ 0x1401CFCA0 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x140219330 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseSharedResources @ 0x140012370 (NtfsReleaseSharedResources.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsFreeSnapshotsForFcb @ 0x14001F690 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAllocateEresourcePriv @ 0x14002AC50 (NtfsAllocateEresourcePriv.c)
 *     NtfsConditionallyFixupQuota @ 0x14002B600 (NtfsConditionallyFixupQuota.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x140040D54 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipwd_EtwWriteTransfer @ 0x14004859C (McTemplateU0ppwwpipwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipwdpwd_EtwWriteTransfer @ 0x1400486EC (McTemplateU0ppwwpipwdpwd_EtwWriteTransfer.c)
 *     _local_unwind_0 @ 0x14005AA82 (_local_unwind_0.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateFcb @ 0x140158740 (NtfsCreateFcb.c)
 *     NtfsRemovePrefix @ 0x14015C370 (NtfsRemovePrefix.c)
 *     NtfsLookupLcbByFlags @ 0x140163CF0 (NtfsLookupLcbByFlags.c)
 *     NtfsUpdateFcbTimestamps @ 0x140163E20 (NtfsUpdateFcbTimestamps.c)
 *     NtfsFcbHasMappingForDelete @ 0x140163F0C (NtfsFcbHasMappingForDelete.c)
 *     NtfsCleanupLinkForRemoval @ 0x1401640B0 (NtfsCleanupLinkForRemoval.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1401642B8 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsIsPosixRenameAllowed @ 0x1401657F4 (NtfsIsPosixRenameAllowed.c)
 *     NtfsCheckFileForDelete @ 0x1401658FC (NtfsCheckFileForDelete.c)
 *     TxfCheckForLockConflict @ 0x1401667B0 (TxfCheckForLockConflict.c)
 *     NtfsCreateLcb @ 0x140168D10 (NtfsCreateLcb.c)
 *     TxfOpenFileProcessing @ 0x14018D1F0 (TxfOpenFileProcessing.c)
 *     NtfsRemoveLink @ 0x14019ABF8 (NtfsRemoveLink.c)
 *     TxfDeleteFile @ 0x14019C8A8 (TxfDeleteFile.c)
 *     NtfsCreatePosixDeleteHandleForMemoryMappedFile @ 0x1401A0600 (NtfsCreatePosixDeleteHandleForMemoryMappedFile.c)
 *     NtfsForceDataSectionsClosed @ 0x1401A0A1C (NtfsForceDataSectionsClosed.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRenameToPrivateDir @ 0x1401D2248 (NtfsRenameToPrivateDir.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteFile @ 0x140207F20 (NtfsDeleteFile.c)
 *     NtfsRemoveHashEntry @ 0x140210D60 (NtfsRemoveHashEntry.c)
 */

__int64 __fastcall NtfsRemoveSupersededTarget(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        PIRP Irp,
        __int64 a8,
        char a9,
        char a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v13; // r10
  __int64 v15; // rsi
  BOOLEAN v16; // r14
  volatile signed __int32 *v17; // r8
  __int64 v18; // r13
  __int64 v19; // rcx
  __int64 v20; // r15
  __int64 v21; // rax
  __int64 v22; // r10
  int v23; // r9d
  __int64 v24; // rax
  __int64 v25; // rbx
  unsigned int v26; // ecx
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // r11
  __int64 v30; // r9
  bool v31; // zf
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rbx
  _QWORD **v35; // r8
  _QWORD *v36; // rcx
  __int64 v37; // rax
  _DWORD *v38; // rax
  char v40; // r14
  unsigned int v41; // ebx
  __int64 result; // rax
  int v43; // r12d
  int v44; // r12d
  __int64 Lcb; // r14
  __int64 v46; // rdx
  __int64 v47; // rcx
  unsigned int v48; // r9d
  __int64 v49; // rdx
  __int64 v50; // r11
  _QWORD *v51; // r8
  __int64 v52; // rdx
  bool v53; // dl
  int v54; // eax
  __int64 v55; // r9
  int v56; // r10d
  unsigned int j; // eax
  __int64 v58; // rcx
  int v59; // ebx
  __int64 v60; // rax
  __int64 v61; // r14
  _QWORD *v62; // rbx
  char v63; // al
  __int64 v64; // rcx
  volatile signed __int32 *v65; // r15
  __int64 v66; // rcx
  unsigned int v67; // r8d
  int v68; // eax
  unsigned int v69; // r8d
  __int64 v70; // rbx
  _WORD *v71; // rax
  struct _ERESOURCE *EresourcePriv; // rax
  __int64 v73; // rdx
  PVOID *v74; // r14
  _QWORD *PoolWithTag; // r15
  _QWORD **v76; // rdx
  _QWORD *v77; // rcx
  __int64 v78; // rax
  __int64 v79; // r10
  int v80; // ecx
  __int64 v81; // rax
  unsigned __int16 v82; // cx
  _QWORD *v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rdx
  __int64 v86; // rax
  unsigned __int16 v87; // dx
  int v88; // ebx
  __int64 v89; // rax
  unsigned __int16 v90; // cx
  int v91; // ecx
  __int64 v92; // rax
  __int64 v93; // rcx
  int v94; // edx
  int v95; // eax
  __int64 v96; // rbx
  unsigned int i; // eax
  __int64 v98; // rcx
  unsigned __int32 v99; // eax
  int v100; // eax
  __int64 v101; // rcx
  int v102; // r9d
  __int64 v103; // rdx
  unsigned __int16 v104; // r10
  __int64 v105; // rcx
  __int64 v106; // r11
  __int64 v107; // r9
  __int64 v108; // rdx
  __int64 v109; // rcx
  int v110; // r10d
  __int64 v111; // rcx
  __int64 v112; // rax
  __int64 v113; // rcx
  int v114; // edx
  int v115; // eax
  char v116; // r9
  unsigned int v117; // eax
  __int64 v118; // rcx
  __int64 v119; // r9
  __int64 v120; // rcx
  int v121; // esi
  __int64 v122; // rax
  __m128i *v123; // rax
  __int64 v124; // rcx
  unsigned __int16 v125; // r10
  __m128i v126; // xmm0
  __int64 v127; // rdx
  int v128; // r11d
  __int64 v129; // rdi
  __int64 v130; // rbx
  int v131; // r9d
  __int64 v132; // rdx
  int v133; // r10d
  __int64 v134; // [rsp+0h] [rbp-138h] BYREF
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-118h]
  __int64 v136; // [rsp+28h] [rbp-110h]
  __int64 v137; // [rsp+30h] [rbp-108h]
  __int64 v138; // [rsp+38h] [rbp-100h]
  __int64 v139; // [rsp+40h] [rbp-F8h]
  __int64 v140; // [rsp+48h] [rbp-F0h]
  __int64 v141; // [rsp+50h] [rbp-E8h]
  __int64 v142; // [rsp+58h] [rbp-E0h]
  __int64 v143; // [rsp+60h] [rbp-D8h]
  __int64 v144; // [rsp+68h] [rbp-D0h]
  _QWORD *v145; // [rsp+70h] [rbp-C8h]
  __int64 v146; // [rsp+78h] [rbp-C0h]
  unsigned __int64 v147; // [rsp+80h] [rbp-B8h]
  __int64 v148; // [rsp+88h] [rbp-B0h]
  char v149; // [rsp+90h] [rbp-A8h]
  char v150; // [rsp+91h] [rbp-A7h]
  char v151; // [rsp+92h] [rbp-A6h]
  char v152; // [rsp+93h] [rbp-A5h]
  signed int IsPosixRenameAllowed; // [rsp+94h] [rbp-A4h]
  int v154; // [rsp+9Ch] [rbp-9Ch] BYREF
  __int64 v155; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v156; // [rsp+A8h] [rbp-90h]
  unsigned int v157; // [rsp+B0h] [rbp-88h]
  _QWORD *v158; // [rsp+B8h] [rbp-80h]
  __int64 v159; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v160; // [rsp+C8h] [rbp-70h]
  __int64 v161; // [rsp+D0h] [rbp-68h]
  __int64 *v162; // [rsp+D8h] [rbp-60h]
  __int64 v163; // [rsp+E8h] [rbp-50h]
  __int64 v164; // [rsp+F8h] [rbp-40h]
  char v165; // [rsp+140h] [rbp+8h] BYREF
  __int64 v166; // [rsp+148h] [rbp+10h]
  __int64 v167; // [rsp+150h] [rbp+18h]
  __int64 v168; // [rsp+158h] [rbp+20h]

  v167 = a3;
  v166 = a2;
  v162 = &v134;
  v13 = *(_QWORD *)(a3 + 184);
  v15 = a12;
  v16 = 0;
  v17 = 0LL;
  v18 = *(_QWORD *)(a1 + 96);
  v154 = 0;
  v165 = 1;
  v158 = 0LL;
  v19 = *(_QWORD *)(v13 + 320);
  if ( v19 != *(_QWORD *)(*(_QWORD *)(v19 + 16) + 6248LL) )
  {
    if ( v19 )
      v17 = *(volatile signed __int32 **)(v13 + 320);
    else
      v17 = *(volatile signed __int32 **)(*(_QWORD *)(v13 + 96) + 6248LL);
  }
  v20 = a6;
  LODWORD(PostIrpRoutine) = (*(_DWORD *)(a6 + 4) & 0x400 | 0x4000u) >> 9;
  v21 = NtfsCreateFcb(a1, v18, v17, *a4, PostIrpRoutine, &v154);
  v22 = v21;
  *(_QWORD *)(v15 + 16) = v21;
  *(_BYTE *)(v15 + 40) |= 0x10u;
  v23 = *(_DWORD *)(v21 + 4);
  if ( (v23 & 0x100) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v81 = *(_QWORD *)(v18 + 248);
      v82 = *(_WORD *)(v81 + 6);
      if ( v82 > 0x40u || (v82 & 1) != 0 )
        v82 = 0;
      v156 = v81 + 32;
      v92 = *(_QWORD *)(v22 + 8);
      v93 = v82 >> 1;
      v94 = *(unsigned __int16 *)(v18 + 7872) >> 1;
      LODWORD(v141) = v23;
      v140 = v92;
      v139 = v22;
      v138 = v156;
      LODWORD(v137) = v93;
      v136 = *(_QWORD *)(v18 + 7880);
      LODWORD(PostIrpRoutine) = v94;
      McTemplateU0ppwwpid_EtwWriteTransfer(
        v93,
        &fileinfo_c9255,
        KeGetCurrentThread(),
        v18,
        PostIrpRoutine,
        v136,
        v137,
        v156,
        v22,
        v92,
        v141);
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v69 = 992308;
    goto LABEL_94;
  }
  if ( !*(_QWORD *)(v21 + 112) )
  {
    if ( !NtfsAcquireExclusiveFcb(a1, v21, 0LL, (*(_DWORD *)(a1 + 12) & 0x100) == 0 ? 0x42 : 0) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 992337LL);
    }
    *(_BYTE *)(v15 + 40) |= 8u;
    v70 = *(_QWORD *)(v15 + 16);
    if ( !*(_QWORD *)(v70 + 112) )
    {
      v71 = *(_WORD **)(v70 + 104);
      if ( *v71 == 1859 )
        EresourcePriv = (struct _ERESOURCE *)(v71 + 140);
      else
        EresourcePriv = NtfsAllocateEresourcePriv();
      *(_QWORD *)(v70 + 112) = EresourcePriv;
    }
    v73 = *(_QWORD *)(v15 + 16);
    if ( *(_WORD *)(v73 + 32) > 1u )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 992369LL);
    NtfsReleaseFcbEx(a1, v73, 0);
    *(_BYTE *)(v15 + 40) &= ~8u;
  }
  v24 = *(_QWORD *)(v15 + 16);
  v25 = 0LL;
  if ( *(_WORD *)v24 == 1794 )
  {
    v25 = *(_QWORD *)(v15 + 16);
  }
  else if ( *(_QWORD *)(v24 + 16) )
  {
    v25 = *(_QWORD *)(v24 + 184);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v25 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v25 + 96) + 2160LL)) )
    {
      if ( v16 )
        ExReleaseResourceLite(*(PERESOURCE *)(v25 + 112));
LABEL_89:
      v68 = *(_DWORD *)(a1 + 12);
      if ( (v68 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v68 | 0x100;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 992392LL);
      }
      goto LABEL_21;
    }
    if ( v16 )
      break;
    v16 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v25 + 112), 0);
    if ( !v16 )
      goto LABEL_89;
  }
  v26 = 0;
  v27 = *(_QWORD *)(v15 + 16);
  while ( 1 )
  {
    v28 = *(_QWORD *)(v15 + 16);
    v29 = v27;
    v27 = v28;
    if ( v26 >= 2 )
      break;
    v30 = *(_QWORD *)(a1 + 8LL * v26 + 40);
    v31 = v30 == 0;
    if ( !v30 )
      goto LABEL_16;
    if ( v30 == *(_QWORD *)(v15 + 16) )
    {
      v31 = v30 == 0;
LABEL_16:
      if ( v31 )
        v28 = v29;
      *(_QWORD *)(a1 + 8LL * v26 + 40) = v28;
      break;
    }
    ++v26;
  }
  if ( NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 2) )
  {
    *(_BYTE *)(v15 + 40) |= 8u;
  }
  else
  {
    NtfsReleasePagingResourcePriv(v32, *(_QWORD *)(v15 + 16));
    v83 = (_QWORD *)(a1 + 40);
    v84 = 2LL;
    do
    {
      if ( *v83 == *(_QWORD *)(v15 + 16) )
        *v83 = 0LL;
      ++v83;
      --v84;
    }
    while ( v84 );
    v95 = *(_DWORD *)(a1 + 12);
    if ( (v95 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 12) = v95 | 0x100;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 992406LL);
    }
  }
LABEL_21:
  if ( (*(_BYTE *)(v15 + 40) & 8) == 0 )
  {
    v96 = *(_QWORD *)(v15 + 16);
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v96, 1LL) )
    {
      v157 = 0;
      for ( i = 0; ; ++i )
      {
        v157 = i;
        if ( i >= 2 )
          break;
        v98 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v98 || v98 == v96 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v96;
          break;
        }
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 4);
  }
  *(_BYTE *)(v15 + 40) |= 8u;
  ExAcquirePushLockSharedEx(v18 + 656, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v15 + 16) + 28LL));
  ExReleasePushLockEx(v18 + 656, 0LL);
  *(_BYTE *)(v15 + 40) &= ~0x10u;
  if ( (*(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
    NtfsConditionallyFixupQuota(a1, *(_QWORD *)(v15 + 16));
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  v33 = *(_QWORD *)(v15 + 16);
  if ( *(_QWORD *)(v20 + 320) != *(_QWORD *)(v33 + 320) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190038, 0xF24F6u);
    NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 992502LL);
  }
  v34 = 0LL;
  v35 = (_QWORD **)(v33 + 64);
  do
  {
    if ( v34 )
      v36 = *(_QWORD **)(v34 + 168);
    else
      v36 = *v35;
    while ( v36 != v35 )
    {
      v34 = (__int64)(v36 - 21);
      v37 = v36[45];
      if ( !v37 || (*(_DWORD *)(v37 + 24) & 6) == 0 )
        goto LABEL_29;
      v36 = (_QWORD *)*v36;
    }
    v34 = 0LL;
LABEL_29:
    if ( !v34 )
      break;
    v38 = (_DWORD *)(v34 + 256);
    if ( (*(_DWORD *)(v33 + 176) & 0x10000000) != 0 && *v38 == 160 )
      break;
  }
  while ( (*(_DWORD *)(v33 + 176) & 0x10000000) != 0
       || *(_WORD *)(v34 + 264)
       || *v38 != 128 && (*v38 || (*(_DWORD *)(v34 + 200) & 0x10) == 0) );
  v168 = v34;
  v40 = a9;
  if ( a9 )
  {
    IsPosixRenameAllowed = NtfsIsPosixRenameAllowed(a1, a6, *(_QWORD *)(v15 + 16));
    if ( IsPosixRenameAllowed < 0 )
    {
      v41 = IsPosixRenameAllowed;
      if ( NtfsStatusDebugFlags
        && (unsigned int)IsPosixRenameAllowed < 0xFFFFFFED
        && IsPosixRenameAllowed != -1073741802
        && IsPosixRenameAllowed != -1073741807
        && (unsigned int)(IsPosixRenameAllowed + 2147483643) > 1
        && IsPosixRenameAllowed != -1073741608 )
      {
        v67 = 992539;
LABEL_85:
        NtfsStatusTraceAndDebugInternal(0LL, v41, v67);
      }
      return v41;
    }
  }
  v43 = NtfsCheckFileForDelete(a1, (_DWORD)Irp, v167, a8, *(_QWORD *)(v15 + 16), v34, v154 & 1, (__int64)a4, v40, a10);
  IsPosixRenameAllowed = v43;
  if ( v43 < 0 || *(_DWORD *)(*(_QWORD *)(v15 + 16) + 20LL) )
  {
    v74 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x4646744Eu);
    *PoolWithTag = a1;
    PoolWithTag[1] = v15;
    while ( 1 )
    {
      v76 = (_QWORD **)(*(_QWORD *)(v15 + 16) + 64LL);
      if ( v74 )
        v77 = v74[21];
      else
        v77 = *v76;
      while ( v77 != v76 )
      {
        v74 = (PVOID *)(v77 - 21);
        v78 = v77[45];
        if ( !v78 || (*(_DWORD *)(v78 + 24) & 6) == 0 )
          goto LABEL_127;
        v77 = (_QWORD *)*v77;
      }
      v74 = 0LL;
LABEL_127:
      if ( !v74 )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
        if ( v43 >= 0 )
          goto LABEL_44;
        v41 = IsPosixRenameAllowed;
        if ( NtfsStatusDebugFlags
          && (unsigned int)IsPosixRenameAllowed < 0xFFFFFFED
          && IsPosixRenameAllowed != -1073741802
          && IsPosixRenameAllowed != -1073741807
          && (unsigned int)(IsPosixRenameAllowed + 2147483643) > 1
          && IsPosixRenameAllowed != -1073741608 )
        {
          v67 = 992642;
          goto LABEL_85;
        }
        return v41;
      }
      if ( *((_DWORD *)v74 + 64) == 128
        && *(_WORD *)v74 == 1797
        && (FsRtlCurrentBatchOplock(v74 + 11) || FsRtlCurrentOplockH(v74 + 11)) )
      {
        v99 = FsRtlCheckOplock(
                v74 + 11,
                Irp,
                PoolWithTag,
                (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsRenameOplockComplete,
                (POPLOCK_FS_PREPOST_IRP)NtfsRenameOplockPrePostIrp);
        v41 = v99;
        if ( v99 )
          break;
      }
    }
    if ( NtfsStatusDebugFlags
      && (((v99 - 294) & 0xFFFFFFFA) != 0 || v99 == 295)
      && v99 < 0xFFFFFFED
      && v99 != -1073741608
      && v99 != -1073741802
      && v99 != -1073741807
      && v99 + 2147483643 > 1
      && v99 != 259 )
    {
      v67 = 992614;
      goto LABEL_85;
    }
    return v41;
  }
LABEL_44:
  LOBYTE(v168) = *(_BYTE *)(a5 + 65);
  v136 = (__int64)&v165;
  LOBYTE(PostIrpRoutine) = v168;
  v44 = a11;
  Lcb = NtfsCreateLcb(a1, v167, *(_QWORD *)(v15 + 16), a11, v168, (__int64)&v165);
  v161 = Lcb;
  if ( v166 )
    v46 = *(_QWORD *)(v166 + 232);
  else
    LODWORD(v46) = 0;
  if ( (unsigned int)TxfCheckForLockConflict(a1, v46, *(_QWORD *)(v15 + 16), 0x10000, 7, 0, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0xF25A6u);
    return 3222863873LL;
  }
  else
  {
    result = TxfOpenFileProcessing(a1, *(_QWORD *)(v15 + 16), 0, Lcb, 0x10000, 0, 0LL, 0LL, 0LL);
    IsPosixRenameAllowed = result;
    if ( !(_DWORD)result )
    {
      if ( !v166
        || (result = TxfPrepareFileForPotentialTxLinkDelete(a1, (__int64 **)Lcb),
            IsPosixRenameAllowed = result,
            (int)result >= 0) )
      {
        NtfsCleanupLinkForRemoval(a1, *(_QWORD *)(v15 + 16), v167, v154 & 1);
        if ( v166 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 320LL) + 80LL), 0);
          v48 = 1;
          *(_BYTE *)(v15 + 46) = 1;
        }
        else
        {
          v48 = 1;
        }
        v49 = *(_QWORD *)(v18 + 160);
        if ( v49 )
        {
          NtfsAcquireExclusiveScbEx(a1, v49, 0);
          v48 = 1;
          *(_BYTE *)(v15 + 40) |= 1u;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v15 + 16) + 176LL) & 0x400) != 0 )
        {
          v85 = *(_QWORD *)(v18 + 152);
          if ( v85 )
          {
            NtfsAcquireExclusiveScbEx(a1, v85, 0);
            *(_BYTE *)(v15 + 40) |= 4u;
            v48 = 1;
          }
        }
        v50 = 0LL;
        if ( v166 )
        {
          v79 = *(_QWORD *)(v15 + 16);
          if ( *(_WORD *)(v79 + 188) == 1 )
          {
            v80 = *(unsigned __int16 *)(*(_QWORD *)(v79 + 328) + 144LL);
            if ( (_WORD)v80 )
            {
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
              {
                v86 = *(_QWORD *)(v18 + 248);
                v87 = *(_WORD *)(v86 + 6);
                if ( v87 > 0x40u || (v87 & 1) != 0 )
                  v87 = 0;
                v156 = v86 + 32;
                v100 = v80;
                v101 = *(_QWORD *)(v79 + 8);
                v102 = *(unsigned __int16 *)(v18 + 7872) >> 1;
                LODWORD(v141) = v100;
                v140 = v101;
                v139 = v79;
                v138 = v156;
                LODWORD(v137) = v87 >> 1;
                v136 = *(_QWORD *)(v18 + 7880);
                LODWORD(PostIrpRoutine) = v102;
                McTemplateU0ppwwpid_EtwWriteTransfer(
                  v101,
                  &fileinfo_c9720,
                  KeGetCurrentThread(),
                  v18,
                  PostIrpRoutine,
                  v136,
                  v137,
                  v156,
                  v79,
                  v101,
                  v141);
              }
              if ( !NtfsStatusDebugFlags )
                return 3221225506LL;
              v69 = 992773;
              goto LABEL_94;
            }
            NtfsPostUsnChangeWithOverrideOption(a1, v79, -2147483136, 0, 0LL, 0LL, 0LL);
          }
          else
          {
            v88 = *(_DWORD *)(Lcb + 32);
            if ( v88 )
            {
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
              {
                v103 = *(_QWORD *)(v18 + 248);
                v104 = *(_WORD *)(v103 + 6);
                if ( v104 > 0x40u || (v104 & 1) != 0 )
                  v104 = 0;
                v105 = *(_QWORD *)(Lcb + 192);
                v156 = v105 + 66;
                v160 = v103 + 32;
                v106 = *(_QWORD *)(Lcb + 48);
                v107 = *(_QWORD *)(v106 + 8);
                v108 = *(unsigned __int8 *)(v105 + 64) >> 1;
                v109 = v104 >> 1;
                v110 = *(unsigned __int16 *)(v18 + 7872) >> 1;
                LODWORD(v144) = v88;
                v143 = v156;
                LODWORD(v142) = v108;
                v141 = Lcb;
                v140 = v107;
                v139 = v106;
                v138 = v160;
                LODWORD(v137) = v109;
                v136 = *(_QWORD *)(v18 + 7880);
                LODWORD(PostIrpRoutine) = v110;
                McTemplateU0ppwwpipwd_EtwWriteTransfer(
                  v109,
                  v108,
                  KeGetCurrentThread(),
                  v18,
                  PostIrpRoutine,
                  v136,
                  v137,
                  v160,
                  v106,
                  v107,
                  Lcb,
                  v142,
                  v156,
                  v144);
              }
              if ( !NtfsStatusDebugFlags )
                return 3221225506LL;
              v69 = 992813;
              goto LABEL_94;
            }
          }
          TxfDeleteFile(a1, v15 + 46, 0LL, 0LL);
          v59 = v167;
LABEL_68:
          if ( !v166 )
          {
            v60 = NtfsCreateLcb(a1, v59, *(_QWORD *)(v15 + 16), v44, v168, (__int64)&v165);
            v61 = v60;
            if ( v60 )
            {
              v62 = 0LL;
              v64 = *(_QWORD *)(v60 + 192);
              v63 = *(_BYTE *)(v64 + 65) & 3;
              LOBYTE(v64) = v63 - 1;
              if ( (unsigned __int8)(v63 - 1) <= 1u )
                v62 = NtfsLookupLcbByFlags(*(_QWORD *)(v15 + 16), (v63 == 1) + 1);
              NtfsRemovePrefix(v64, v61);
              v65 = (volatile signed __int32 *)(v61 + 4);
              v66 = *(unsigned int *)(v61 + 4);
              if ( (v66 & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v61 + 48) + 96LL) + 4968LL,
                  *(unsigned int *)(v61 + 184),
                  v61);
                *(_DWORD *)(v61 + 184) = 0;
                ClearFlagInterlocked((unsigned int *)(v61 + 4), 32);
              }
              if ( (*v65 & 2) == 0 )
                _InterlockedOr(v65, 2u);
              *(_DWORD *)(v61 + 180) = 0;
              *(_DWORD *)(v61 + 156) = 0;
              if ( v62 )
              {
                NtfsRemovePrefix(v66, (__int64)v62);
                if ( (*((_DWORD *)v62 + 1) & 0x20) != 0 )
                {
                  NtfsRemoveHashEntry(a1, *(_QWORD *)(v62[6] + 96LL) + 4968LL, *((unsigned int *)v62 + 46), v62);
                  *((_DWORD *)v62 + 46) = 0;
                  ClearFlagInterlocked((unsigned int *)v62 + 1, 32);
                }
                SetFlagInterlocked((unsigned int *)v62 + 1, 2u);
                *((_DWORD *)v62 + 45) = 0;
                *((_DWORD *)v62 + 39) = 0;
              }
            }
            NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(v15 + 16));
            --*(_WORD *)(*(_QWORD *)(v15 + 16) + 188LL);
            --*(_WORD *)(*(_QWORD *)(v15 + 16) + 190LL);
          }
          return 0LL;
        }
        LOBYTE(a6) = 1;
        LOBYTE(v47) = *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3;
        if ( (unsigned __int8)(v47 - 1) <= 1u )
        {
          v51 = NtfsLookupLcbByFlags(*(_QWORD *)(v15 + 16), ((_BYTE)v47 == 1) + 1);
          v158 = v51;
        }
        else
        {
          v51 = 0LL;
        }
        v52 = *(_QWORD *)(v15 + 16);
        if ( *(_WORD *)(v52 + 190) == (_WORD)v48 )
        {
          v53 = NtfsFcbHasMappingForDelete(v47, v52);
          v50 = 0LL;
          if ( *(_DWORD *)(Lcb + 188) || v158 && *((_DWORD *)v158 + 47) || v53 )
          {
            v54 = *(_DWORD *)(Lcb + 4);
            if ( (v54 & 0x40) == 0 )
            {
              if ( a9 )
              {
                v149 = 0;
                v150 = 0;
                if ( (v54 & 1) == 0
                  && ((*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) == 0
                   || (*(_DWORD *)(*(_QWORD *)(Lcb + 48) + 4LL) & 0x20) == 0) )
                {
                  if ( v53 )
                  {
                    IsPosixRenameAllowed = NtfsCreatePosixDeleteHandleForMemoryMappedFile(a1, *(_QWORD *)(v15 + 16));
                    v111 = 0LL;
                    if ( IsPosixRenameAllowed < 0 )
                    {
                      if ( NtfsStatusDebugFlags
                        && (unsigned int)IsPosixRenameAllowed < 0xFFFFFFED
                        && IsPosixRenameAllowed != -1073741802
                        && IsPosixRenameAllowed != -1073741807
                        && (unsigned int)(IsPosixRenameAllowed + 2147483643) > 1
                        && IsPosixRenameAllowed != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, IsPosixRenameAllowed, 0xF269Eu);
                      }
                      local_unwind_0((__int64)v162, (__int64)sub_1402D896D);
                    }
                    NtfsForceDataSectionsClosed(v111, *(_QWORD *)(v15 + 16));
                  }
                  --*(_WORD *)(*(_QWORD *)(v15 + 16) + 188LL);
                  SetFlagInterlocked((unsigned int *)(Lcb + 4), 1u);
                  v149 = 1;
                  if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 0 )
                  {
                    *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) |= 0x20u;
                    v150 = 1;
                  }
                }
                goto LABEL_251;
              }
            }
          }
          v55 = *(_QWORD *)(v15 + 16);
          v56 = *(_DWORD *)(v55 + 20);
          if ( !v56 )
          {
            for ( j = 0; j < 2; ++j )
            {
              v58 = *(_QWORD *)(a1 + 8LL * j + 40);
              if ( !v58 || v58 == v55 )
              {
                *(_QWORD *)(a1 + 8LL * j + 40) = v55;
                break;
              }
            }
            ExAcquirePushLockSharedEx(v18 + 656, 0LL);
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v15 + 16) + 28LL), 1u);
            ExReleasePushLockEx(v18 + 656, 0LL);
            *(_BYTE *)(v15 + 40) |= 0x80u;
            v59 = v167;
            NtfsDeleteFile(a1, 0LL, 0LL);
            goto LABEL_68;
          }
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
          {
            v89 = *(_QWORD *)(v18 + 248);
            v90 = *(_WORD *)(v89 + 6);
            if ( v90 > 0x40u || (v90 & 1) != 0 )
              v90 = 0;
            v156 = v89 + 32;
            v112 = *(_QWORD *)(v55 + 8);
            v113 = v90 >> 1;
            v114 = *(unsigned __int16 *)(v18 + 7872) >> 1;
            LODWORD(v141) = v56;
            v140 = v112;
            v139 = v55;
            v138 = v156;
            LODWORD(v137) = v113;
            v136 = *(_QWORD *)(v18 + 7880);
            LODWORD(PostIrpRoutine) = v114;
            McTemplateU0ppwwpid_EtwWriteTransfer(
              v113,
              &fileinfo_c9948,
              KeGetCurrentThread(),
              v18,
              PostIrpRoutine,
              v136,
              v137,
              v156,
              v55,
              v112,
              v141);
          }
          if ( NtfsStatusDebugFlags )
          {
            v69 = 993001;
LABEL_94:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v69);
            return 3221225506LL;
          }
          return 3221225506LL;
        }
        v91 = *(_DWORD *)(Lcb + 188);
        if ( !v91 && (!v51 || *((_DWORD *)v51 + 47) == (_DWORD)v50)
          || (v115 = *(_DWORD *)(Lcb + 4), (v115 & 0x40) != 0)
          || a9 == (_BYTE)v50 )
        {
          if ( !v91 && (!v51 || *((_DWORD *)v51 + 47) == (_DWORD)v50) )
          {
            v117 = v50;
            v118 = *(_QWORD *)(v15 + 16);
            while ( v117 < 2 )
            {
              v119 = *(_QWORD *)(a1 + 8LL * v117 + 40);
              if ( !v119 || (v118 = *(_QWORD *)(v15 + 16), v119 == v52) )
              {
                *(_QWORD *)(a1 + 8LL * v117 + 40) = v118;
                break;
              }
              ++v117;
            }
            v59 = v167;
            NtfsRemoveLink(a1, v50, v50);
            v120 = 0LL;
            if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 2 )
              v120 = *(_QWORD *)(Lcb + 192);
            NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v15 + 16), -2147418112, 0, 0LL, 0LL, v120);
            NtfsCheckpointCurrentTransaction(a1);
            *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) &= ~0x4000u;
            NtfsUpdateFcbTimestamps(*(_QWORD *)(v15 + 16), 0x80000000);
            goto LABEL_68;
          }
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
          {
            if ( v51 )
              v121 = *((_DWORD *)v51 + 47);
            else
              v121 = v50;
            if ( v51 )
            {
              v122 = v51[24];
              v159 = *(unsigned __int8 *)(v122 + 64);
              v160 = v122 + 66;
              v123 = (__m128i *)&v159;
            }
            else
            {
              v155 = 0LL;
              v156 = v50;
              v123 = (__m128i *)&v155;
            }
            v124 = *(_QWORD *)(v18 + 248);
            v125 = *(_WORD *)(v124 + 6);
            if ( v125 > 0x40u || ((unsigned __int8)v125 & (unsigned __int8)v48) != 0 )
              v125 = v50;
            v126 = *v123;
            v127 = *(_QWORD *)(Lcb + 192);
            v163 = v127 + 66;
            v164 = v124 + 32;
            v128 = *(_DWORD *)(Lcb + 188);
            v129 = *(_QWORD *)(Lcb + 48);
            v130 = *(_QWORD *)(v129 + 8);
            v131 = *(unsigned __int8 *)(v127 + 64) >> 1;
            v132 = v125 >> 1;
            v133 = *(unsigned __int16 *)(v18 + 7872) >> 1;
            LODWORD(v148) = v121;
            v147 = _mm_srli_si128(v126, 8).m128i_u64[0];
            LODWORD(v146) = (unsigned __int16)_mm_cvtsi128_si32(v126) >> 1;
            v145 = v158;
            LODWORD(v144) = v128;
            v143 = v163;
            LODWORD(v142) = v131;
            v141 = Lcb;
            v140 = v130;
            v139 = v129;
            v138 = v124 + 32;
            LODWORD(v137) = v132;
            v136 = *(_QWORD *)(v18 + 7880);
            LODWORD(PostIrpRoutine) = v133;
            McTemplateU0ppwwpipwdpwd_EtwWriteTransfer(
              (unsigned int)v146,
              v132,
              KeGetCurrentThread(),
              v18,
              PostIrpRoutine,
              v136,
              v137,
              v124 + 32,
              v129,
              v130,
              Lcb,
              v142,
              v163,
              v144,
              v158,
              v146,
              v147,
              v148);
          }
          if ( NtfsStatusDebugFlags )
          {
            v69 = 993165;
            goto LABEL_94;
          }
          return 3221225506LL;
        }
        v151 = v50;
        v152 = v50;
        if ( ((unsigned __int8)v115 & (unsigned __int8)v48) == 0 )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) == 0 )
            goto LABEL_260;
          if ( (*(_DWORD *)(*(_QWORD *)(Lcb + 48) + 4LL) & 0x20) == 0 )
          {
            v52 = *(_QWORD *)(v15 + 16);
LABEL_260:
            *(_WORD *)(v52 + 188) -= v48;
            SetFlagInterlocked((unsigned int *)(Lcb + 4), v48);
            v151 = v116;
            if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 0 )
            {
              *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) |= 0x20u;
              v152 = v116;
            }
          }
        }
LABEL_251:
        NtfsRenameToPrivateDir(a1, v50, Lcb, v167, (__int64)&a6);
        *(_BYTE *)(v15 + 42) |= 0x20u;
        return 0LL;
      }
    }
  }
  return result;
}
