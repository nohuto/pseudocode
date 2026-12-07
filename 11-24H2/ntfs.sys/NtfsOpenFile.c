/*
 * XREFs of NtfsOpenFile
 * Callers:
 *     NtfsCommonCreate
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachRepairInfoPriv
 *     NtfsBackoutFailedOpensPriv
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsCheckLastAccess
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckValidAttributeAccess
 *     NtfsCheckValidSystemFileAccess
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateFcb
 *     NtfsCreateLcb
 *     NtfsEffectiveMode
 *     NtfsEncryptionCreateCallback
 *     NtfsFixupQuota
 *     NtfsHandlePagingFile
 *     NtfsInsertPrefix
 *     NtfsInsertPrefixHashEntry
 *     NtfsLookupInFileRecord
 *     NtfsLookupLastNtfsMcbEntry
 *     NtfsNameIsStillPresent
 *     NtfsOpenAttributeInExistingFile
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareForCriticalIo
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseScbWithPaging
 *     NtfsReleaseSharedResources
 *     NtfsRemoveHashEntry
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateAllInformation
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateNormalizedName
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromMemory
 *     TxfCheckOpenThroughDeletedComponent
 *     TxfIsCurrentHandleInTransaction
 *     TxfLinksVisibleToTransaction
 */

