/*
 * XREFs of NtfsShuffleFile @ 0x1400DF0F0
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000FE50 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x140010B90 (NtfsAddNtfsMcbEntry.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x140027F30 (NtfsRemoveNtfsMcbEntry.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1400402AC (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x140040B80 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x140049E84 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer @ 0x14004A78C (McTemplateU0ppwwdpiwd_EtwWriteTransfer.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDeleteAllocation @ 0x14013C570 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x14013CBF8 (NtfsDeleteAllocationInternal.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCommitCurrentTransaction @ 0x140154580 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1401965F0 (NtfsAddAllocation.c)
 *     NtfsSetBothCacheSizes @ 0x1401988B8 (NtfsSetBothCacheSizes.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsCacheCoherencyFlush @ 0x1401A9794 (NtfsCacheCoherencyFlush.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAddAttributeAllocation @ 0x1402330B0 (NtfsAddAttributeAllocation.c)
 *     NtfsFixupQuota @ 0x14023CF24 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsShuffleFile(_DWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  char v4; // r12
  __int64 v5; // r13
  unsigned __int16 *v6; // rsi
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // rcx
  LONGLONG v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // edi
  __int64 v18; // rdx
  unsigned int v19; // eax
  unsigned __int16 v20; // cx
  unsigned int v21; // r8d
  __int64 v22; // rsi
  __int64 v23; // rdi
  __int64 v24; // rbx
  unsigned int i; // eax
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // r8
  unsigned int j; // eax
  __int64 v30; // rcx
  int v31; // r15d
  __int64 v32; // rdx
  unsigned int v33; // eax
  unsigned __int16 v34; // cx
  __int64 v35; // rbx
  __int64 v36; // rdx
  unsigned int v37; // eax
  unsigned __int16 v38; // cx
  LONGLONG v39; // rax
  LONGLONG v40; // rbx
  LARGE_INTEGER v41; // rdx
  unsigned int v42; // r8d
  int v43; // eax
  unsigned int v44; // eax
  int v45; // r9d
  __int64 v46; // rcx
  __int64 v47; // r15
  __int64 v48; // rax
  char v49; // cl
  __int64 v50; // rsi
  __int64 v51; // r12
  __int64 v52; // r13
  __int64 v53; // rbx
  unsigned int v54; // r8d
  __int64 v55; // r11
  signed __int64 v56; // rcx
  int v57; // edx
  signed __int64 v58; // r8
  bool v59; // zf
  signed __int64 v60; // r9
  __int64 v61; // rcx
  signed __int64 v62; // rax
  int v63; // edx
  signed __int64 v64; // rcx
  int v65; // edx
  signed __int64 v66; // r8
  bool v67; // zf
  signed __int64 v68; // r9
  __int64 v69; // rcx
  int v70; // edx
  int v71; // r9d
  __int64 v72; // rax
  LONGLONG v73; // r8
  __int64 v74; // rbx
  __int64 v75; // rsi
  __int64 v76; // rax
  __int64 v77; // rcx
  __int64 v78; // r11
  signed __int64 v79; // rax
  int v80; // edx
  signed __int64 v81; // rcx
  int v82; // edx
  signed __int64 v83; // r8
  bool v84; // zf
  signed __int64 v85; // r9
  signed __int64 v86; // rcx
  int v87; // edx
  signed __int64 v88; // r9
  bool v89; // zf
  signed __int64 v90; // r8
  int v91; // r9d
  int v92; // r9d
  _QWORD *v93; // rbx
  unsigned int v94; // eax
  PLONGLONG v95; // [rsp+A0h] [rbp-1E0h]
  PLONGLONG v96; // [rsp+A0h] [rbp-1E0h]
  char v97; // [rsp+F8h] [rbp-188h]
  char v98; // [rsp+F9h] [rbp-187h]
  char v99; // [rsp+FAh] [rbp-186h]
  __int64 v100; // [rsp+100h] [rbp-180h] BYREF
  signed int v101; // [rsp+108h] [rbp-178h]
  char v102; // [rsp+10Ch] [rbp-174h]
  char v103; // [rsp+10Dh] [rbp-173h]
  __int64 v104; // [rsp+110h] [rbp-170h] BYREF
  __int64 v105; // [rsp+118h] [rbp-168h] BYREF
  __int64 v106; // [rsp+120h] [rbp-160h]
  __int128 v107; // [rsp+128h] [rbp-158h]
  int v108[2]; // [rsp+138h] [rbp-148h] BYREF
  __int64 v109; // [rsp+140h] [rbp-140h]
  int v110[2]; // [rsp+148h] [rbp-138h] BYREF
  __int128 v111; // [rsp+158h] [rbp-128h] BYREF
  LARGE_INTEGER NewFileSize; // [rsp+168h] [rbp-118h] BYREF
  unsigned int v113; // [rsp+170h] [rbp-110h]
  unsigned int v114; // [rsp+174h] [rbp-10Ch]
  __int64 v115; // [rsp+178h] [rbp-108h]
  __int64 v116; // [rsp+180h] [rbp-100h] BYREF
  LONGLONG v117[2]; // [rsp+188h] [rbp-F8h] BYREF
  __int128 v118; // [rsp+198h] [rbp-E8h]
  __int128 v119; // [rsp+1A8h] [rbp-D8h]
  LONGLONG v120[2]; // [rsp+1B8h] [rbp-C8h] BYREF
  _QWORD v121[12]; // [rsp+1C8h] [rbp-B8h] BYREF
  __int128 v122; // [rsp+228h] [rbp-58h]
  __int128 v123; // [rsp+238h] [rbp-48h]
  char v125; // [rsp+298h] [rbp+18h]
  unsigned __int16 v126; // [rsp+298h] [rbp+18h]
  int v127; // [rsp+2A0h] [rbp+20h]

  v2 = a2;
  memset(v121, 0, 0x58uLL);
  v4 = 0;
  v104 = 0LL;
  v105 = 0LL;
  v100 = 0LL;
  *(_QWORD *)&v111 = 0LL;
  NewFileSize.QuadPart = 0LL;
  *(_QWORD *)v108 = 0LL;
  v116 = 0LL;
  v106 = 0LL;
  *(_QWORD *)v110 = 0LL;
  v103 = 0;
  v98 = 0;
  v99 = 0;
  v97 = 0;
  v102 = 0;
  a1[3] |= 0x401u;
  v5 = *(_QWORD *)(v2 + 184);
  v109 = *(_QWORD *)(v5 + 48);
  v127 = NtfsDecodeFileObject((__int64)a1, v109, &v104, &v105, &v100, &v111, 1);
  if ( *(_BYTE *)(v2 + 64) )
  {
    if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( (_QWORD)v111 )
        v6 = (unsigned __int16 *)(v111 + 16);
      else
        v6 = 0LL;
      *((_QWORD *)&v118 + 1) = *(_QWORD *)(v104 + 248) + 32LL;
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(*v6 >> 1, &fsctrl_c41790, KeGetCurrentThread());
      v2 = a2;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A34Eu);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x12A360u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741790, v2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A361u);
    return 3221225506LL;
  }
  if ( *(_DWORD *)(v5 + 16) < 0x18u )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 0x12A36Bu);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1221484;
    goto LABEL_20;
  }
  v10 = *(_QWORD *)(v2 + 24);
  v11 = *(_QWORD *)(v10 + 8);
  *(_QWORD *)&v107 = v11;
  if ( !v11 )
  {
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, 0, v2 != 0, 1);
    return 0LL;
  }
  v12 = v104;
  if ( (*(_DWORD *)(v104 + 4) & 0x2000000) != 0 )
  {
    v8 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x12A381u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741662, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1221506;
LABEL_20:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v11 <= 0 )
  {
    v11 = -v11;
    *(_QWORD *)&v107 = v11;
  }
  else
  {
    v4 = 1;
  }
  v125 = v4;
  v13 = *(_QWORD *)v10;
  v14 = v11 + *(_QWORD *)v10;
  v117[0] = v14;
  if ( v13 < 0
    || (((unsigned int)v13 | (unsigned int)v11) & *(_DWORD *)(v104 + 480)) != 0
    || v14 < 0
    || v14 <= v13
    || v14 > *(_QWORD *)(v104 + 7776) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12A396u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, v2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12A397u);
    return 3221225485LL;
  }
  if ( v4 && (*(_DWORD *)(v10 + 16) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000BB, 0x12A3B1u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741637, v2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x12A3B2u);
    return 3221225659LL;
  }
  LOBYTE(v14) = 1;
  NtfsAcquireSharedVcb(a1, v104, v14);
  v103 = 1;
  v17 = *(_DWORD *)(v12 + 4);
  if ( (v17 & 0x8000823) != 1 )
  {
    if ( (v17 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x12A3BEu);
      v101 = -1073741431;
      goto LABEL_292;
    }
    if ( (v17 & 2) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12A3DCu);
      v101 = -1073741202;
      v22 = 2LL;
      goto LABEL_293;
    }
    if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( (_QWORD)v111 )
        *(_QWORD *)&v111 = v111 + 16;
      else
        *(_QWORD *)&v111 = 0LL;
      v18 = *(_QWORD *)(v104 + 248);
      v19 = *(unsigned __int16 *)(v18 + 6);
      if ( v19 > 0x40 || (v19 & 1) != 0 )
      {
        v20 = 0;
        v126 = 0;
      }
      else
      {
        v20 = *(_WORD *)(v18 + 6);
        v126 = v20;
      }
      *(_QWORD *)&v118 = v20;
      *((_QWORD *)&v118 + 1) = v18 + 32;
      v107 = v118;
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        *(unsigned __int16 *)v111 >> 1,
        &fsctrl_c41924,
        (__int64)KeGetCurrentThread(),
        v127,
        v104,
        *(_WORD *)(v104 + 7872) >> 1,
        *(_QWORD *)(v104 + 7880),
        v126 >> 1,
        v18 + 32,
        *(_QWORD *)(v100 + 184),
        *(_QWORD *)(*(_QWORD *)(v100 + 184) + 8LL),
        *(_WORD *)v111 >> 1,
        *(_QWORD *)(v111 + 8),
        v17);
    }
    if ( !NtfsStatusDebugFlags )
    {
LABEL_63:
      v101 = -1073741790;
      goto LABEL_292;
    }
    v21 = 1221588;
LABEL_62:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v21);
    goto LABEL_63;
  }
  v23 = v100;
  if ( *(_QWORD *)(v100 + 16) )
  {
    v24 = v105;
    LOBYTE(v16) = 1;
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v105, v16) )
    {
      v113 = 0;
      for ( i = 0; ; ++i )
      {
        v113 = i;
        if ( i >= 2 )
          break;
        v26 = *(_QWORD *)&a1[2 * i + 10];
        if ( !v26 || v26 == v24 )
        {
          *(_QWORD *)&a1[2 * i + 10] = v24;
          break;
        }
      }
    }
    v98 = 1;
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, v23, 0);
  v99 = 1;
  if ( !v98 && *(_QWORD *)(v23 + 16) )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v23 + 184), 0);
    v27 = v105;
    LOBYTE(v28) = 1;
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v105, v28) )
    {
      v114 = 0;
      for ( j = 0; ; ++j )
      {
        v114 = j;
        if ( j >= 2 )
          break;
        v30 = *(_QWORD *)&a1[2 * j + 10];
        if ( !v30 || v30 == v27 )
        {
          *(_QWORD *)&a1[2 * j + 10] = v27;
          break;
        }
      }
    }
    v98 = 1;
    NtfsAcquireExclusiveScbEx((__int64)a1, v23, 0);
    v99 = 1;
  }
  v31 = *(_DWORD *)(v23 + 512);
  if ( (v31 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12A3FDu);
    v101 = -1073741533;
    goto LABEL_292;
  }
  if ( (v31 & 2) != 0 )
  {
    v15 = v111;
    if ( (_QWORD)v111 )
    {
      v15 = *(unsigned int *)(v111 + 4);
      if ( (v15 & 0x8000000) == 0 )
      {
        if ( (!a1 || (a1[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v32 = *(_QWORD *)(v104 + 248);
          v33 = *(unsigned __int16 *)(v32 + 6);
          if ( v33 > 0x40 || (v33 & 1) != 0 )
            v34 = 0;
          else
            v34 = *(_WORD *)(v32 + 6);
          *(_QWORD *)&v119 = v34;
          *((_QWORD *)&v119 + 1) = v32 + 32;
          v122 = v119;
          McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
            *(unsigned __int16 *)(v100 + 264) >> 1,
            &fsctrl_c41989,
            KeGetCurrentThread());
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_63;
        v21 = 1221655;
        goto LABEL_62;
      }
    }
  }
  v35 = v105;
  if ( (*(_DWORD *)(v105 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk((int)a1, 0LL, 0LL);
    v15 = *(unsigned int *)(*(_QWORD *)(v35 + 96) + 4504LL);
    if ( (v15 & 0x10) != 0 )
      NtfsFixupQuota((int)a1);
  }
  if ( *(_DWORD *)(v23 + 256) != 128 || (v15 = *(unsigned int *)(*(_QWORD *)(v23 + 184) + 4LL), (v15 & 1) != 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v42 = 1221684;
      goto LABEL_290;
    }
LABEL_291:
    v101 = -1073741811;
    goto LABEL_292;
  }
  if ( (*(_DWORD *)(v105 + 176) & 1) != 0 && (*(_BYTE *)(v5 + 2) & 0x40) == 0 )
  {
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v36 = *(_QWORD *)(v104 + 248);
      v37 = *(unsigned __int16 *)(v36 + 6);
      if ( v37 > 0x40 || (v37 & 1) != 0 )
      {
        v38 = 0;
        LODWORD(v109) = 0;
      }
      else
      {
        v38 = *(_WORD *)(v36 + 6);
        LODWORD(v109) = v38;
      }
      *(_QWORD *)&v111 = v38;
      *((_QWORD *)&v111 + 1) = v36 + 32;
      v123 = v111;
      McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(v105 + 8), &fsctrl_c42042, KeGetCurrentThread());
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_63;
    v21 = 1221705;
    goto LABEL_62;
  }
  if ( (*(_DWORD *)(v23 + 200) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v23, 0LL);
  v39 = *(_QWORD *)(v23 + 32);
  if ( *(_QWORD *)(v23 + 40) != v39
    || *(_QWORD *)v10 >= v39
    || (v40 = v117[0], !v4) && v117[0] >= v39
    || *(_WORD *)(v23 + 264)
    || (v15 = *(_QWORD *)(v23 + 584)) != 0 && FsRtlAreThereCurrentOrInProgressFileLocks((PFILE_LOCK)v15)
    || *(_QWORD *)(v23 + 528)
    || FsRtlCurrentOplock((POPLOCK)(v23 + 88))
    || (v15 = 49407LL, (*(_WORD *)(v23 + 460) & 0xC0FF) != 0)
    || (v15 = *(unsigned int *)(v104 + 4504), (v15 & 0x70) != 0)
    && (*(_DWORD *)(v23 + 512) & 0x80u) != 0
    && *(_QWORD *)(v105 + 120) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x12A46Cu);
    v101 = -1073741637;
    goto LABEL_292;
  }
  v41.QuadPart = *(_QWORD *)(v23 + 32) + *(_QWORD *)(v10 + 8);
  NewFileSize = v41;
  if ( v4 && (v41.QuadPart > *(_QWORD *)(v104 + 7776) || v41.QuadPart <= 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v42 = 1221752;
LABEL_290:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v42);
      goto LABEL_291;
    }
    goto LABEL_291;
  }
  v43 = *(_DWORD *)(v5 - 64);
  if ( v43 == -1 )
  {
    *(_DWORD *)(v5 - 64) = 0;
    v43 = 0;
  }
  v44 = v43 + 1;
  *(_DWORD *)(v5 - 64) = v44;
  if ( v44 > 0xA )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x12A48Au);
    v101 = -1073741740;
    goto LABEL_292;
  }
  if ( v4 && (*(_DWORD *)(v23 + 200) & 8) != 0 )
  {
    memset(v121, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (_DWORD)a1,
                             *(_QWORD *)(v23 + 184),
                             (PCUNICODE_STRING)(v23 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v121)
      && (*(_DWORD *)(v23 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        1221786,
        v45,
        *(_QWORD *)(v23 + 184) + 8LL,
        *(_QWORD *)(v23 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A49ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x12A49Au);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v100 + 184) + 8, *(_QWORD *)(v100 + 184), 1221786LL);
    }
    NtfsConvertToNonresident((int)a1, *(_QWORD *)(v23 + 184), v121);
    NtfsCleanupAttributeContext(v46, v121);
    v97 = 0;
  }
  v101 = NtfsCacheCoherencyFlush(
           (_DWORD)a1,
           v41.LowPart,
           v23,
           *(_QWORD *)v10,
           *(_QWORD *)(v23 + 32) - *(_QWORD *)v10,
           1,
           0);
  if ( v101 < 0 )
  {
LABEL_284:
    v22 = 2LL;
    goto LABEL_294;
  }
  if ( !v4 && !MmCanFileBeTruncated(*(PSECTION_OBJECT_POINTERS *)(v109 + 40), &NewFileSize) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 0x12A4B7u);
    v101 = -1073741245;
    goto LABEL_292;
  }
  v47 = v104;
  v106 = (__int64)(*(_QWORD *)v10 + *(unsigned int *)(v104 + 480)) >> *(_BYTE *)(v104 + 488);
  v48 = *(unsigned int *)(v104 + 480);
  v49 = *(_BYTE *)(v104 + 488);
  v50 = (v48 + v40) >> v49;
  v51 = v50 - v106;
  *(_QWORD *)&v119 = v50 - v106;
  v52 = (v48 + *(_QWORD *)(v23 + 24)) >> v49;
  *(_QWORD *)&v118 = v52;
  v53 = v52 - 1;
  NtfsPreloadAllocationInternal((_DWORD)a1, v23, 0, v106, v52 - 1, 0LL);
  v102 = 1;
  if ( v125 )
  {
    while ( 1 )
    {
      v115 = v53;
      if ( v53 < v106 )
        break;
      v117[0] = 0LL;
      v120[0] = 0LL;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(v23 + 400, v53, (LONGLONG *)v110, (LONGLONG *)v108, v117, v120, 0LL, 0LL) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v54 = 1221977;
          goto LABEL_166;
        }
        goto LABEL_167;
      }
      v72 = v53 + v117[0] - *(_QWORD *)v110;
      if ( v72 >= v106 )
      {
        v74 = v53 + v117[0] - *(_QWORD *)v110;
        v115 = v72;
        *(_QWORD *)v110 = v117[0];
        v73 = v120[0];
        *(_QWORD *)v108 = v120[0];
      }
      else
      {
        *(_QWORD *)v110 += v106 - v53;
        v73 = v53 - v106 + *(_QWORD *)v108;
        *(_QWORD *)v108 = v73;
        v74 = v106;
        v115 = v106;
      }
      NtfsRemoveNtfsMcbEntry(v23 + 400, v74, v73);
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                               v23 + 400,
                               v74 + v51,
                               *(LONGLONG *)v110,
                               *(unsigned __int64 *)v108,
                               0,
                               1u) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v54 = 1222001;
          goto LABEL_166;
        }
        goto LABEL_167;
      }
      v53 = v74 - 1;
    }
    if ( (*(_DWORD *)(v104 + 4) & 0x80000) != 0 )
    {
      v75 = v106 << *(_BYTE *)(v104 + 488);
      NtfsPostUsnChangeWithOverrideOption(
        (_DWORD)a1,
        v23,
        2,
        0,
        *(_QWORD *)(v23 + 32),
        NewFileSize.QuadPart - *(_QWORD *)(v23 + 32),
        0LL);
      NtfsPostUsnChangeWithOverrideOption((_DWORD)a1, v23, 1, 0, v75, NewFileSize.QuadPart - v75, 0LL);
    }
    NtfsAddAllocation((_DWORD)a1, v51, 2, 0LL);
    v76 = (v51 + v52) << *(_BYTE *)(v104 + 488);
    if ( *(_QWORD *)(v23 + 24) < v76 )
      *(_QWORD *)(v23 + 24) = v76;
    v77 = *(_QWORD *)(v23 + 32);
    v78 = v107;
    v79 = v77 + v107;
    *(_QWORD *)&v107 = v77 + v107;
    v80 = *(_DWORD *)(v23 + 200);
    if ( (v80 & 0x20000) == 0 || v77 >= v79 )
      goto LABEL_263;
    v81 = *(_QWORD *)(v23 + 464);
    if ( v79 < v81 )
      v81 = v79;
    if ( v81 <= *(_QWORD *)(v23 + 40) )
    {
LABEL_263:
      *(_QWORD *)(v23 + 32) = v107;
      v86 = v78 + *(_QWORD *)(v23 + 40);
      *(_QWORD *)&v107 = v86;
      if ( (*(_DWORD *)(v23 + 200) & 0x200) != 0 )
      {
        v23 = v100;
        v86 = v107;
      }
      v87 = *(_DWORD *)(v23 + 200);
      if ( (v87 & 0x20000) != 0 )
      {
        v88 = *(_QWORD *)(v23 + 464);
        if ( v88 < v86 )
        {
          v89 = (*(_DWORD *)(v23 + 200) & 0x200) == 0;
          goto LABEL_277;
        }
        if ( *(_QWORD *)(v23 + 40) > v86 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v23 + 288) + 16LL) || v86 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v87 & 0x200) == 0 )
            {
LABEL_279:
              *(_QWORD *)(v23 + 464) = v86;
              goto LABEL_280;
            }
            v89 = v88 == v86;
LABEL_277:
            if ( !v89 )
            {
              v23 = v100;
              v86 = v107;
            }
            goto LABEL_279;
          }
          v90 = (v86 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v90 < v88 )
          {
            if ( (v87 & 0x200) != 0 )
            {
              v23 = v100;
              v86 = v107;
            }
            *(_QWORD *)(v23 + 464) = v90;
          }
        }
      }
LABEL_280:
      *(_QWORD *)(v23 + 40) = v86;
      NtfsSetBothCacheSizes(a1, v109, v23 + 24, v23);
      LOBYTE(v96) = 1;
      LOBYTE(v91) = 1;
      NtfsWriteFileSizes((_DWORD)a1, v23, 0, v91, 1, v96);
      memset(v121, 0, 0x58uLL);
      v97 = 1;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               (_DWORD)a1,
                               *(_QWORD *)(v23 + 184),
                               (PCUNICODE_STRING)(v23 + 264),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v121)
        && (*(_DWORD *)(v23 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (_DWORD)a1,
          2,
          1222104,
          v92,
          *(_QWORD *)(v23 + 184) + 8LL,
          *(_QWORD *)(v23 + 184),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A5D8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x12A5D8u);
        NtfsRaiseStatusInternal(
          (__int64)a1,
          -1073741566,
          *(_QWORD *)(v100 + 184) + 8,
          *(_QWORD *)(v100 + 184),
          1222104LL);
      }
      v116 = ((__int64)(*(_QWORD *)(v23 + 24) + *(unsigned int *)(v104 + 480)) >> *(_BYTE *)(v104 + 488)) - v106;
      NtfsAddAttributeAllocation((int)a1, (__int64)&v116, 0);
LABEL_283:
      NtfsCommitCurrentTransaction(a1);
      goto LABEL_284;
    }
    if ( (v80 & 0x200) != 0 )
      v23 = v100;
    v82 = *(_DWORD *)(v23 + 200);
    if ( (v82 & 0x20000) != 0 )
    {
      v83 = *(_QWORD *)(v23 + 464);
      if ( v83 < v81 )
      {
        v84 = (*(_DWORD *)(v23 + 200) & 0x200) == 0;
        goto LABEL_259;
      }
      if ( *(_QWORD *)(v23 + 40) > v81 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v23 + 288) + 16LL) )
        {
          if ( v81 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v82 & 0x200) != 0 && v83 != 0x7FFFFFFFFFFFFFFFLL )
              v23 = v100;
            *(_QWORD *)(v23 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v85 = (v81 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v85 < v83 )
            {
              if ( (v82 & 0x200) != 0 )
                v23 = v100;
              *(_QWORD *)(v23 + 464) = v85;
            }
          }
          goto LABEL_262;
        }
        if ( (v82 & 0x200) == 0 )
          goto LABEL_261;
        v84 = v83 == v81;
LABEL_259:
        if ( !v84 )
          v23 = v100;
LABEL_261:
        *(_QWORD *)(v23 + 464) = v81;
      }
    }
LABEL_262:
    *(_QWORD *)(v23 + 40) = v81;
    goto LABEL_263;
  }
  if ( (*(_DWORD *)(v47 + 4) & 0x80000) != 0 )
  {
    NtfsPostUsnChangeWithOverrideOption(
      (_DWORD)a1,
      v23,
      1,
      0,
      v106 << *(_BYTE *)(v47 + 488),
      NewFileSize.QuadPart - (v106 << *(_BYTE *)(v47 + 488)),
      0LL);
    NtfsPostUsnChangeWithOverrideOption(
      (_DWORD)a1,
      v23,
      4,
      0,
      NewFileSize.QuadPart,
      *(_QWORD *)(v23 + 32) - NewFileSize.QuadPart,
      0LL);
  }
  NtfsDeleteAllocation((_DWORD)a1, v50 - 1, 1, 0);
  while ( 1 )
  {
    v115 = v50;
    if ( v50 >= v52 )
    {
      NtfsUnloadNtfsMcbRange(v23 + 400, v52 - v51, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
      v55 = v107;
      v56 = *(_QWORD *)(v23 + 40) - v107;
      *(_QWORD *)&v107 = v56;
      if ( (*(_DWORD *)(v23 + 200) & 0x200) != 0 )
      {
        v23 = v100;
        v56 = v107;
      }
      v57 = *(_DWORD *)(v23 + 200);
      if ( (v57 & 0x20000) != 0 )
      {
        v58 = *(_QWORD *)(v23 + 464);
        if ( v58 < v56 )
        {
          v59 = (*(_DWORD *)(v23 + 200) & 0x200) == 0;
          goto LABEL_186;
        }
        if ( *(_QWORD *)(v23 + 40) <= v56 )
          goto LABEL_189;
        if ( !*(_QWORD *)(*(_QWORD *)(v23 + 288) + 16LL) || v56 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v57 & 0x200) == 0 )
          {
LABEL_188:
            *(_QWORD *)(v23 + 464) = v56;
            goto LABEL_189;
          }
          v59 = v58 == v56;
LABEL_186:
          if ( !v59 )
          {
            v23 = v100;
            v56 = v107;
          }
          goto LABEL_188;
        }
        v60 = (v56 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v60 < v58 )
        {
          if ( (v57 & 0x200) != 0 )
          {
            v23 = v100;
            v56 = v107;
          }
          *(_QWORD *)(v23 + 464) = v60;
        }
      }
LABEL_189:
      *(_QWORD *)(v23 + 40) = v56;
      v61 = *(_QWORD *)(v23 + 32);
      v62 = v61 - v55;
      *(_QWORD *)&v107 = v61 - v55;
      v63 = *(_DWORD *)(v23 + 200);
      if ( (v63 & 0x20000) == 0 || v61 >= v62 )
        goto LABEL_212;
      v64 = *(_QWORD *)(v23 + 464);
      if ( v62 < v64 )
        v64 = v62;
      if ( v64 <= *(_QWORD *)(v23 + 40) )
        goto LABEL_212;
      if ( (v63 & 0x200) != 0 )
        v23 = v100;
      v65 = *(_DWORD *)(v23 + 200);
      if ( (v65 & 0x20000) != 0 )
      {
        v66 = *(_QWORD *)(v23 + 464);
        if ( v66 < v64 )
        {
          v67 = (*(_DWORD *)(v23 + 200) & 0x200) == 0;
          goto LABEL_208;
        }
        if ( *(_QWORD *)(v23 + 40) > v64 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v23 + 288) + 16LL) && v64 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v68 = (v64 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v68 < v66 )
            {
              if ( (v65 & 0x200) != 0 )
                v23 = v100;
              *(_QWORD *)(v23 + 464) = v68;
            }
            goto LABEL_211;
          }
          if ( (v65 & 0x200) == 0 )
            goto LABEL_210;
          v67 = v66 == v64;
LABEL_208:
          if ( !v67 )
            v23 = v100;
LABEL_210:
          *(_QWORD *)(v23 + 464) = v64;
        }
      }
LABEL_211:
      *(_QWORD *)(v23 + 40) = v64;
LABEL_212:
      *(_QWORD *)(v23 + 32) = v107;
      v69 = *(_QWORD *)(v23 + 24) - v55;
      v70 = *(_DWORD *)(v23 + 200);
      if ( (v70 & 0x20000) != 0 && *(_QWORD *)(v23 + 24) > v69 && *(_QWORD *)(v23 + 464) > v69 )
      {
        if ( (v70 & 0x200) != 0 )
          v23 = v100;
        *(_QWORD *)(v23 + 464) = v69;
      }
      *(_QWORD *)(v23 + 24) = v69;
      NtfsSetBothCacheSizes(a1, v109, v23 + 24, v23);
      LOBYTE(v95) = 1;
      NtfsWriteFileSizes((_DWORD)a1, v23, 0, 0, 1, v95);
      v116 = ((__int64)(*(_QWORD *)(v23 + 24) + *(unsigned int *)(v104 + 480)) >> *(_BYTE *)(v104 + 488)) - v106;
      memset(v121, 0, 0x58uLL);
      v97 = 1;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               (_DWORD)a1,
                               *(_QWORD *)(v23 + 184),
                               (PCUNICODE_STRING)(v23 + 264),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v121)
        && (*(_DWORD *)(v23 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (_DWORD)a1,
          2,
          1221939,
          v71,
          *(_QWORD *)(v23 + 184) + 8LL,
          *(_QWORD *)(v23 + 184),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A533LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x12A533u);
        NtfsRaiseStatusInternal(
          (__int64)a1,
          -1073741566,
          *(_QWORD *)(v100 + 184) + 8,
          *(_QWORD *)(v100 + 184),
          1221939LL);
      }
      a1[4] |= 0x1000000u;
      NtfsAddAttributeAllocation((int)a1, (__int64)&v116, 0);
      a1[4] &= ~0x1000000u;
      NtfsDeleteAllocationInternal((_DWORD)a1, 3);
      goto LABEL_283;
    }
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(v23 + 400, v50, (LONGLONG *)v110, (LONGLONG *)v108, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_167;
      v54 = 1221883;
      goto LABEL_166;
    }
    NtfsRemoveNtfsMcbEntry(v23 + 400, v50, *(unsigned __int64 *)v108);
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                             v23 + 400,
                             v50 - v51,
                             *(LONGLONG *)v110,
                             *(unsigned __int64 *)v108,
                             0,
                             1u) )
      break;
    v50 += *(_QWORD *)v108;
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_167;
  v54 = 1221891;
LABEL_166:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, v54);
LABEL_167:
  v101 = -1073741823;
LABEL_292:
  v22 = 2LL;
LABEL_293:
  v23 = v100;
LABEL_294:
  a1[4] &= ~0x1000000u;
  if ( v97 )
    NtfsCleanupAttributeContext(v15, v121);
  if ( v98 )
  {
    v93 = a1 + 10;
    if ( a1[6] )
    {
      v94 = 0;
      while ( *v93 && *v93 != v105 )
      {
        ++v94;
        ++v93;
        if ( v94 >= 2 )
          goto LABEL_308;
      }
      *(_QWORD *)&a1[2 * v94 + 10] = v105;
    }
    else
    {
      NtfsReleasePagingResourcePriv(v15, v105);
      do
      {
        if ( *v93 == v105 )
          *v93 = 0LL;
        ++v93;
        --v22;
      }
      while ( v22 );
    }
  }
LABEL_308:
  if ( v99 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v23 + 184), 0);
  NtfsReleaseVcb((__int64)a1, v104);
  v8 = v101;
  if ( NtfsStatusDebugFlags
    && v101
    && v101 != 294
    && (unsigned int)(v101 - 298) > 1
    && (unsigned int)v101 < 0xFFFFFFED
    && v101 != -1073741802
    && (unsigned int)(v101 + 2147483643) > 1
    && v101 != -1073741807
    && v101 != 259
    && v101 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)a1, v101, 0x12A60Du);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v8, a2 != 0, (v8 & 0x80000000) == 0);
  return v8;
}
