/*
 * XREFs of NtfsRemoveSupersededTarget
 * Callers:
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 * Callees:
 *     _local_unwind_0
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     McTemplateU0ppwwpipwd_EtwWriteTransfer
 *     McTemplateU0ppwwpipwdpwd_EtwWriteTransfer
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAllocateEresourcePriv
 *     NtfsCheckFileForDelete
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupLinkForRemoval
 *     NtfsConditionallyFixupQuota
 *     NtfsCreateFcb
 *     NtfsCreateLcb
 *     NtfsCreatePosixDeleteHandleForMemoryMappedFile
 *     NtfsDeleteFile
 *     NtfsFcbHasMappingForDelete
 *     NtfsForceDataSectionsClosed
 *     NtfsFreeSnapshotsForFcb
 *     NtfsIsPosixRenameAllowed
 *     NtfsLookupLcbByFlags
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseSharedResources
 *     NtfsRemoveHashEntry
 *     NtfsRemoveLink
 *     NtfsRemovePrefix
 *     NtfsRenameToPrivateDir
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFcbTimestamps
 *     SetFlagInterlocked
 *     TxfCheckForLockConflict
 *     TxfDeleteFile
 *     TxfOpenFileProcessing
 *     TxfPrepareFileForPotentialTxLinkDelete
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
        const void **a11,
        __int64 a12)
{
  __int64 v13; // r10
  __int64 v15; // rsi
  BOOLEAN v16; // r14
  __int64 v17; // r8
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
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rbx
  _QWORD **v36; // r8
  _QWORD *v37; // rcx
  __int64 v38; // rax
  _DWORD *v39; // rax
  char v41; // r14
  unsigned int v42; // ebx
  __int64 result; // rax
  int v44; // r12d
  const void **v45; // r12
  _QWORD *v46; // r14
  __int64 v47; // rdx
  int v48; // r15d
  __int64 v49; // rcx
  unsigned int v50; // r9d
  __int64 v51; // rdx
  void (__cdecl *v52)(PVOID, PIRP); // r11
  _QWORD *v53; // r8
  __int64 v54; // rdx
  bool v55; // dl
  int v56; // eax
  __int64 v57; // r9
  int v58; // r10d
  unsigned int j; // eax
  __int64 v60; // rcx
  __int64 v61; // rbx
  _QWORD *v62; // rax
  __int64 v63; // r14
  _QWORD *v64; // rbx
  char v65; // al
  __int64 v66; // rcx
  volatile signed __int32 *v67; // r15
  __int64 v68; // rcx
  unsigned int v69; // r8d
  int v70; // eax
  unsigned int v71; // r8d
  __int64 v72; // rbx
  _WORD *v73; // rax
  _ERESOURCE *EresourcePriv; // rax
  __int64 v75; // rdx
  PVOID *v76; // r14
  _QWORD *PoolWithTag; // r15
  _QWORD **v78; // rdx
  _QWORD *v79; // rcx
  __int64 v80; // rax
  __int64 v81; // r10
  int v82; // ecx
  __int64 v83; // rax
  unsigned __int16 v84; // cx
  _QWORD *v85; // rcx
  __int64 v86; // rdx
  __int64 v87; // rdx
  __int64 v88; // rax
  unsigned __int16 v89; // dx
  int v90; // ebx
  __int64 v91; // rax
  unsigned __int16 v92; // cx
  int v93; // ecx
  __int64 v94; // rax
  __int64 v95; // rcx
  int v96; // edx
  int v97; // eax
  __int64 v98; // rbx
  unsigned int i; // eax
  __int64 v100; // rcx
  unsigned __int32 v101; // eax
  int v102; // eax
  __int64 v103; // rcx
  int v104; // r9d
  __int64 v105; // rdx
  unsigned __int16 v106; // r10
  __int64 v107; // rcx
  __int64 v108; // r11
  __int64 v109; // r9
  __int64 v110; // rdx
  __int64 v111; // rcx
  int v112; // r10d
  int v113; // eax
  __int64 v114; // rcx
  __int64 v115; // rax
  __int64 v116; // rcx
  int v117; // edx
  int v118; // eax
  char v119; // r9
  unsigned int v120; // eax
  __int64 v121; // rcx
  __int64 v122; // r9
  __int64 v123; // rcx
  int v124; // esi
  __int64 v125; // rax
  __m128i *v126; // rax
  __int64 v127; // rcx
  unsigned __int16 v128; // r10
  __m128i v129; // xmm0
  __int64 v130; // rdx
  int v131; // r11d
  __int64 v132; // rdi
  __int64 v133; // rbx
  int v134; // r9d
  __int64 v135; // rdx
  int v136; // r10d
  __int64 v137; // [rsp+0h] [rbp-138h] BYREF
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-118h]
  __int64 v139; // [rsp+28h] [rbp-110h]
  __int64 v140; // [rsp+30h] [rbp-108h]
  __int64 v141; // [rsp+38h] [rbp-100h]
  __int64 v142; // [rsp+40h] [rbp-F8h]
  __int64 v143; // [rsp+48h] [rbp-F0h]
  _QWORD *v144; // [rsp+50h] [rbp-E8h]
  __int64 v145; // [rsp+58h] [rbp-E0h]
  __int64 v146; // [rsp+60h] [rbp-D8h]
  __int64 v147; // [rsp+68h] [rbp-D0h]
  _QWORD *v148; // [rsp+70h] [rbp-C8h]
  __int64 v149; // [rsp+78h] [rbp-C0h]
  unsigned __int64 v150; // [rsp+80h] [rbp-B8h]
  __int64 v151; // [rsp+88h] [rbp-B0h]
  char v152; // [rsp+90h] [rbp-A8h]
  char v153; // [rsp+91h] [rbp-A7h]
  char v154; // [rsp+92h] [rbp-A6h]
  char v155; // [rsp+93h] [rbp-A5h]
  signed int IsPosixRenameAllowed; // [rsp+94h] [rbp-A4h]
  int v157; // [rsp+9Ch] [rbp-9Ch] BYREF
  __int64 v158; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v159; // [rsp+A8h] [rbp-90h]
  unsigned int v160; // [rsp+B0h] [rbp-88h]
  _QWORD *v161; // [rsp+B8h] [rbp-80h]
  __int64 v162; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v163; // [rsp+C8h] [rbp-70h]
  _QWORD *v164; // [rsp+D0h] [rbp-68h]
  __int64 *v165; // [rsp+D8h] [rbp-60h]
  __int64 v166; // [rsp+E8h] [rbp-50h]
  __int64 v167; // [rsp+F8h] [rbp-40h]
  char v168; // [rsp+140h] [rbp+8h] BYREF
  __int64 v169; // [rsp+148h] [rbp+10h]
  __int64 v170; // [rsp+150h] [rbp+18h]
  __int64 v171; // [rsp+158h] [rbp+20h]

  v170 = a3;
  v169 = a2;
  v165 = &v137;
  v13 = *(_QWORD *)(a3 + 184);
  v15 = a12;
  v16 = 0;
  v17 = 0LL;
  v18 = *(_QWORD *)(a1 + 96);
  v157 = 0;
  v168 = 1;
  v161 = 0LL;
  v19 = *(_QWORD *)(v13 + 320);
  if ( v19 != *(_QWORD *)(*(_QWORD *)(v19 + 16) + 6248LL) )
  {
    if ( v19 )
    {
      v17 = *(_QWORD *)(v13 + 320);
    }
    else
    {
      v17 = *(_QWORD *)(*(_QWORD *)(v13 + 96) + 6248LL);
    }
  }
  v20 = a6;
  LODWORD(PostIrpRoutine) = (*(_DWORD *)(a6 + 4) & 0x400 | 0x4000u) >> 9;
  v21 = NtfsCreateFcb((_LIST_ENTRY *)a1, v18, v17, *a4, PostIrpRoutine, &v157);
  v22 = v21;
  *(_QWORD *)(v15 + 16) = v21;
  *(_BYTE *)(v15 + 40) |= 0x10u;
  v23 = *(_DWORD *)(v21 + 4);
  if ( (v23 & 0x100) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v83 = *(_QWORD *)(v18 + 248);
      v84 = *(_WORD *)(v83 + 6);
      if ( v84 > 0x40u || (v84 & 1) != 0 )
      {
        v84 = 0;
      }
      v159 = v83 + 32;
      v94 = *(_QWORD *)(v22 + 8);
      v95 = v84 >> 1;
      v96 = *(unsigned __int16 *)(v18 + 7872) >> 1;
      LODWORD(v144) = v23;
      v143 = v94;
      v142 = v22;
      v141 = v159;
      LODWORD(v140) = v95;
      v139 = *(_QWORD *)(v18 + 7880);
      LODWORD(PostIrpRoutine) = v96;
      McTemplateU0ppwwpid_EtwWriteTransfer(
        v95,
        &fileinfo_c9255,
        KeGetCurrentThread(),
        v18,
        PostIrpRoutine,
        v139,
        v140,
        v159,
        v22,
        v94,
        v144);
    }
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225506LL;
    }
    v71 = 992308;
    goto LABEL_94;
  }
  if ( !*(_QWORD *)(v21 + 112) )
  {
    if ( !NtfsAcquireExclusiveFcb(a1, v21, 0LL, (*(_DWORD *)(a1 + 12) & 0x100) == 0 ? 0x42 : 0) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 992337LL);
    }
    *(_BYTE *)(v15 + 40) |= 8u;
    v72 = *(_QWORD *)(v15 + 16);
    if ( !*(_QWORD *)(v72 + 112) )
    {
      v73 = *(_WORD **)(v72 + 104);
      if ( *v73 == 1859 )
      {
        EresourcePriv = (_ERESOURCE *)(v73 + 140);
      }
      else
      {
        EresourcePriv = NtfsAllocateEresourcePriv();
      }
      *(_QWORD *)(v72 + 112) = EresourcePriv;
    }
    v75 = *(_QWORD *)(v15 + 16);
    if ( *(_WORD *)(v75 + 32) > 1u )
    {
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 992369LL);
    }
    NtfsReleaseFcbEx(a1, v75, 0);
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
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v25 + 112));
      }
LABEL_89:
      v70 = *(_DWORD *)(a1 + 12);
      if ( (v70 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v70 | 0x100;
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 992392LL);
      }
      goto LABEL_21;
    }
    if ( v16 )
    {
      break;
    }
    v16 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v25 + 112), 0);
    if ( !v16 )
    {
      goto LABEL_89;
    }
  }
  v26 = 0;
  v27 = *(_QWORD *)(v15 + 16);
  while ( 1 )
  {
    v28 = *(_QWORD *)(v15 + 16);
    v29 = v27;
    v27 = v28;
    if ( v26 >= 2 )
    {
      break;
    }
    v30 = *(_QWORD *)(a1 + 8LL * v26 + 40);
    v31 = v30 == 0;
    if ( !v30 )
    {
      goto LABEL_16;
    }
    if ( v30 == *(_QWORD *)(v15 + 16) )
    {
      v31 = v30 == 0;
LABEL_16:
      if ( v31 )
      {
        v28 = v29;
      }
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
    v85 = (_QWORD *)(a1 + 40);
    v86 = 2LL;
    do
    {
      if ( *v85 == *(_QWORD *)(v15 + 16) )
      {
        *v85 = 0LL;
      }
      ++v85;
      --v86;
    }
    while ( v86 );
    v97 = *(_DWORD *)(a1 + 12);
    if ( (v97 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 12) = v97 | 0x100;
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 992406LL);
    }
  }
LABEL_21:
  if ( (*(_BYTE *)(v15 + 40) & 8) == 0 )
  {
    v98 = *(_QWORD *)(v15 + 16);
    if ( NtfsAcquirePagingResourceExclusive(a1, v98, 1u) )
    {
      v160 = 0;
      for ( i = 0; ; ++i )
      {
        v160 = i;
        if ( i >= 2 )
        {
          break;
        }
        v100 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v100 || v100 == v98 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v98;
          break;
        }
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 4);
  }
  *(_BYTE *)(v15 + 40) |= 8u;
  ExAcquirePushLockSharedEx((PULONG_PTR)(v18 + 656), 0);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v15 + 16) + 28LL));
  ExReleasePushLockEx(v18 + 656, 0LL);
  *(_BYTE *)(v15 + 40) &= ~0x10u;
  v33 = *(_QWORD *)(v15 + 16);
  if ( (*(_DWORD *)(v33 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v33, 0LL, 0LL);
    NtfsConditionallyFixupQuota((_LIST_ENTRY *)a1, *(__int64 **)(v15 + 16));
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  v34 = *(_QWORD *)(v15 + 16);
  if ( *(_QWORD *)(v20 + 320) != *(_QWORD *)(v34 + 320) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190038, 0xF24F6u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0190038, 0LL, 0LL, 992502LL);
  }
  v35 = 0LL;
  v36 = (_QWORD **)(v34 + 64);
  do
  {
    if ( v35 )
    {
      v37 = *(_QWORD **)(v35 + 168);
    }
    else
    {
      v37 = *v36;
    }
    while ( v37 != v36 )
    {
      v35 = (__int64)(v37 - 21);
      v38 = v37[45];
      if ( !v38 || (*(_DWORD *)(v38 + 24) & 6) == 0 )
      {
        goto LABEL_29;
      }
      v37 = (_QWORD *)*v37;
    }
    v35 = 0LL;
LABEL_29:
    if ( !v35 )
    {
      break;
    }
    v39 = (_DWORD *)(v35 + 256);
    if ( (*(_DWORD *)(v34 + 176) & 0x10000000) != 0 && *v39 == 160 )
    {
      break;
    }
  }
  while ( (*(_DWORD *)(v34 + 176) & 0x10000000) != 0
       || *(_WORD *)(v35 + 264)
       || *v39 != 128 && (*v39 || (*(_DWORD *)(v35 + 200) & 0x10) == 0) );
  v171 = v35;
  v41 = a9;
  if ( a9 )
  {
    IsPosixRenameAllowed = NtfsIsPosixRenameAllowed(a1, a6, *(_QWORD *)(v15 + 16));
    if ( IsPosixRenameAllowed < 0 )
    {
      v42 = IsPosixRenameAllowed;
      if ( NtfsStatusDebugFlags
        && (unsigned int)IsPosixRenameAllowed < 0xFFFFFFED
        && IsPosixRenameAllowed != -1073741802
        && IsPosixRenameAllowed != -1073741807
        && (unsigned int)(IsPosixRenameAllowed + 2147483643) > 1
        && IsPosixRenameAllowed != -1073741608 )
      {
        v69 = 992539;
LABEL_85:
        NtfsStatusTraceAndDebugInternal(0LL, v42, v69);
      }
      return v42;
    }
  }
  v44 = NtfsCheckFileForDelete(a1, Irp, v170, a8, *(_QWORD *)(v15 + 16), v35, v157 & 1, (__int64)a4, v41, a10);
  IsPosixRenameAllowed = v44;
  if ( v44 < 0 || *(_DWORD *)(*(_QWORD *)(v15 + 16) + 20LL) )
  {
    v76 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 'FFtN');
    *PoolWithTag = a1;
    PoolWithTag[1] = v15;
    while ( 1 )
    {
      v78 = (_QWORD **)(*(_QWORD *)(v15 + 16) + 64LL);
      if ( v76 )
      {
        v79 = v76[21];
      }
      else
      {
        v79 = *v78;
      }
      while ( v79 != v78 )
      {
        v76 = (PVOID *)(v79 - 21);
        v80 = v79[45];
        if ( !v80 || (*(_DWORD *)(v80 + 24) & 6) == 0 )
        {
          goto LABEL_127;
        }
        v79 = (_QWORD *)*v79;
      }
      v76 = 0LL;
LABEL_127:
      if ( !v76 )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
        if ( v44 >= 0 )
        {
          v35 = v171;
          goto LABEL_44;
        }
        v42 = IsPosixRenameAllowed;
        if ( NtfsStatusDebugFlags
          && (unsigned int)IsPosixRenameAllowed < 0xFFFFFFED
          && IsPosixRenameAllowed != -1073741802
          && IsPosixRenameAllowed != -1073741807
          && (unsigned int)(IsPosixRenameAllowed + 2147483643) > 1
          && IsPosixRenameAllowed != -1073741608 )
        {
          v69 = 992642;
          goto LABEL_85;
        }
        return v42;
      }
      if ( *((_DWORD *)v76 + 64) == 128
        && *(_WORD *)v76 == 1797
        && (FsRtlCurrentBatchOplock(v76 + 11) || FsRtlCurrentOplockH(v76 + 11)) )
      {
        v101 = FsRtlCheckOplock(
                 v76 + 11,
                 Irp,
                 PoolWithTag,
                 (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsRenameOplockComplete,
                 (POPLOCK_FS_PREPOST_IRP)NtfsRenameOplockPrePostIrp);
        v42 = v101;
        if ( v101 )
        {
          break;
        }
      }
    }
    if ( NtfsStatusDebugFlags
      && (((v101 - 294) & 0xFFFFFFFA) != 0 || v101 == 295)
      && v101 < 0xFFFFFFED
      && v101 != -1073741608
      && v101 != -1073741802
      && v101 != -1073741807
      && v101 + 2147483643 > 1
      && v101 != 259 )
    {
      v69 = 992614;
      goto LABEL_85;
    }
    return v42;
  }
LABEL_44:
  LOBYTE(v171) = *(_BYTE *)(a5 + 65);
  v139 = (__int64)&v168;
  LOBYTE(PostIrpRoutine) = v171;
  v45 = a11;
  v46 = NtfsCreateLcb(a1, v170, *(_QWORD *)(v15 + 16), a11, v171, &v168);
  v164 = v46;
  if ( v169 )
  {
    v47 = *(_QWORD *)(v169 + 232);
  }
  else
  {
    v47 = 0LL;
  }
  v48 = 7;
  if ( (unsigned int)TxfCheckForLockConflict(a1, v47, *(_QWORD *)(v15 + 16), 0x10000, 7, 0, 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0xF25A6u);
    }
    return 3222863873LL;
  }
  else
  {
    LODWORD(v139) = 0;
    LODWORD(PostIrpRoutine) = 0x10000;
    result = TxfOpenFileProcessing(a1, *(_QWORD *)(v15 + 16), 0LL, v46, PostIrpRoutine, v139, 0LL, 0LL, 0LL);
    IsPosixRenameAllowed = result;
    if ( !(_DWORD)result )
    {
      if ( !v169
        || (result = TxfPrepareFileForPotentialTxLinkDelete(a1, (__int64 **)v46),
            IsPosixRenameAllowed = result,
            (int)result >= 0) )
      {
        NtfsCleanupLinkForRemoval(a1, *(_QWORD *)(v15 + 16), v170, v157 & 1);
        if ( v169 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 320LL) + 80LL), 0);
          v50 = 1;
          *(_BYTE *)(v15 + 46) = 1;
        }
        else
        {
          v50 = 1;
        }
        v51 = *(_QWORD *)(v18 + 160);
        if ( v51 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v51, 0);
          v50 = 1;
          *(_BYTE *)(v15 + 40) |= 1u;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v15 + 16) + 176LL) & 0x400) != 0 )
        {
          v87 = *(_QWORD *)(v18 + 152);
          if ( v87 )
          {
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, v87, 0);
            *(_BYTE *)(v15 + 40) |= 4u;
            v50 = 1;
          }
        }
        v52 = 0LL;
        if ( v169 )
        {
          v81 = *(_QWORD *)(v15 + 16);
          if ( *(_WORD *)(v81 + 188) == 1 )
          {
            v82 = *(unsigned __int16 *)(*(_QWORD *)(v81 + 328) + 144LL);
            if ( (_WORD)v82 )
            {
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
              {
                v88 = *(_QWORD *)(v18 + 248);
                v89 = *(_WORD *)(v88 + 6);
                if ( v89 > 0x40u || (v89 & 1) != 0 )
                {
                  v89 = 0;
                }
                v159 = v88 + 32;
                v102 = v82;
                v103 = *(_QWORD *)(v81 + 8);
                v104 = *(unsigned __int16 *)(v18 + 7872) >> 1;
                LODWORD(v144) = v102;
                v143 = v103;
                v142 = v81;
                v141 = v159;
                LODWORD(v140) = v89 >> 1;
                v139 = *(_QWORD *)(v18 + 7880);
                LODWORD(PostIrpRoutine) = v104;
                McTemplateU0ppwwpid_EtwWriteTransfer(
                  v103,
                  &fileinfo_c9720,
                  KeGetCurrentThread(),
                  v18,
                  PostIrpRoutine,
                  v139,
                  v140,
                  v159,
                  v81,
                  v103,
                  v144);
              }
              if ( !NtfsStatusDebugFlags )
              {
                return 3221225506LL;
              }
              v71 = 992773;
              goto LABEL_94;
            }
            NtfsPostUsnChangeWithOverrideOption(a1, v81, -2147483136, 0, 0LL, 0LL, 0LL);
            v81 = *(_QWORD *)(v15 + 16);
          }
          else
          {
            v90 = *((_DWORD *)v46 + 8);
            if ( v90 )
            {
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
              {
                v105 = *(_QWORD *)(v18 + 248);
                v106 = *(_WORD *)(v105 + 6);
                if ( v106 > 0x40u || (v106 & 1) != 0 )
                {
                  v106 = 0;
                }
                v107 = v46[24];
                v159 = v107 + 66;
                v163 = v105 + 32;
                v108 = v46[6];
                v109 = *(_QWORD *)(v108 + 8);
                v110 = *(unsigned __int8 *)(v107 + 64) >> 1;
                v111 = v106 >> 1;
                v112 = *(unsigned __int16 *)(v18 + 7872) >> 1;
                LODWORD(v147) = v90;
                v146 = v159;
                LODWORD(v145) = v110;
                v144 = v46;
                v143 = v109;
                v142 = v108;
                v141 = v163;
                LODWORD(v140) = v111;
                v139 = *(_QWORD *)(v18 + 7880);
                LODWORD(PostIrpRoutine) = v112;
                McTemplateU0ppwwpipwd_EtwWriteTransfer(
                  v111,
                  v110,
                  KeGetCurrentThread(),
                  v18,
                  PostIrpRoutine,
                  v139,
                  v140,
                  v163,
                  v108,
                  v109,
                  v46,
                  v145,
                  v159,
                  v147);
              }
              if ( !NtfsStatusDebugFlags )
              {
                return 3221225506LL;
              }
              v71 = 992813;
              goto LABEL_94;
            }
          }
          v113 = *(_DWORD *)(a8 + 4);
          if ( (v113 & 1) == 0
            || (v113 & 0x4000000) == 0 && (*(_DWORD *)(*(_QWORD *)(v46[3] + 184LL) + 16LL) & 0x400) != 0 )
          {
            v48 = 6;
          }
          TxfDeleteFile((_LIST_ENTRY *)a1, v81, (__int64)v46, v48, (char *)(v15 + 46), 0LL, 0LL);
          v61 = v170;
LABEL_68:
          if ( !v169 )
          {
            v62 = NtfsCreateLcb(a1, v61, *(_QWORD *)(v15 + 16), v45, v171, &v168);
            v63 = (__int64)v62;
            if ( v62 )
            {
              v64 = 0LL;
              v66 = v62[24];
              v65 = *(_BYTE *)(v66 + 65) & 3;
              LOBYTE(v66) = v65 - 1;
              if ( (unsigned __int8)(v65 - 1) <= 1u )
              {
                v64 = NtfsLookupLcbByFlags(*(_QWORD *)(v15 + 16), (v65 == 1) + 1);
              }
              NtfsRemovePrefix(v66, v63);
              v67 = (volatile signed __int32 *)(v63 + 4);
              v68 = *(unsigned int *)(v63 + 4);
              if ( (v68 & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(v63 + 48) + 96LL) + 4968LL, *(_DWORD *)(v63 + 184), v63);
                *(_DWORD *)(v63 + 184) = 0;
                ClearFlagInterlocked((unsigned int *)(v63 + 4), 32);
              }
              if ( (*v67 & 2) == 0 )
              {
                _InterlockedOr(v67, 2u);
              }
              *(_DWORD *)(v63 + 180) = 0;
              *(_DWORD *)(v63 + 156) = 0;
              if ( v64 )
              {
                NtfsRemovePrefix(v68, (__int64)v64);
                if ( (*((_DWORD *)v64 + 1) & 0x20) != 0 )
                {
                  NtfsRemoveHashEntry(a1, *(_QWORD *)(v64[6] + 96LL) + 4968LL, *((_DWORD *)v64 + 46), (__int64)v64);
                  *((_DWORD *)v64 + 46) = 0;
                  ClearFlagInterlocked((unsigned int *)v64 + 1, 32);
                }
                SetFlagInterlocked((unsigned int *)v64 + 1, 2u);
                *((_DWORD *)v64 + 45) = 0;
                *((_DWORD *)v64 + 39) = 0;
              }
            }
            NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(v15 + 16));
            --*(_WORD *)(*(_QWORD *)(v15 + 16) + 188LL);
            --*(_WORD *)(*(_QWORD *)(v15 + 16) + 190LL);
          }
          return 0LL;
        }
        LOBYTE(a6) = 1;
        LOBYTE(v49) = *(_BYTE *)(v46[24] + 65LL) & 3;
        if ( (unsigned __int8)(v49 - 1) <= 1u )
        {
          v53 = NtfsLookupLcbByFlags(*(_QWORD *)(v15 + 16), ((_BYTE)v49 == 1) + 1);
          v161 = v53;
        }
        else
        {
          v53 = 0LL;
        }
        v54 = *(_QWORD *)(v15 + 16);
        if ( *(_WORD *)(v54 + 190) == (_WORD)v50 )
        {
          v55 = NtfsFcbHasMappingForDelete(v49, v54);
          v52 = 0LL;
          if ( *((_DWORD *)v46 + 47) || v161 && *((_DWORD *)v161 + 47) || v55 )
          {
            v56 = *((_DWORD *)v46 + 1);
            if ( (v56 & 0x40) == 0 )
            {
              if ( a9 )
              {
                v152 = 0;
                v153 = 0;
                if ( (v56 & 1) == 0
                  && ((*(_BYTE *)(v46[24] + 65LL) & 3) == 0 || (*(_DWORD *)(v46[6] + 4LL) & 0x20) == 0) )
                {
                  if ( v55 )
                  {
                    IsPosixRenameAllowed = NtfsCreatePosixDeleteHandleForMemoryMappedFile(a1, *(_QWORD *)(v15 + 16));
                    v114 = 0LL;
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
                      local_unwind_0((__int64)v165, (__int64)sub_1402D89FD);
                    }
                    NtfsForceDataSectionsClosed(v114, *(_QWORD *)(v15 + 16));
                  }
                  --*(_WORD *)(*(_QWORD *)(v15 + 16) + 188LL);
                  SetFlagInterlocked((unsigned int *)v46 + 1, 1u);
                  v152 = 1;
                  if ( (*(_BYTE *)(v46[24] + 65LL) & 3) != 0 )
                  {
                    *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) |= 0x20u;
                    v153 = 1;
                  }
                }
                goto LABEL_255;
              }
            }
          }
          v57 = *(_QWORD *)(v15 + 16);
          v58 = *(_DWORD *)(v57 + 20);
          if ( !v58 )
          {
            for ( j = 0; j < 2; ++j )
            {
              v60 = *(_QWORD *)(a1 + 8LL * j + 40);
              if ( !v60 || v60 == v57 )
              {
                *(_QWORD *)(a1 + 8LL * j + 40) = v57;
                break;
              }
            }
            ExAcquirePushLockSharedEx((PULONG_PTR)(v18 + 656), 0);
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v15 + 16) + 28LL), 1u);
            ExReleasePushLockEx(v18 + 656, 0LL);
            *(_BYTE *)(v15 + 40) |= 0x80u;
            v139 = 0LL;
            PostIrpRoutine = 0LL;
            v61 = v170;
            NtfsDeleteFile(a1, *(_QWORD *)(v15 + 16), v170, &a6, 0LL, 0LL);
            goto LABEL_68;
          }
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
          {
            v91 = *(_QWORD *)(v18 + 248);
            v92 = *(_WORD *)(v91 + 6);
            if ( v92 > 0x40u || (v92 & 1) != 0 )
            {
              v92 = 0;
            }
            v159 = v91 + 32;
            v115 = *(_QWORD *)(v57 + 8);
            v116 = v92 >> 1;
            v117 = *(unsigned __int16 *)(v18 + 7872) >> 1;
            LODWORD(v144) = v58;
            v143 = v115;
            v142 = v57;
            v141 = v159;
            LODWORD(v140) = v116;
            v139 = *(_QWORD *)(v18 + 7880);
            LODWORD(PostIrpRoutine) = v117;
            McTemplateU0ppwwpid_EtwWriteTransfer(
              v116,
              &fileinfo_c9948,
              KeGetCurrentThread(),
              v18,
              PostIrpRoutine,
              v139,
              v140,
              v159,
              v57,
              v115,
              v144);
          }
          if ( NtfsStatusDebugFlags )
          {
            v71 = 993001;
LABEL_94:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v71);
            return 3221225506LL;
          }
          return 3221225506LL;
        }
        v93 = *((_DWORD *)v46 + 47);
        if ( !v93 && (!v53 || *((_DWORD *)v53 + 47) == (_DWORD)v52)
          || (v118 = *((_DWORD *)v46 + 1), (v118 & 0x40) != 0)
          || a9 == (_BYTE)v52 )
        {
          if ( !v93 && (!v53 || *((_DWORD *)v53 + 47) == (_DWORD)v52) )
          {
            v120 = (unsigned int)v52;
            v121 = *(_QWORD *)(v15 + 16);
            while ( v120 < 2 )
            {
              v122 = *(_QWORD *)(a1 + 8LL * v120 + 40);
              if ( !v122 || (v121 = *(_QWORD *)(v15 + 16), v122 == v54) )
              {
                *(_QWORD *)(a1 + 8LL * v120 + 40) = v121;
                break;
              }
              ++v120;
            }
            v139 = (__int64)v52;
            PostIrpRoutine = v52;
            v61 = v170;
            NtfsRemoveLink(a1, *(_QWORD *)(v15 + 16), v170, v45, (__int64)v52, (__int64)v52);
            v123 = 0LL;
            if ( (*(_BYTE *)(v46[24] + 65LL) & 3) != 2 )
            {
              v123 = v46[24];
            }
            NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v15 + 16), -2147418112, 0, 0LL, 0LL, v123);
            NtfsCheckpointCurrentTransaction(a1);
            *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) &= ~0x4000u;
            NtfsUpdateFcbTimestamps(*(_QWORD *)(v15 + 16), 0x80000000);
            goto LABEL_68;
          }
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
          {
            if ( v53 )
            {
              v124 = *((_DWORD *)v53 + 47);
            }
            else
            {
              v124 = (int)v52;
            }
            if ( v53 )
            {
              v125 = v53[24];
              v162 = *(unsigned __int8 *)(v125 + 64);
              v163 = v125 + 66;
              v126 = (__m128i *)&v162;
            }
            else
            {
              v158 = 0LL;
              v159 = (__int64)v52;
              v126 = (__m128i *)&v158;
            }
            v127 = *(_QWORD *)(v18 + 248);
            v128 = *(_WORD *)(v127 + 6);
            if ( v128 > 0x40u || ((unsigned __int8)v128 & (unsigned __int8)v50) != 0 )
            {
              v128 = (unsigned __int16)v52;
            }
            v129 = *v126;
            v130 = v46[24];
            v166 = v130 + 66;
            v167 = v127 + 32;
            v131 = *((_DWORD *)v46 + 47);
            v132 = v46[6];
            v133 = *(_QWORD *)(v132 + 8);
            v134 = *(unsigned __int8 *)(v130 + 64) >> 1;
            v135 = v128 >> 1;
            v136 = *(unsigned __int16 *)(v18 + 7872) >> 1;
            LODWORD(v151) = v124;
            v150 = _mm_srli_si128(v129, 8).m128i_u64[0];
            LODWORD(v149) = (unsigned __int16)_mm_cvtsi128_si32(v129) >> 1;
            v148 = v161;
            LODWORD(v147) = v131;
            v146 = v166;
            LODWORD(v145) = v134;
            v144 = v46;
            v143 = v133;
            v142 = v132;
            v141 = v127 + 32;
            LODWORD(v140) = v135;
            v139 = *(_QWORD *)(v18 + 7880);
            LODWORD(PostIrpRoutine) = v136;
            McTemplateU0ppwwpipwdpwd_EtwWriteTransfer(
              (unsigned int)v149,
              v135,
              KeGetCurrentThread(),
              v18,
              PostIrpRoutine,
              v139,
              v140,
              v127 + 32,
              v132,
              v133,
              v46,
              v145,
              v166,
              v147,
              v161,
              v149,
              v150,
              v151);
          }
          if ( NtfsStatusDebugFlags )
          {
            v71 = 993165;
            goto LABEL_94;
          }
          return 3221225506LL;
        }
        v154 = (char)v52;
        v155 = (char)v52;
        if ( ((unsigned __int8)v118 & (unsigned __int8)v50) == 0 )
        {
          if ( (*(_BYTE *)(v46[24] + 65LL) & 3) == 0 )
          {
            goto LABEL_264;
          }
          if ( (*(_DWORD *)(v46[6] + 4LL) & 0x20) == 0 )
          {
            v54 = *(_QWORD *)(v15 + 16);
LABEL_264:
            *(_WORD *)(v54 + 188) -= v50;
            SetFlagInterlocked((unsigned int *)v46 + 1, v50);
            v154 = v119;
            if ( (*(_BYTE *)(v46[24] + 65LL) & 3) != 0 )
            {
              *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) |= 0x20u;
              v155 = v119;
            }
          }
        }
LABEL_255:
        NtfsRenameToPrivateDir(a1, (__int64)Irp, *(_QWORD *)(v15 + 16), v35, (__int64)v52, (__int64)v46, v170, &a6);
        *(_BYTE *)(v15 + 42) |= 0x20u;
        return 0LL;
      }
    }
  }
  return result;
}