__int64 __fastcall NtfsOpenFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        PVOID *a5,
        const void **a6,
        _WORD *a7,
        unsigned int a8,
        _OWORD *a9,
        __int64 a10,
        struct _KTHREAD *a11,
        char *a12)
{
  __int64 v13; // r12
  __int64 v15; // r14
  unsigned __int64 v16; // rdx
  __int64 v17; // rbx
  char *v18; // r13
  __int64 v19; // r11
  int v20; // r10d
  int v21; // eax
  __int64 result; // rax
  int v23; // ebx
  const void *v24; // r9
  int v25; // eax
  __int64 v26; // r15
  __int64 v27; // rcx
  __int64 v28; // r13
  int v29; // edi
  __int64 v30; // rbx
  char v31; // al
  int v32; // ecx
  __int64 *v33; // r15
  __int64 v34; // rdi
  __int64 v35; // r15
  char v36; // bl
  PVOID *v37; // rbx
  int v38; // r11d
  __int64 v39; // r10
  __int64 v40; // rdx
  unsigned int v41; // eax
  unsigned __int16 v42; // cx
  BOOL v43; // eax
  bool v44; // di
  __int128 *v45; // r15
  KPROCESSOR_MODE v46; // al
  __int64 v47; // rdi
  __int64 v48; // rdx
  unsigned int v49; // eax
  unsigned __int16 v50; // cx
  unsigned int v51; // r8d
  __int64 v52; // rcx
  int v53; // eax
  int v54; // ecx
  unsigned int v55; // edx
  int v56; // r8d
  unsigned int v57; // edx
  int v58; // eax
  int v59; // eax
  const void **v60; // r15
  _QWORD *Lcb; // rax
  __int64 v62; // r13
  __int64 v63; // rcx
  __int64 v64; // r11
  __int64 v65; // rdx
  unsigned int v66; // eax
  unsigned __int16 v67; // cx
  PVOID *v68; // rdi
  int v70; // r9d
  int v71; // eax
  __int64 v72; // r15
  __int64 v73; // r8
  __int64 v74; // r8
  int v75; // edx
  __int64 v76; // r9
  __int64 v77; // r12
  __int64 v78; // r12
  __int64 v79; // r9
  unsigned __int64 v80; // r8
  _IRP *v81; // r15
  _OWORD *v82; // rax
  ULONG_PTR Information; // rax
  __int64 v84; // rcx
  _QWORD *v85; // r9
  void *v86; // [rsp+20h] [rbp-2E8h]
  void *v87; // [rsp+20h] [rbp-2E8h]
  char v88; // [rsp+20h] [rbp-2E8h]
  void *v89; // [rsp+20h] [rbp-2E8h]
  void *v90; // [rsp+30h] [rbp-2D8h]
  __int64 v91; // [rsp+50h] [rbp-2B8h]
  char v92; // [rsp+70h] [rbp-298h]
  char v93; // [rsp+70h] [rbp-298h]
  char v94; // [rsp+70h] [rbp-298h]
  __int64 v95; // [rsp+78h] [rbp-290h]
  char v96; // [rsp+80h] [rbp-288h]
  int v97; // [rsp+84h] [rbp-284h]
  unsigned __int8 v98; // [rsp+88h] [rbp-280h]
  char v99; // [rsp+89h] [rbp-27Fh]
  bool v100; // [rsp+8Ah] [rbp-27Eh] BYREF
  __int64 v101; // [rsp+90h] [rbp-278h]
  char v102; // [rsp+98h] [rbp-270h] BYREF
  bool v103; // [rsp+99h] [rbp-26Fh]
  int v104; // [rsp+9Ch] [rbp-26Ch] BYREF
  int v105; // [rsp+A0h] [rbp-268h] BYREF
  _IRP *v106; // [rsp+A8h] [rbp-260h]
  __int128 *v107; // [rsp+B8h] [rbp-250h]
  _QWORD *v108; // [rsp+C0h] [rbp-248h]
  const void **v109; // [rsp+C8h] [rbp-240h]
  PVOID *v110; // [rsp+D0h] [rbp-238h] BYREF
  __int64 v111; // [rsp+D8h] [rbp-230h] BYREF
  struct _KTHREAD *v112; // [rsp+E0h] [rbp-228h]
  __int64 v113; // [rsp+E8h] [rbp-220h]
  struct _KTHREAD *v114; // [rsp+F0h] [rbp-218h]
  int v115; // [rsp+F8h] [rbp-210h]
  const void **v116; // [rsp+100h] [rbp-208h]
  __int64 v117; // [rsp+108h] [rbp-200h]
  __int64 v118; // [rsp+110h] [rbp-1F8h]
  int v119; // [rsp+118h] [rbp-1F0h]
  __int128 v120; // [rsp+120h] [rbp-1E8h]
  __int128 v121; // [rsp+130h] [rbp-1D8h]
  __int128 v122; // [rsp+140h] [rbp-1C8h]
  __int64 v123; // [rsp+150h] [rbp-1B8h]
  __int64 v124[2]; // [rsp+158h] [rbp-1B0h] BYREF
  const void **v125; // [rsp+168h] [rbp-1A0h]
  int v126; // [rsp+170h] [rbp-198h]
  _QWORD v127[3]; // [rsp+178h] [rbp-190h] BYREF
  int v128; // [rsp+190h] [rbp-178h]
  __int128 v129; // [rsp+1A0h] [rbp-168h]
  LONGLONG v130; // [rsp+1B0h] [rbp-158h] BYREF
  __int128 v131; // [rsp+1B8h] [rbp-150h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+1C8h] [rbp-140h]
  _OWORD v133[5]; // [rsp+1D0h] [rbp-138h] BYREF
  __int64 v134; // [rsp+220h] [rbp-E8h]
  __int128 v135; // [rsp+230h] [rbp-D8h]
  __int128 v136; // [rsp+240h] [rbp-C8h]
  __int128 v137; // [rsp+250h] [rbp-B8h] BYREF
  __int128 v138; // [rsp+260h] [rbp-A8h]
  __int128 v139; // [rsp+270h] [rbp-98h]
  __int128 v140; // [rsp+280h] [rbp-88h]
  __int64 v141; // [rsp+290h] [rbp-78h]
  _OWORD v142[2]; // [rsp+2A0h] [rbp-68h] BYREF
  __int64 v143; // [rsp+2C0h] [rbp-48h]

  v13 = a3;
  v114 = (struct _KTHREAD *)a3;
  v106 = a2;
  v118 = a1;
  v108 = (_QWORD *)a3;
  v116 = (const void **)a4;
  v110 = a5;
  v109 = a6;
  v111 = (__int64)a7;
  v15 = a10;
  v123 = a10;
  v112 = a11;
  v16 = 0LL;
  memset(v142, 0, sizeof(v142));
  v143 = 0LL;
  v17 = *(_QWORD *)(a3 + 192);
  v101 = v17;
  v117 = v17;
  v113 = 0LL;
  v102 = 1;
  v18 = &v102;
  if ( a12 )
  {
    v18 = a12;
  }
  v100 = 0;
  v104 = 0;
  v137 = 0LL;
  v138 = 0LL;
  v139 = 0LL;
  v140 = 0LL;
  LODWORD(v141) = 0;
  v131 = 0LL;
  v96 = 0;
  memset(v133, 0, sizeof(v133));
  v134 = 0LL;
  v19 = *(_QWORD *)(a10 + 176);
  v99 = *(_BYTE *)(v19 + 19);
  v107 = (__int128 *)(a4 + 16);
  v20 = *(_DWORD *)(a10 + 156);
  v21 = 0;
  if ( (v20 & 1) != 0 )
  {
    v21 = 0x20000;
  }
  v105 = v21;
  if ( *(_WORD *)(a4 + 4)
    || (v16 = *(__int64 *)(*(_QWORD *)(v17 + 48) + 32LL) >> *(_BYTE *)(v17 + 492),
        (*(_QWORD *)a4 & 0xFFFFFFFFFFFFuLL) >= v16) )
  {
    NtfsAttachCorruption_IndexEntry(a1, v16, 0x171000A227ELL, (__int64)a7, a3, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x171000A227ELL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xA227Eu);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*(_QWORD *)(v13 + 184) + 8LL), *(_QWORD *)(v13 + 184), 664190LL);
  }
  if ( (unsigned int)*(_QWORD *)a4 == 3 )
  {
    if ( !*a7 && (v20 & 0x8000) == 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x300u;
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 664213LL);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA228Eu);
    }
    return 3221225485LL;
  }
  result = NtfsCheckValidAttributeAccess(a1, v19, v17, a4 + 24, &v111, (int *)&a8, v20, &v105, &v100);
  if ( (int)result < 0 )
  {
    return result;
  }
  v23 = *(_DWORD *)(a4 + 72) & 0x10000000;
  v92 = v23 != 0 ? 0x10 : 0;
  v24 = *(const void **)a4;
  v98 = *(_BYTE *)(a4 + 81);
  v25 = 0;
  if ( !*v18 )
  {
    v25 = 128;
  }
  LODWORD(v86) = v25 | (v23 != 0 ? 2 : 0) | ((*(_BYTE *)(*(_QWORD *)(v15 + 176) + 2LL) & 2 | 0x40u) >> 1);
  v26 = v101;
  v28 = NtfsCreateFcb((_LIST_ENTRY *)a1, v101, 0LL, v24, v86, &v104);
  v95 = v28;
  if ( !v28 )
  {
    v29 = -1073741792;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000020, 0xA22ECu);
    }
    v97 = -1073741792;
    v30 = 0LL;
    goto LABEL_247;
  }
  v31 = 32;
  if ( v23 )
  {
    v31 = 48;
  }
  v93 = v31;
  if ( (v104 & 1) != 0 )
  {
    *(_QWORD *)v112 = 0LL;
    *(_QWORD *)(v15 + 88) = *(_QWORD *)(v15 + 96);
    *(_QWORD *)(v15 + 96) = v28;
  }
  else
  {
    v113 = v28;
  }
  v97 = 0;
  if ( (*(_DWORD *)(v28 + 4) & 0x100) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 184) + 4LL) & 0x100) == 0 || (v32 = 0, (*(_DWORD *)(v28 + 4) & 0x8000) != 0) )
    {
      v32 = 1;
    }
  }
  else
  {
    v32 = 0;
  }
  v33 = (__int64 *)(v13 + 184);
  *(_QWORD *)&v129 = v13 + 184;
  v34 = v28;
  if ( v32 )
  {
    NtfsAcquireFcbWithPaging(a1, v28, 0LL, 8);
LABEL_32:
    v35 = v101 + 656;
    ExAcquirePushLockSharedEx((PULONG_PTR)(v101 + 656), 0);
    v36 = v93 | 1;
    goto LABEL_33;
  }
  if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, v28, 0LL, 2) )
  {
    goto LABEL_32;
  }
  ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v13 + 192) + 656LL), 0);
  _InterlockedIncrement((volatile signed __int32 *)(*v33 + 28));
  ExReleasePushLockEx(*(_QWORD *)(v13 + 192) + 656LL, 0LL);
  _InterlockedIncrement((volatile signed __int32 *)(v13 + 208));
  if ( *(_QWORD *)(v28 + 112) )
  {
    *(_DWORD *)(a1 + 4) |= 0x10000u;
  }
  v137 = *v107;
  v138 = v107[1];
  v139 = v107[2];
  v140 = v107[3];
  LODWORD(v141) = *((_DWORD *)v107 + 16);
  v107 = &v137;
  v37 = v110;
  if ( *v110 )
  {
    CcUnpinData(*v110);
    *v37 = 0LL;
  }
  v116 = 0LL;
  NtfsReleaseScbWithPaging(a1, v13);
  *(_DWORD *)(v15 + 156) &= ~0x400u;
  v94 = v93 | 4;
  NtfsAcquireFcbWithPaging(a1, v28, 0LL, 0);
  v38 = *(_DWORD *)(v28 + 4);
  if ( (v38 & 0x20000) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v39 = *(_QWORD *)(v28 + 96);
      v40 = *(_QWORD *)(v39 + 248);
      v41 = *(unsigned __int16 *)(v40 + 6);
      if ( v41 > 0x40 || (v41 & 1) != 0 )
      {
        v42 = 0;
        v115 = 0;
        LOWORD(v41) = 0;
      }
      else
      {
        v42 = *(_WORD *)(v40 + 6);
        v115 = v42;
      }
      *(_QWORD *)&v120 = v42;
      *((_QWORD *)&v120 + 1) = v40 + 32;
      v135 = v120;
      CurrentThread = KeGetCurrentThread();
      LODWORD(v90) = (unsigned __int16)v41 >> 1;
      LODWORD(v87) = *(unsigned __int16 *)(v39 + 7872) >> 1;
      McTemplateU0ppwwpid_EtwWriteTransfer(
        v28,
        &create_c9049,
        CurrentThread,
        v39,
        v87,
        *(_QWORD *)(v39 + 7880),
        v90,
        v40 + 32,
        v28,
        *(_QWORD *)(v28 + 8),
        v38);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA2366u);
    }
    v97 = -1073741790;
  }
  else
  {
    v43 = (*(_DWORD *)(v28 + 4) & 0x100) != 0
       && ((*(_DWORD *)(*v33 + 4) & 0x100) == 0 || (*(_DWORD *)(v28 + 4) & 0x8000) != 0);
    if ( v43 || v99 == 1 || v99 == 2 && !*(_WORD *)v111 )
    {
      NtfsAcquireSharedFcb(a1, *v33, v13, 0);
      *(_DWORD *)(v15 + 156) |= 0x400u;
    }
    else
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v13, 0);
    }
  }
  v35 = v101 + 656;
  ExAcquirePushLockSharedEx((PULONG_PTR)(v101 + 656), 0);
  v36 = v94 | 1;
  _InterlockedDecrement((volatile signed __int32 *)(v13 + 208));
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v129 + 28LL));
  v34 = v28;
