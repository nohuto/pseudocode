/*
 * XREFs of NtfsOpenFile @ 0x140221480
 * Callers:
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseSharedResources @ 0x140012370 (NtfsReleaseSharedResources.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x140016F20 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     TxfLinksVisibleToTransaction @ 0x14001CF90 (TxfLinksVisibleToTransaction.c)
 *     NtfsReleaseScbWithPaging @ 0x14001F300 (NtfsReleaseScbWithPaging.c)
 *     NtfsHandlePagingFile @ 0x14001FAC0 (NtfsHandlePagingFile.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x14002A820 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsCheckLastAccess @ 0x14002B440 (NtfsCheckLastAccess.c)
 *     TxfIsCurrentHandleInTransaction @ 0x140033190 (TxfIsCurrentHandleInTransaction.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x14004091C (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x140040D54 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x140158740 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x140168D10 (NtfsCreateLcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140169C60 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 *     NtfsUpdateAllInformation @ 0x1401A44DC (NtfsUpdateAllInformation.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1401B3D94 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsUpdateNormalizedName @ 0x1401BB2D0 (NtfsUpdateNormalizedName.c)
 *     NtfsEffectiveMode @ 0x1401D21A0 (NtfsEffectiveMode.c)
 *     NtfsCheckValidAttributeAccess @ 0x1401E70B0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsEncryptionCreateCallback @ 0x1401F2B70 (NtfsEncryptionCreateCallback.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4B30 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsInsertPrefixHashEntry @ 0x1402050C0 (NtfsInsertPrefixHashEntry.c)
 *     NtfsRemoveHashEntry @ 0x140210D60 (NtfsRemoveHashEntry.c)
 *     NtfsInsertPrefix @ 0x140218D10 (NtfsInsertPrefix.c)
 *     NtfsFixupQuota @ 0x14023CF24 (NtfsFixupQuota.c)
 *     NtfsUpdateScbFromMemory @ 0x140245D70 (NtfsUpdateScbFromMemory.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1402515CC (NtfsCheckValidSystemFileAccess.c)
 *     NtfsNameIsStillPresent @ 0x140252524 (NtfsNameIsStillPresent.c)
 *     NtfsPrepareForCriticalIo @ 0x14025AAB0 (NtfsPrepareForCriticalIo.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x14026BA0C (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x14028DE90 (NtfsAttachCorruption_IndexEntry.c)
 */