LABEL_33:
  _InterlockedDecrement((volatile signed __int32 *)(v34 + 28));
  ExReleasePushLockEx(v35, 0LL);
  v92 = v36 & 0xDE;
  if ( (*(_DWORD *)(v28 + 4) & 1) != 0 )
  {
    v29 = -1073741533;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0xA23A1u);
    }
    v97 = -1073741533;
  }
  else
  {
    v29 = v97;
  }
  if ( (*(_DWORD *)(v28 + 4) & 0x80u) != 0 )
  {
    v29 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xA23A6u);
    }
    goto LABEL_244;
  }
  if ( v29 < 0 )
  {
LABEL_245:
    v30 = v95;
    goto LABEL_246;
  }
  v44 = (v36 & 4) != 0;
  v103 = v44;
  if ( (v36 & 4) == 0 || (*(_DWORD *)(v15 + 156) & 0x100000) != 0 )
  {
    v45 = v107;
    v30 = v28;
  }
  else
  {
    v127[0] = 1LL;
    v127[1] = v13;
    v127[2] = v109;
    v128 = v98;
    v45 = v107;
    v30 = v28;
    if ( !NtfsNameIsStillPresent(
            (_LIST_ENTRY *)a1,
            v28,
            v109,
            (_DWORD *)(*(_QWORD *)v129 + 8LL),
            *((unsigned __int8 *)v107 + 65),
            (__int64)v127) )
    {
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 664532LL);
    }
  }
  if ( (v104 & 1) == 0 )
  {
LABEL_80:
    if ( (*(_DWORD *)(v28 + 4) & 0x20100) != 0 && *(_DWORD *)(v30 + 8) != 3 )
    {
      v46 = NtfsEffectiveMode((__int64)v106);
      if ( !NtfsCheckValidSystemFileAccess(v30, *(_QWORD *)(v15 + 176), v46, &v105) )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v47 = *(_QWORD *)(v30 + 96);
          v48 = *(_QWORD *)(v47 + 248);
          v49 = *(unsigned __int16 *)(v48 + 6);
          if ( v49 > 0x40 || (v49 & 1) != 0 )
          {
            v50 = 0;
            LODWORD(v109) = 0;
            LOWORD(v49) = 0;
          }
          else
          {
            v50 = *(_WORD *)(v48 + 6);
            LODWORD(v109) = v50;
          }
          *(_QWORD *)&v121 = v50;
          *((_QWORD *)&v121 + 1) = v48 + 32;
          v129 = v121;
          v112 = KeGetCurrentThread();
          LODWORD(v91) = *(_DWORD *)(v28 + 4);
          LODWORD(v90) = (unsigned __int16)v49 >> 1;
          LODWORD(v87) = *(unsigned __int16 *)(v47 + 7872) >> 1;
          McTemplateU0ppwwpiddd_EtwWriteTransfer(
            (unsigned int)v91,
            &create_c9220,
            v112,
            v47,
            v87,
            *(_QWORD *)(v47 + 7880),
            v90,
            v48 + 32,
            v28,
            *(_QWORD *)(v30 + 8),
            v91,
            *(unsigned __int8 *)(*(_QWORD *)(v15 + 176) + 19LL),
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 176) + 8LL) + 16LL));
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_243;
        }
        v51 = 664596;