__int64 __fastcall NtfsOpenFile(
        _DWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        PVOID *a5,
        const void **a6,
        _WORD *a7,
        int a8,
        _OWORD *a9,
        __int64 a10,
        struct _KTHREAD *a11,
        char *a12)
{
  __int64 v13; // r12
  __int64 v15; // r14
  __int64 v16; // rbx
  char *v17; // r13
  __int64 v18; // r11
  int v19; // r10d
  int v20; // eax
  __int64 result; // rax
  int v22; // ebx
  const void *v23; // r9
  int v24; // eax
  __int64 v25; // r15
  __int64 v26; // rcx
  __int64 v27; // r13
  int v28; // edi
  __int64 v29; // rbx
  char v30; // al
  int v31; // ecx
  __int64 *v32; // r15
  __int64 v33; // rdi
  __int64 v34; // r15
  char v35; // bl
  PVOID *v36; // rbx
  int v37; // r11d
  __int64 v38; // r10
  __int64 v39; // rdx
  unsigned int v40; // eax
  unsigned __int16 v41; // cx
  BOOL v42; // eax
  bool v43; // di
  __int128 *v44; // r15
  unsigned __int8 v45; // al
  __int64 v46; // rdi
  __int64 v47; // rdx
  unsigned int v48; // eax
  unsigned __int16 v49; // cx
  unsigned int v50; // r8d
  __int64 v51; // rcx
  int v52; // eax
  int v53; // ecx
  unsigned int v54; // edx
  int v55; // r8d
  unsigned int v56; // edx
  int v57; // eax
  int v58; // eax
  const void **v59; // r15
  _QWORD *Lcb; // rax
  __int64 v61; // r13
  __int64 v62; // rcx
  __int64 v63; // r11
  __int64 v64; // rdx
  unsigned int v65; // eax
  unsigned __int16 v66; // cx
  PVOID *v67; // rdi
  int v69; // r9d
  int v70; // eax
  __int64 v71; // r15
  __int64 v72; // r8
  __int64 v73; // r8
  int v74; // edx
  int v75; // r9d
  __int64 v76; // r12
  __int64 v77; // r12
  int v78; // r9d
  __int64 v79; // r8
  _IRP *v80; // r15
  _OWORD *v81; // rax
  __int64 v82; // rax
  __int64 v83; // rcx
  _QWORD *v84; // r9
  void *v85; // [rsp+20h] [rbp-2E8h]
  void *v86; // [rsp+20h] [rbp-2E8h]
  char v87; // [rsp+20h] [rbp-2E8h]
  void *v88; // [rsp+20h] [rbp-2E8h]
  void *v89; // [rsp+30h] [rbp-2D8h]
  __int64 v90; // [rsp+50h] [rbp-2B8h]
  char v91; // [rsp+70h] [rbp-298h]
  char v92; // [rsp+70h] [rbp-298h]
  char v93; // [rsp+70h] [rbp-298h]
  int v94[2]; // [rsp+78h] [rbp-290h]
  char v95; // [rsp+80h] [rbp-288h]
  int v96; // [rsp+84h] [rbp-284h]
  unsigned __int8 v97; // [rsp+88h] [rbp-280h]
  char v98; // [rsp+89h] [rbp-27Fh]
  bool v99; // [rsp+8Ah] [rbp-27Eh] BYREF
  __int64 v100; // [rsp+90h] [rbp-278h]
  char v101; // [rsp+98h] [rbp-270h] BYREF
  bool v102; // [rsp+99h] [rbp-26Fh]
  int v103; // [rsp+9Ch] [rbp-26Ch] BYREF
  int v104; // [rsp+A0h] [rbp-268h] BYREF
  _IRP *v105; // [rsp+A8h] [rbp-260h]
  __int128 *v106; // [rsp+B8h] [rbp-250h]
  _QWORD *v107; // [rsp+C0h] [rbp-248h]
  const void **v108; // [rsp+C8h] [rbp-240h]
  PVOID *v109; // [rsp+D0h] [rbp-238h] BYREF
  __int64 v110; // [rsp+D8h] [rbp-230h] BYREF
  struct _KTHREAD *v111; // [rsp+E0h] [rbp-228h]
  __int64 v112; // [rsp+E8h] [rbp-220h]
  struct _KTHREAD *v113; // [rsp+F0h] [rbp-218h]
  int v114; // [rsp+F8h] [rbp-210h]
  const void **v115; // [rsp+100h] [rbp-208h]
  __int64 v116; // [rsp+108h] [rbp-200h]
  _DWORD *v117; // [rsp+110h] [rbp-1F8h]
  int v118; // [rsp+118h] [rbp-1F0h]
  __int128 v119; // [rsp+120h] [rbp-1E8h]
  __int128 v120; // [rsp+130h] [rbp-1D8h]
  __int128 v121; // [rsp+140h] [rbp-1C8h]
  __int64 v122; // [rsp+150h] [rbp-1B8h]
  __int64 v123[2]; // [rsp+158h] [rbp-1B0h] BYREF
  const void **v124; // [rsp+168h] [rbp-1A0h]
  int v125; // [rsp+170h] [rbp-198h]
  _QWORD v126[3]; // [rsp+178h] [rbp-190h] BYREF
  int v127; // [rsp+190h] [rbp-178h]
  __int128 v128; // [rsp+1A0h] [rbp-168h]
  LONGLONG v129; // [rsp+1B0h] [rbp-158h] BYREF
  __int128 v130; // [rsp+1B8h] [rbp-150h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+1C8h] [rbp-140h]
  _OWORD v132[5]; // [rsp+1D0h] [rbp-138h] BYREF
  __int64 v133; // [rsp+220h] [rbp-E8h]
  __int128 v134; // [rsp+230h] [rbp-D8h]
  __int128 v135; // [rsp+240h] [rbp-C8h]
  __int128 v136; // [rsp+250h] [rbp-B8h] BYREF
  __int128 v137; // [rsp+260h] [rbp-A8h]
  __int128 v138; // [rsp+270h] [rbp-98h]
  __int128 v139; // [rsp+280h] [rbp-88h]
  __int64 v140; // [rsp+290h] [rbp-78h]
  _OWORD v141[2]; // [rsp+2A0h] [rbp-68h] BYREF
  __int64 v142; // [rsp+2C0h] [rbp-48h]

  v13 = a3;
  v113 = (struct _KTHREAD *)a3;
  v105 = (_IRP *)a2;
  v117 = a1;
  v107 = (_QWORD *)a3;
  v115 = (const void **)a4;
  v109 = a5;
  v108 = a6;
  v110 = (__int64)a7;
  v15 = a10;
  v122 = a10;
  v111 = a11;
  LODWORD(a2) = 0;
  memset(v141, 0, sizeof(v141));
  v142 = 0LL;
  v16 = *(_QWORD *)(a3 + 192);
  v100 = v16;
  v116 = v16;
  v112 = 0LL;
  v101 = 1;
  v17 = &v101;
  if ( a12 )
    v17 = a12;
  v99 = 0;
  v103 = 0;
  v136 = 0LL;
  v137 = 0LL;
  v138 = 0LL;
  v139 = 0LL;
  LODWORD(v140) = 0;
  v130 = 0LL;
  v95 = 0;
  memset(v132, 0, sizeof(v132));
  v133 = 0LL;
  v18 = *(_QWORD *)(a10 + 176);
  v98 = *(_BYTE *)(v18 + 19);
  v106 = (__int128 *)(a4 + 16);
  v19 = *(_DWORD *)(a10 + 156);
  v20 = 0;
  if ( (v19 & 1) != 0 )
    v20 = 0x20000;
  v104 = v20;
  if ( *(_WORD *)(a4 + 4)
    || (a2 = *(__int64 *)(*(_QWORD *)(v16 + 48) + 32LL) >> *(_BYTE *)(v16 + 492),
        (*(_QWORD *)a4 & 0xFFFFFFFFFFFFuLL) >= a2) )
  {
    NtfsAttachCorruption_IndexEntry((int)a1, a2, 664190, (int)a7, a3, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x171000A227ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0xA227Eu);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v13 + 184) + 8, *(_QWORD *)(v13 + 184), 664190LL);
  }
  if ( (unsigned int)*(_QWORD *)a4 == 3 )
  {
    if ( !*a7 && (v19 & 0x8000) == 0 )
    {
      a1[3] |= 0x300u;
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 664213LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA228Eu);
    return 3221225485LL;
  }
  result = NtfsCheckValidAttributeAccess((__int64)a1, v18, v16, a4 + 24, &v110, &a8, v19, &v104, &v99);
  if ( (int)result < 0 )
    return result;
  v22 = *(_DWORD *)(a4 + 72) & 0x10000000;
  v91 = v22 != 0 ? 0x10 : 0;
  v23 = *(const void **)a4;
  v97 = *(_BYTE *)(a4 + 81);
  v24 = 0;
  if ( !*v17 )
    v24 = 128;
  LODWORD(v85) = v24 | (v22 != 0 ? 2 : 0) | ((*(_BYTE *)(*(_QWORD *)(v15 + 176) + 2LL) & 2 | 0x40u) >> 1);
  v25 = v100;
  v27 = NtfsCreateFcb((__int64)a1, v100, 0LL, v23, v85, &v103);
  *(_QWORD *)v94 = v27;
  if ( !v27 )
  {
    v28 = -1073741792;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000020, 0xA22ECu);
    v96 = -1073741792;
    v29 = 0LL;
    goto LABEL_247;
  }
  v30 = 32;
  if ( v22 )
    v30 = 48;
  v92 = v30;
  if ( (v103 & 1) != 0 )
  {
    *(_QWORD *)v111 = 0LL;
    *(_QWORD *)(v15 + 88) = *(_QWORD *)(v15 + 96);
    *(_QWORD *)(v15 + 96) = v27;
  }
  else
  {
    v112 = v27;
  }
  v96 = 0;
  if ( (*(_DWORD *)(v27 + 4) & 0x100) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 184) + 4LL) & 0x100) == 0 || (v31 = 0, (*(_DWORD *)(v27 + 4) & 0x8000) != 0) )
      v31 = 1;
  }
  else
  {
    v31 = 0;
  }
  v32 = (__int64 *)(v13 + 184);
  *(_QWORD *)&v128 = v13 + 184;
  v33 = v27;
  if ( v31 )
  {
    NtfsAcquireFcbWithPaging((__int64)a1, v27, 0LL, 8);
LABEL_32:
    v34 = v100 + 656;
    ExAcquirePushLockSharedEx(v100 + 656, 0LL);
    v35 = v92 | 1;
    goto LABEL_33;
  }
  if ( (unsigned __int8)NtfsAcquireFcbWithPaging((__int64)a1, v27, 0LL, 2) )
    goto LABEL_32;
  ExAcquirePushLockSharedEx(*(_QWORD *)(v13 + 192) + 656LL, 0LL);
  _InterlockedIncrement((volatile signed __int32 *)(*v32 + 28));
  ExReleasePushLockEx(*(_QWORD *)(v13 + 192) + 656LL, 0LL);
  _InterlockedIncrement((volatile signed __int32 *)(v13 + 208));
  if ( *(_QWORD *)(v27 + 112) )
    a1[1] |= 0x10000u;
  v136 = *v106;
  v137 = v106[1];
  v138 = v106[2];
  v139 = v106[3];
  LODWORD(v140) = *((_DWORD *)v106 + 16);
  v106 = &v136;
  v36 = v109;
  if ( *v109 )
  {
    CcUnpinData(*v109);
    *v36 = 0LL;
  }
  v115 = 0LL;
  NtfsReleaseScbWithPaging((__int64)a1, v13);
  *(_DWORD *)(v15 + 156) &= ~0x400u;
  v93 = v92 | 4;
  NtfsAcquireFcbWithPaging((__int64)a1, v27, 0LL, 0);
  v37 = *(_DWORD *)(v27 + 4);
  if ( (v37 & 0x20000) != 0 )
  {
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v38 = *(_QWORD *)(v27 + 96);
      v39 = *(_QWORD *)(v38 + 248);
      v40 = *(unsigned __int16 *)(v39 + 6);
      if ( v40 > 0x40 || (v40 & 1) != 0 )
      {
        v41 = 0;
        v114 = 0;
        LOWORD(v40) = 0;
      }
      else
      {
        v41 = *(_WORD *)(v39 + 6);
        v114 = v41;
      }
      *(_QWORD *)&v119 = v41;
      *((_QWORD *)&v119 + 1) = v39 + 32;
      v134 = v119;
      CurrentThread = KeGetCurrentThread();
      LODWORD(v89) = (unsigned __int16)v40 >> 1;
      LODWORD(v86) = *(unsigned __int16 *)(v38 + 7872) >> 1;
      McTemplateU0ppwwpid_EtwWriteTransfer(
        v27,
        &create_c9049,
        CurrentThread,
        v38,
        v86,
        *(_QWORD *)(v38 + 7880),
        v89,
        v39 + 32,
        v27,
        *(_QWORD *)(v27 + 8),
        v37);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA2366u);
    v96 = -1073741790;
  }
  else
  {
    v42 = (*(_DWORD *)(v27 + 4) & 0x100) != 0
       && ((*(_DWORD *)(*v32 + 4) & 0x100) == 0 || (*(_DWORD *)(v27 + 4) & 0x8000) != 0);
    if ( v42 || v98 == 1 || v98 == 2 && !*(_WORD *)v110 )
    {
      NtfsAcquireSharedFcb((__int64)a1, *v32, v13, 0);
      *(_DWORD *)(v15 + 156) |= 0x400u;
    }
    else
    {
      NtfsAcquireExclusiveScbEx((__int64)a1, v13, 0);
    }
  }
  v34 = v100 + 656;
  ExAcquirePushLockSharedEx(v100 + 656, 0LL);
  v35 = v93 | 1;
  _InterlockedDecrement((volatile signed __int32 *)(v13 + 208));
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v128 + 28LL));
  v33 = v27;