LABEL_242:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v51);
LABEL_243:
        v29 = -1073741790;
LABEL_244:
        v97 = v29;
        goto LABEL_245;
      }
    }
    if ( (*(_DWORD *)(v28 + 4) & 8) == 0 )
    {
      *(_OWORD *)v124 = 0LL;
      v125 = 0LL;
      v126 = 0;
      if ( v44 )
      {
        LODWORD(v124[0]) = 1;
        v124[1] = v13;
        v125 = v109;
        LOBYTE(v126) = v98;
      }
      else
      {
        LODWORD(v124[0]) = 8;
        v124[1] = v13;
        v125 = v116;
      }
      v92 = v92 & 0xF7 | (8 * (NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v30, (__int64)v124, (__int64)v142) & 1));
      *(_QWORD *)(v30 + 152) = *((_QWORD *)v45 + 4);
      if ( (*(_DWORD *)(*(_QWORD *)(v30 + 96) + 4504LL) & 0x10) != 0 )
      {
        NtfsFixupQuota((_LIST_ENTRY *)a1, (__int64 *)v30);
      }
      if ( *(_DWORD *)(a1 + 24) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseSharedResources(a1);
      }
    }
    if ( (v92 & 4) != 0
      && (v104 & 1) != 0
      && !(unsigned int)TxfLinksVisibleToTransaction(a1, v30, *(_QWORD *)(v15 + 184), 0LL, 0) )
    {
      v29 = -1073741738;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA245Au);
      }
      goto LABEL_244;
    }
    v52 = *(unsigned int *)(v30 + 184);
    v119 = *(_DWORD *)(v30 + 184);
    if ( *(_QWORD *)(v30 + 128) != *((_QWORD *)v45 + 1)
      || *(_QWORD *)(v30 + 136) != *((_QWORD *)v45 + 2)
      || *(_QWORD *)(v30 + 144) != *((_QWORD *)v45 + 3) )
    {
      v92 |= 2u;
      if ( *(_QWORD *)(v30 + 128) != *((_QWORD *)v45 + 1) )
      {
        *(_DWORD *)(v30 + 184) = v52 | 0x40;
      }
      if ( *(_QWORD *)(v30 + 136) != *((_QWORD *)v107 + 2) )
      {
        *(_DWORD *)(v30 + 184) |= 0x10u;
      }
      v52 = *(_QWORD *)(v28 + 144);
      v45 = v107;
      if ( v52 == *((_QWORD *)v107 + 3) )
      {
        v30 = v28;
      }
      else
      {
        v53 = *(_DWORD *)(v30 + 184);
        v30 = v28;
        *(_DWORD *)(v28 + 184) = v53 | 0x80000000;
      }
    }
    if ( *(_QWORD *)(v30 + 160) != *((_QWORD *)v45 + 5)
      || *(_QWORD *)(v30 + 168) != *((_QWORD *)v45 + 6)
      || *(_QWORD *)(v30 + 176) != *((_QWORD *)v45 + 7) )
    {
      v92 |= 2u;
      if ( *(_QWORD *)(v30 + 160) != *((_QWORD *)v45 + 5) )
      {
        *(_DWORD *)(v30 + 184) |= 0x40000000u;
      }
      if ( *(_QWORD *)(v30 + 168) != *((_QWORD *)v45 + 6) )
      {
        *(_DWORD *)(v30 + 184) |= 8u;
      }
      if ( *(_DWORD *)(v30 + 176) != *((_DWORD *)v45 + 14) )
      {
        *(_DWORD *)(v30 + 184) |= 4u;
        v45 = v107;
        v30 = v28;
      }
      if ( (*((_DWORD *)v45 + 14) & 0x400) != 0 || (v54 = *((unsigned __int16 *)v45 + 30), !(_WORD)v54) )
      {
        v52 = 0LL;
      }
      else
      {
        v55 = *((unsigned __int16 *)v45 + 31);
        if ( v55 <= 4 )
        {
          v55 = 4;
        }
        v52 = v55 + v54;
      }
      if ( (*(_DWORD *)(v30 + 176) & 0x400) != 0 || (v56 = *(unsigned __int16 *)(v30 + 180), !(_WORD)v56) )
      {
        v58 = 0;
      }
      else
      {
        v57 = *(unsigned __int16 *)(v30 + 182);
        if ( v57 <= 4 )
        {
          v57 = 4;
        }
        v58 = v57 + v56;
      }
      if ( v58 != (_DWORD)v52 )
      {
        *(_DWORD *)(v30 + 184) |= 0x80u;
      }
    }
    v59 = *(_DWORD *)(v30 + 184);
    if ( v59 != v119 )
    {
      *(_DWORD *)(v30 + 184) = v59 | 0x10000000;
    }
    if ( NtfsCheckLastAccess(v52, v30) )
    {
      *(_DWORD *)(v30 + 184) |= 0x20u;
      v92 |= 2u;
    }
    if ( (*(_DWORD *)(v15 + 156) & 0x100000) != 0 )
    {
      LOWORD(v131) = 2 * *((unsigned __int8 *)v45 + 64);
      *((_QWORD *)&v131 + 1) = (char *)v45 + 66;
      Lcb = NtfsCreateLcb(a1, v13, v30, (const void **)&v131, *((_BYTE *)v45 + 65), 0LL);
      v60 = v109;
    }
    else
    {
      v88 = *((_BYTE *)v45 + 65);
      v60 = v109;
      Lcb = NtfsCreateLcb(a1, v13, v30, v109, v88, 0LL);
    }
    v108 = Lcb;
    v62 = (__int64)Lcb;
    v113 = 0LL;
    *(_QWORD *)v112 = Lcb;
    *(_QWORD *)(v15 + 96) = v30;
    v63 = Lcb[3];
    if ( v63 )
    {
      FsRtlAcquireHeaderMutex(v63 + 120, v63 + 160);
      ++*(_DWORD *)(v62 + 176);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(v62 + 24) + 120LL, *(_QWORD *)(v62 + 24) + 160LL);
      *(_QWORD *)(v15 + 120) = v62;
    }
    if ( ((*(_DWORD *)(v62 + 4) & 1) != 0
       || (*(_BYTE *)(*(_QWORD *)(v62 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v62 + 48) + 4LL) & 0x20) != 0
       || !*(_WORD *)(v30 + 188))
      && !TxfCheckOpenThroughDeletedComponent(a1, v15, v30) )
    {
      v29 = -1073741738;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA24FFu);
      }
      goto LABEL_244;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0
      && *(int *)(*(_QWORD *)(v13 + 184) + 176LL) < 0
      && (*(_DWORD *)(v15 + 156) & 0x100000) == 0
      && !(unsigned int)TxfLinksVisibleToTransaction(a1, v30, *(_QWORD *)(v15 + 184), 0LL, 0) )
    {
      v27 = *(_QWORD *)(v30 + 320);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v27 + 132), 4, 4) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v64 = *(_QWORD *)(v95 + 96);
          v65 = *(_QWORD *)(v64 + 248);
          v66 = *(unsigned __int16 *)(v65 + 6);
          if ( v66 > 0x40 || (v66 & 1) != 0 )
          {
            v67 = 0;
            LODWORD(v106) = 0;
            LOWORD(v66) = 0;
          }
          else
          {
            v67 = *(_WORD *)(v65 + 6);
            LODWORD(v106) = v67;
          }
          *(_QWORD *)&v122 = v67;
          *((_QWORD *)&v122 + 1) = v65 + 32;
          v136 = v122;
          v114 = KeGetCurrentThread();
          LODWORD(v91) = *(_DWORD *)(*(_QWORD *)(v30 + 320) + 132LL);
          LODWORD(v90) = (unsigned __int16)v66 >> 1;
          LODWORD(v89) = *(unsigned __int16 *)(v64 + 7872) >> 1;
          McTemplateU0ppwwpid_EtwWriteTransfer(
            (unsigned int)v91,
            &create_c9498,
            v114,
            v64,
            v89,
            *(_QWORD *)(v64 + 7880),
            v90,
            v65 + 32,
            v95,
            *(_QWORD *)(v95 + 8),
            v91);
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_243;
        }
        v51 = 664871;
        goto LABEL_242;
      }
      v30 = v95;
      v62 = (__int64)v108;
    }
    v68 = v110;
    if ( *v110 )
    {
      CcUnpinData(*v110);
      *v68 = 0LL;
    }
    v116 = 0LL;
    if ( v99 == 1 || v99 == 2 && !*(_WORD *)v111 )
    {
      if ( (*(_DWORD *)(v30 + 4) & 0x100) == 0
        || (*(_DWORD *)(*(_QWORD *)(v13 + 184) + 4LL) & 0x100) != 0 && (*(_DWORD *)(v95 + 4) & 0x8000) == 0 )
      {
        NtfsReleaseScbWithPaging(a1, v13);
        *(_DWORD *)(v15 + 156) &= ~0x400u;
      }
      v62 = (__int64)v108;
      v30 = v95;
    }
    if ( (*(_DWORD *)(v15 + 156) & 0x40) != 0 )
    {
      v70 = 0;
    }
    else
    {
      v70 = *(unsigned __int16 *)(v15 + 16) - *(unsigned __int16 *)v60;
    }
    v71 = NtfsOpenAttributeInExistingFile(a1, v106, v62, v70, (UNICODE_STRING *)v111, a8, v105, v15);
    v29 = v71;
    v97 = v71;
    if ( v71 <= -1 || (unsigned int)(v71 - 259) <= 1 || v71 == 871 )
    {
      goto LABEL_246;
    }
    v72 = *(_QWORD *)(v15 + 104);
    if ( *(_WORD *)v72 == 1795 && !*(_WORD *)(v72 + 656) )
    {
      v73 = *(_QWORD *)(v15 + 104);
      if ( *(_WORD *)(v13 + 656) )
      {
        NtfsUpdateNormalizedName((_LIST_ENTRY *)a1, v13, v73, *(unsigned __int8 **)(v62 + 192), 0);
      }
      else
      {
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v72 + 184), v73, 0, 0LL, 0LL, (_OWORD *)(v72 + 656));
      }
    }
    v74 = *(_QWORD *)(v62 + 48);
    if ( (*(_DWORD *)(v74 + 4) & 0x20100) == 0 )
    {
      v75 = *(_DWORD *)(v15 + 156);
      if ( (v75 & 0x300000) == 0 )
      {
        if ( *(_DWORD *)(v15 + 76) )
        {
          if ( (v105 & 0x20000) == 0 )
          {
            v27 = *(unsigned __int8 *)(*(_QWORD *)(v62 + 192) + 65LL);
            LOBYTE(v27) = v27 & 3;
            if ( (_BYTE)v27 != 2 && (v75 & 0x1000) == 0 )
            {
              if ( (*(_BYTE *)(v62 + 4) & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(a1, *(_QWORD *)(v74 + 96) + 4968LL, *(_DWORD *)(v62 + 184), v62);
                *(_DWORD *)(v62 + 184) = 0;
                ClearFlagInterlocked((unsigned int *)(v62 + 4), 32);
              }
              NtfsInsertPrefixHashEntry(a1, v101 + 4968, v62, *(_DWORD *)(v15 + 76), *(_DWORD *)(v15 + 72));
            }
          }
        }
        NtfsInsertPrefix(v27, v62, v74);
      }
    }
    if ( !v100 )
    {
      if ( (*(_DWORD *)(v72 + 200) & 0x20) == 0 )
      {
        if ( (v92 & 8) == 0 || a8 != 128 || *(_WORD *)v111 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
        {
          NtfsUpdateScbFromAttribute(a1, v72, 0LL);
        }
        else
        {
          NtfsUpdateScbFromMemory((_LIST_ENTRY *)a1, v72, (__int64)v142);
        }
      }
      v27 = *(_QWORD *)(v15 + 176);
      if ( (*(_DWORD *)(v27 + 16) & 8) == 0 )
      {
        v27 = *(_QWORD *)(v27 + 48);
        *(_DWORD *)(v27 + 80) |= 0x40u;
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v72 + 192) + 24LL) & 0x40000) != 0 && (*(_DWORD *)(v72 + 200) & 8) != 0 )
    {
      v27 = *(_QWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
      if ( (*(_DWORD *)(v27 + 16) & 6) != 0 )
      {
        v96 = 1;
        if ( !NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                *(_QWORD *)(v72 + 184),
                (_DWORD *)(*(_QWORD *)(v72 + 184) + 8LL),
                *(unsigned int *)(v72 + 256),
                (PCUNICODE_STRING)(v72 + 264),
                0LL,
                0,
                0LL,
                0,
                (__int64)v133)
          && (*(_DWORD *)(v72 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            0xA9000A25F9LL,
            v76,
            (_DWORD *)(*(_QWORD *)(v72 + 184) + 8LL),
            *(_QWORD *)(v72 + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A25F9LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xA25F9u);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(v72 + 184) + 8LL),
            *(_QWORD *)(v72 + 184),
            665081LL);
        }
        NtfsConvertToNonresident(a1, v30, *(__int64 *)&v133[0], 1, v133);
      }
    }
    if ( (*(_DWORD *)(v30 + 4) & 4) != 0 )
    {
      v77 = *(_QWORD *)(v72 + 24);
      if ( v77 && (*(_DWORD *)(v72 + 200) & 8) == 0 )
      {
        v130 = 0LL;
        v110 = 0LL;
        v78 = v77 >> *(_DWORD *)(*(_QWORD *)(v72 + 192) + 488LL);
        NtfsPreloadAllocationInternal(a1, v72, 0, 0LL, v78, 0LL);
        if ( !NtfsLookupLastNtfsMcbEntry(v72 + 400, (LONGLONG *)&v110, &v130)
          || (PVOID *)((char *)v110 + 1) != (PVOID *)v78 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x68000A2622LL, v79, (_DWORD *)(v30 + 8), v30, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x68000A2622LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xA2622u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v30 + 8), v95, 665122LL);
        }
        v80 = v72;
        v81 = v106;
        NtfsPrepareForCriticalIo(a1, v106, v80, 0LL, *(_QWORD *)(v101 + 7776), 3);
        v13 = (__int64)v114;
        goto LABEL_229;
      }
      v13 = (__int64)v114;
    }
    v81 = v106;
LABEL_229:
    v82 = a9;
    *(_OWORD *)(v62 + 152) = *a9;
    *(_QWORD *)(v62 + 168) = *((_QWORD *)v82 + 2);
    if ( *(_QWORD *)(v15 + 136) )
    {
      if ( _bittest16((const signed __int16 *)(*(_QWORD *)(v15 + 104) + 460LL), 0xEu)
        && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v15 + 112)) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC019003E, 0xA2661u);
        }
        NtfsRaiseStatusInternal(a1, 0xC019003E, 0LL, 0LL, 665185LL);
      }
    }
    else
    {
      NtfsEncryptionCreateCallback(
        a1,
        (__int64)v81,
        *(_QWORD *)(v15 + 104),
        *(_QWORD *)(v15 + 112),
        *(_QWORD *)(v13 + 184),
        v15,
        0);
    }
    if ( (v92 & 2) != 0
      || (Information = v81->IoStatus.Information, (Information & 0xFFFFFFFFFFFFFFFCuLL) == 0) && Information != 1 )
    {
      if ( (*(_DWORD *)(v30 + 4) & 0x100) == 0 || *(_DWORD *)(*(_QWORD *)(v13 + 184) + 8LL) != 5 )
      {
        if ( (*(_DWORD *)(v15 + 156) & 0x400) != 0 )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 184), 0);
          *(_DWORD *)(v15 + 156) &= ~0x400u;
        }
        NtfsUpdateAllInformation(a1, (_QWORD *)v15, *(_QWORD *)v112, v13);
      }
    }
    goto LABEL_246;
  }
  v29 = NtfsHandlePagingFile(a1, (__int64)v106, v30);
  v97 = v29;
  if ( v29 >= 0 )
  {
    v44 = v103;
    goto LABEL_80;
  }