LABEL_33:
  _InterlockedDecrement((volatile signed __int32 *)(v33 + 28));
  ExReleasePushLockEx(v34, 0LL);
  v91 = v35 & 0xDE;
  if ( (*(_DWORD *)(v27 + 4) & 1) != 0 )
  {
    v28 = -1073741533;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0xA23A1u);
    v96 = -1073741533;
  }
  else
  {
    v28 = v96;
  }
  if ( (*(_DWORD *)(v27 + 4) & 0x80u) != 0 )
  {
    v28 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xA23A6u);
    goto LABEL_244;
  }
  if ( v28 < 0 )
  {
LABEL_245:
    v29 = *(_QWORD *)v94;
    goto LABEL_246;
  }
  v43 = (v35 & 4) != 0;
  v102 = v43;
  if ( (v35 & 4) == 0 || (*(_DWORD *)(v15 + 156) & 0x100000) != 0 )
  {
    v44 = v106;
    v29 = v27;
  }
  else
  {
    v126[0] = 1LL;
    v126[1] = v13;
    v126[2] = v108;
    v127 = v97;
    v44 = v106;
    v29 = v27;
    if ( !(unsigned __int8)NtfsNameIsStillPresent(
                             (_DWORD)a1,
                             v27,
                             (_DWORD)v108,
                             *(_DWORD *)v128 + 8,
                             *((unsigned __int8 *)v106 + 65),
                             (__int64)v126) )
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 664532LL);
  }
  if ( (v103 & 1) == 0 )
  {
LABEL_80:
    if ( (*(_DWORD *)(v27 + 4) & 0x20100) != 0 && *(_DWORD *)(v29 + 8) != 3 )
    {
      v45 = NtfsEffectiveMode((__int64)v105);
      if ( !(unsigned __int8)NtfsCheckValidSystemFileAccess(v29, *(_QWORD *)(v15 + 176), v45, &v104) )
      {
        if ( (!a1 || (a1[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v46 = *(_QWORD *)(v29 + 96);
          v47 = *(_QWORD *)(v46 + 248);
          v48 = *(unsigned __int16 *)(v47 + 6);
          if ( v48 > 0x40 || (v48 & 1) != 0 )
          {
            v49 = 0;
            LODWORD(v108) = 0;
            LOWORD(v48) = 0;
          }
          else
          {
            v49 = *(_WORD *)(v47 + 6);
            LODWORD(v108) = v49;
          }
          *(_QWORD *)&v120 = v49;
          *((_QWORD *)&v120 + 1) = v47 + 32;
          v128 = v120;
          v111 = KeGetCurrentThread();
          LODWORD(v90) = *(_DWORD *)(v27 + 4);
          LODWORD(v89) = (unsigned __int16)v48 >> 1;
          LODWORD(v86) = *(unsigned __int16 *)(v46 + 7872) >> 1;
          McTemplateU0ppwwpiddd_EtwWriteTransfer(
            (unsigned int)v90,
            &create_c9220,
            v111,
            v46,
            v86,
            *(_QWORD *)(v46 + 7880),
            v89,
            v47 + 32,
            v27,
            *(_QWORD *)(v29 + 8),
            v90,
            *(unsigned __int8 *)(*(_QWORD *)(v15 + 176) + 19LL),
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 176) + 8LL) + 16LL));
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_243;
        v50 = 664596;
LABEL_242:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v50);
LABEL_243:
        v28 = -1073741790;
LABEL_244:
        v96 = v28;
        goto LABEL_245;
      }
    }
    if ( (*(_DWORD *)(v27 + 4) & 8) == 0 )
    {
      *(_OWORD *)v123 = 0LL;
      v124 = 0LL;
      v125 = 0;
      if ( v43 )
      {
        LODWORD(v123[0]) = 1;
        v123[1] = v13;
        v124 = v108;
        LOBYTE(v125) = v97;
      }
      else
      {
        LODWORD(v123[0]) = 8;
        v123[1] = v13;
        v124 = v115;
      }
      v91 = v91 & 0xF7 | (8 * (NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, v29, (__int64)v123, (__int64)v141) & 1));
      *(_QWORD *)(v29 + 152) = *((_QWORD *)v44 + 4);
      if ( (*(_DWORD *)(*(_QWORD *)(v29 + 96) + 4504LL) & 0x10) != 0 )
        NtfsFixupQuota((int)a1);
      if ( a1[6] )
      {
        NtfsCheckpointCurrentTransaction((__int64)a1);
        NtfsReleaseSharedResources((__int64)a1);
      }
    }
    if ( (v91 & 4) != 0
      && (v103 & 1) != 0
      && !(unsigned int)TxfLinksVisibleToTransaction((__int64)a1, v29, *(_QWORD *)(v15 + 184), 0LL, 0) )
    {
      v28 = -1073741738;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA245Au);
      goto LABEL_244;
    }
    v51 = *(unsigned int *)(v29 + 184);
    v118 = *(_DWORD *)(v29 + 184);
    if ( *(_QWORD *)(v29 + 128) != *((_QWORD *)v44 + 1)
      || *(_QWORD *)(v29 + 136) != *((_QWORD *)v44 + 2)
      || *(_QWORD *)(v29 + 144) != *((_QWORD *)v44 + 3) )
    {
      v91 |= 2u;
      if ( *(_QWORD *)(v29 + 128) != *((_QWORD *)v44 + 1) )
        *(_DWORD *)(v29 + 184) = v51 | 0x40;
      if ( *(_QWORD *)(v29 + 136) != *((_QWORD *)v106 + 2) )
        *(_DWORD *)(v29 + 184) |= 0x10u;
      v51 = *(_QWORD *)(v27 + 144);
      v44 = v106;
      if ( v51 == *((_QWORD *)v106 + 3) )
      {
        v29 = v27;
      }
      else
      {
        v52 = *(_DWORD *)(v29 + 184);
        v29 = v27;
        *(_DWORD *)(v27 + 184) = v52 | 0x80000000;
      }
    }
    if ( *(_QWORD *)(v29 + 160) != *((_QWORD *)v44 + 5)
      || *(_QWORD *)(v29 + 168) != *((_QWORD *)v44 + 6)
      || *(_QWORD *)(v29 + 176) != *((_QWORD *)v44 + 7) )
    {
      v91 |= 2u;
      if ( *(_QWORD *)(v29 + 160) != *((_QWORD *)v44 + 5) )
        *(_DWORD *)(v29 + 184) |= 0x40000000u;
      if ( *(_QWORD *)(v29 + 168) != *((_QWORD *)v44 + 6) )
        *(_DWORD *)(v29 + 184) |= 8u;
      if ( *(_DWORD *)(v29 + 176) != *((_DWORD *)v44 + 14) )
      {
        *(_DWORD *)(v29 + 184) |= 4u;
        v44 = v106;
        v29 = v27;
      }
      if ( (*((_DWORD *)v44 + 14) & 0x400) != 0 || (v53 = *((unsigned __int16 *)v44 + 30), !(_WORD)v53) )
      {
        v51 = 0LL;
      }
      else
      {
        v54 = *((unsigned __int16 *)v44 + 31);
        if ( v54 <= 4 )
          v54 = 4;
        v51 = v54 + v53;
      }
      if ( (*(_DWORD *)(v29 + 176) & 0x400) != 0 || (v55 = *(unsigned __int16 *)(v29 + 180), !(_WORD)v55) )
      {
        v57 = 0;
      }
      else
      {
        v56 = *(unsigned __int16 *)(v29 + 182);
        if ( v56 <= 4 )
          v56 = 4;
        v57 = v56 + v55;
      }
      if ( v57 != (_DWORD)v51 )
        *(_DWORD *)(v29 + 184) |= 0x80u;
    }
    v58 = *(_DWORD *)(v29 + 184);
    if ( v58 != v118 )
      *(_DWORD *)(v29 + 184) = v58 | 0x10000000;
    if ( NtfsCheckLastAccess(v51, v29) )
    {
      *(_DWORD *)(v29 + 184) |= 0x20u;
      v91 |= 2u;
    }
    if ( (*(_DWORD *)(v15 + 156) & 0x100000) != 0 )
    {
      LOWORD(v130) = 2 * *((unsigned __int8 *)v44 + 64);
      *((_QWORD *)&v130 + 1) = (char *)v44 + 66;
      Lcb = NtfsCreateLcb((__int64)a1, v13, v29, (const void **)&v130, *((_BYTE *)v44 + 65), 0LL);
      v59 = v108;
    }
    else
    {
      v87 = *((_BYTE *)v44 + 65);
      v59 = v108;
      Lcb = NtfsCreateLcb((__int64)a1, v13, v29, v108, v87, 0LL);
    }
    v107 = Lcb;
    v61 = (__int64)Lcb;
    v112 = 0LL;
    *(_QWORD *)v111 = Lcb;
    *(_QWORD *)(v15 + 96) = v29;
    v62 = Lcb[3];
    if ( v62 )
    {
      FsRtlAcquireHeaderMutex(v62 + 120, v62 + 160);
      ++*(_DWORD *)(v61 + 176);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(v61 + 24) + 120LL, *(_QWORD *)(v61 + 24) + 160LL);
      *(_QWORD *)(v15 + 120) = v61;
    }
    if ( ((*(_DWORD *)(v61 + 4) & 1) != 0
       || (*(_BYTE *)(*(_QWORD *)(v61 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v61 + 48) + 4LL) & 0x20) != 0
       || !*(_WORD *)(v29 + 188))
      && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(a1, v15, v29) )
    {
      v28 = -1073741738;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA24FFu);
      goto LABEL_244;
    }
    if ( (a1[107] & 0x80008) == 0
      && *(int *)(*(_QWORD *)(v13 + 184) + 176LL) < 0
      && (*(_DWORD *)(v15 + 156) & 0x100000) == 0
      && !(unsigned int)TxfLinksVisibleToTransaction((__int64)a1, v29, *(_QWORD *)(v15 + 184), 0LL, 0) )
    {
      v26 = *(_QWORD *)(v29 + 320);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v26 + 132), 4, 4) )
      {
        if ( (a1[4] & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v63 = *(_QWORD *)(*(_QWORD *)v94 + 96LL);
          v64 = *(_QWORD *)(v63 + 248);
          v65 = *(unsigned __int16 *)(v64 + 6);
          if ( v65 > 0x40 || (v65 & 1) != 0 )
          {
            v66 = 0;
            LODWORD(v105) = 0;
            LOWORD(v65) = 0;
          }
          else
          {
            v66 = *(_WORD *)(v64 + 6);
            LODWORD(v105) = v66;
          }
          *(_QWORD *)&v121 = v66;
          *((_QWORD *)&v121 + 1) = v64 + 32;
          v135 = v121;
          v113 = KeGetCurrentThread();
          LODWORD(v90) = *(_DWORD *)(*(_QWORD *)(v29 + 320) + 132LL);
          LODWORD(v89) = (unsigned __int16)v65 >> 1;
          LODWORD(v88) = *(unsigned __int16 *)(v63 + 7872) >> 1;
          McTemplateU0ppwwpid_EtwWriteTransfer(
            (unsigned int)v90,
            &create_c9498,
            v113,
            v63,
            v88,
            *(_QWORD *)(v63 + 7880),
            v89,
            v64 + 32,
            *(_QWORD *)v94,
            *(_QWORD *)(*(_QWORD *)v94 + 8LL),
            v90);
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_243;
        v50 = 664871;
        goto LABEL_242;
      }
      v29 = *(_QWORD *)v94;
      v61 = (__int64)v107;
    }
    v67 = v109;
    if ( *v109 )
    {
      CcUnpinData(*v109);
      *v67 = 0LL;
    }
    v115 = 0LL;
    if ( v98 == 1 || v98 == 2 && !*(_WORD *)v110 )
    {
      if ( (*(_DWORD *)(v29 + 4) & 0x100) == 0
        || (*(_DWORD *)(*(_QWORD *)(v13 + 184) + 4LL) & 0x100) != 0 && (*(_DWORD *)(*(_QWORD *)v94 + 4LL) & 0x8000) == 0 )
      {
        NtfsReleaseScbWithPaging((__int64)a1, v13);
        *(_DWORD *)(v15 + 156) &= ~0x400u;
      }
      v61 = (__int64)v107;
      v29 = *(_QWORD *)v94;
    }
    if ( (*(_DWORD *)(v15 + 156) & 0x40) != 0 )
      v69 = 0;
    else
      v69 = *(unsigned __int16 *)(v15 + 16) - *(unsigned __int16 *)v59;
    v70 = NtfsOpenAttributeInExistingFile((__int64)a1, v105, v61, v69, (UNICODE_STRING *)v110, a8, v104, v15);
    v28 = v70;
    v96 = v70;
    if ( v70 <= -1 || (unsigned int)(v70 - 259) <= 1 || v70 == 871 )
      goto LABEL_246;
    v71 = *(_QWORD *)(v15 + 104);
    if ( *(_WORD *)v71 == 1795 && !*(_WORD *)(v71 + 656) )
    {
      v72 = *(_QWORD *)(v15 + 104);
      if ( *(_WORD *)(v13 + 656) )
        NtfsUpdateNormalizedName((__int64)a1, v13, v72, *(unsigned __int8 **)(v61 + 192), 0);
      else
        NtfsBuildNormalizedNameWithTxfIsolation(
          (__int64)a1,
          *(_QWORD *)(v71 + 184),
          v72,
          0,
          0LL,
          0LL,
          (_OWORD *)(v71 + 656));
    }
    v73 = *(_QWORD *)(v61 + 48);
    if ( (*(_DWORD *)(v73 + 4) & 0x20100) == 0 )
    {
      v74 = *(_DWORD *)(v15 + 156);
      if ( (v74 & 0x300000) == 0 )
      {
        if ( *(_DWORD *)(v15 + 76) )
        {
          if ( (v104 & 0x20000) == 0 )
          {
            v26 = *(unsigned __int8 *)(*(_QWORD *)(v61 + 192) + 65LL);
            LOBYTE(v26) = v26 & 3;
            if ( (_BYTE)v26 != 2 && (v74 & 0x1000) == 0 )
            {
              if ( (*(_BYTE *)(v61 + 4) & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(
                  (__int64)a1,
                  (_DWORD *)(*(_QWORD *)(v73 + 96) + 4968LL),
                  *(_DWORD *)(v61 + 184),
                  v61);
                *(_DWORD *)(v61 + 184) = 0;
                ClearFlagInterlocked((unsigned int *)(v61 + 4), 32);
              }
              NtfsInsertPrefixHashEntry(
                (__int64)a1,
                (_DWORD *)(v100 + 4968),
                v61,
                *(_DWORD *)(v15 + 76),
                *(_DWORD *)(v15 + 72));
            }
          }
        }
        NtfsInsertPrefix(v26, v61, v73);
      }
    }
    if ( !v99 )
    {
      if ( (*(_DWORD *)(v71 + 200) & 0x20) == 0 )
      {
        if ( (v91 & 8) == 0 || a8 != 128 || *(_WORD *)v110 || (a1[1] & 4) != 0 )
          NtfsUpdateScbFromAttribute((__int64)a1, v71, 0LL);
        else
          NtfsUpdateScbFromMemory(a1, v71, v141);
      }
      v26 = *(_QWORD *)(v15 + 176);
      if ( (*(_DWORD *)(v26 + 16) & 8) == 0 )
      {
        v26 = *(_QWORD *)(v26 + 48);
        *(_DWORD *)(v26 + 80) |= 0x40u;
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v71 + 192) + 24LL) & 0x40000) != 0 && (*(_DWORD *)(v71 + 200) & 8) != 0 )
    {
      v26 = *(_QWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
      if ( (*(_DWORD *)(v26 + 16) & 6) != 0 )
      {
        v95 = 1;
        if ( !NtfsLookupInFileRecord(
                (__int64)a1,
                *(_QWORD *)(v71 + 184),
                (_DWORD *)(*(_QWORD *)(v71 + 184) + 8LL),
                *(_DWORD *)(v71 + 256),
                (PCUNICODE_STRING)(v71 + 264),
                0LL,
                0,
                0LL,
                0,
                (__int64)v132)
          && (*(_DWORD *)(v71 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            (__int64)a1,
            2,
            665081,
            v75,
            (_DWORD *)(*(_QWORD *)(v71 + 184) + 8LL),
            *(_QWORD *)(v71 + 184),
            0);
          NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A25F9LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0xA25F9u);
          NtfsRaiseStatusInternal(
            (__int64)a1,
            -1073741566,
            *(_QWORD *)(v71 + 184) + 8,
            *(_QWORD *)(v71 + 184),
            665081LL);
        }
        NtfsConvertToNonresident((__int64)a1, v29, *(__int64 *)&v132[0], 1, v132);
      }
    }
    if ( (*(_DWORD *)(v29 + 4) & 4) != 0 )
    {
      v76 = *(_QWORD *)(v71 + 24);
      if ( v76 && (*(_DWORD *)(v71 + 200) & 8) == 0 )
      {
        v129 = 0LL;
        v109 = 0LL;
        v77 = v76 >> *(_DWORD *)(*(_QWORD *)(v71 + 192) + 488LL);
        NtfsPreloadAllocationInternal((__int64)a1, v71, 0, 0LL, v77, 0LL);
        if ( !NtfsLookupLastNtfsMcbEntry(v71 + 400, (LONGLONG *)&v109, &v129)
          || (PVOID *)((char *)v109 + 1) != (PVOID *)v77 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 665122, v78, (_DWORD *)(v29 + 8), v29, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x68000A2622LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0xA2622u);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, v29 + 8, v94[0], 665122LL);
        }
        v79 = v71;
        v80 = v105;
        NtfsPrepareForCriticalIo(a1, v105, v79, 0LL, *(_QWORD *)(v100 + 7776), 3);
        v13 = (__int64)v113;
        goto LABEL_229;
      }
      v13 = (__int64)v113;
    }
    v80 = v105;