LABEL_246:
  v26 = v101;
LABEL_247:
  if ( v96 )
  {
    NtfsCleanupAttributeContext(v27, v133);
  }
  if ( (v92 & 0x20) != 0 )
  {
    if ( (v92 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(v26 + 656), 0);
      v92 |= 1u;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v30 + 28));
    v29 = v97;
    v30 = v95;
  }
  if ( (v92 & 1) != 0 )
  {
    ExReleasePushLockEx(v26 + 656, 0LL);
  }
  if ( v29 != 871 && v29 != 259 )
  {
    v84 = *(_QWORD *)(v15 + 120);
    if ( v84 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v84 + 24) + 120LL, *(_QWORD *)(v84 + 24) + 160LL);
      --*(_DWORD *)(*(_QWORD *)(v15 + 120) + 176LL);
      FsRtlReleaseHeaderMutex(
        *(_QWORD *)(*(_QWORD *)(v15 + 120) + 24LL) + 120LL,
        *(_QWORD *)(*(_QWORD *)(v15 + 120) + 24LL) + 160LL);
      *(_QWORD *)(v15 + 120) = 0LL;
    }
  }
  if ( v29 < 0 )
  {
    if ( v30 )
    {
      v85 = *(_QWORD **)(v15 + 104);
      if ( v85 )
      {
        if ( *(_QWORD *)(v15 + 112) )
        {
          NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v15 + 176) + 48LL), v30, v85, (__int64 *)(v15 + 112));
        }
      }
    }
  }
  if ( v113 && v29 != 259 && v29 != 871 )
  {
    NtfsTeardownStructures(a1, v30, 0LL, *(_DWORD *)(a1 + 24) != 0, 0LL);
  }
  return (unsigned int)v29;
}