LABEL_229:
    v81 = a9;
    *(_OWORD *)(v61 + 152) = *a9;
    *(_QWORD *)(v61 + 168) = *((_QWORD *)v81 + 2);
    if ( *(_QWORD *)(v15 + 136) )
    {
      if ( _bittest16((const signed __int16 *)(*(_QWORD *)(v15 + 104) + 460LL), 0xEu)
        && TxfIsCurrentHandleInTransaction((__int64)a1, *(_QWORD *)(v15 + 112)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC019003E, 0xA2661u);
        NtfsRaiseStatusInternal((__int64)a1, -1072103362, 0, 0, 665185LL);
      }
    }
    else
    {
      NtfsEncryptionCreateCallback(
        (__int64)a1,
        (__int64)v80,
        *(_QWORD *)(v15 + 104),
        *(_QWORD *)(v15 + 112),
        *(_QWORD *)(v13 + 184),
        v15,
        0);
    }
    if ( (v91 & 2) != 0 || (v82 = *((_QWORD *)v80 + 7), (v82 & 0xFFFFFFFFFFFFFFFCuLL) == 0) && v82 != 1 )
    {
      if ( (*(_DWORD *)(v29 + 4) & 0x100) == 0 || *(_DWORD *)(*(_QWORD *)(v13 + 184) + 8LL) != 5 )
      {
        if ( (*(_DWORD *)(v15 + 156) & 0x400) != 0 )
        {
          NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v13 + 184), 0);
          *(_DWORD *)(v15 + 156) &= ~0x400u;
        }
        NtfsUpdateAllInformation((__int64)a1, (_QWORD *)v15, *(_QWORD *)v111, v13);
      }
    }
    goto LABEL_246;
  }
  v28 = NtfsHandlePagingFile((__int64)a1, (__int64)v105, v29);
  v96 = v28;
  if ( v28 >= 0 )
  {
    v43 = v102;
    goto LABEL_80;
  }
LABEL_246:
  v25 = v100;
LABEL_247:
  if ( v95 )
    NtfsCleanupAttributeContext(v26, v132);
  if ( (v91 & 0x20) != 0 )
  {
    if ( (v91 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v25 + 656, 0LL);
      v91 |= 1u;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v29 + 28));
    v28 = v96;
    v29 = *(_QWORD *)v94;
  }
  if ( (v91 & 1) != 0 )
    ExReleasePushLockEx(v25 + 656, 0LL);
  if ( v28 != 871 && v28 != 259 )
  {
    v83 = *(_QWORD *)(v15 + 120);
    if ( v83 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v83 + 24) + 120LL, *(_QWORD *)(v83 + 24) + 160LL);
      --*(_DWORD *)(*(_QWORD *)(v15 + 120) + 176LL);
      FsRtlReleaseHeaderMutex(
        *(_QWORD *)(*(_QWORD *)(v15 + 120) + 24LL) + 120LL,
        *(_QWORD *)(*(_QWORD *)(v15 + 120) + 24LL) + 160LL);
      *(_QWORD *)(v15 + 120) = 0LL;
    }
  }
  if ( v28 < 0 )
  {
    if ( v29 )
    {
      v84 = *(_QWORD **)(v15 + 104);
      if ( v84 )
      {
        if ( *(_QWORD *)(v15 + 112) )
          NtfsBackoutFailedOpensPriv(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v15 + 176) + 48LL),
            v29,
            v84,
            (__int64 *)(v15 + 112));
      }
    }
  }
  if ( v112 && v28 != 259 && v28 != 871 )
    NtfsTeardownStructures((__int64)a1, v29, 0LL, a1[6] != 0, 0LL);
  return (unsigned int)v28;
}
