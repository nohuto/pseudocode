/*
 * XREFs of TxfDoAddRemoveNameWork @ 0x1401672F8
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1401EE88C (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFileRename @ 0x14027E198 (TxfRedoUndoFileRename.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x14001D3C0 (NtfsAcquireResourceExclusive.c)
 *     NtfsFindMatchingLcbPair @ 0x140034800 (NtfsFindMatchingLcbPair.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     TxfPrimaryLinkConflict @ 0x1400431EC (TxfPrimaryLinkConflict.c)
 *     TxfShortNameConflict @ 0x14005562C (TxfShortNameConflict.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1401159D0 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfResolvePrimaryLinkConflict @ 0x14011C05C (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x14011C170 (TxfResolveShortNameConflict.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAddLink @ 0x14013FED0 (NtfsAddLink.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsRemovePrefix @ 0x14015C450 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x14015C4E0 (NtfsAddStructToRollbackList.c)
 *     TxfReportDirNotifyOnAbort @ 0x140168CE0 (TxfReportDirNotifyOnAbort.c)
 *     NtfsCreateLcb @ 0x140168DF0 (NtfsCreateLcb.c)
 *     NtfsRemoveLink @ 0x14019ACD8 (NtfsRemoveLink.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x14019B9FC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     TxfInsertReparseIsoEntry @ 0x1401DD004 (TxfInsertReparseIsoEntry.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1401EDFD0 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsRemoveHashEntry @ 0x140210E40 (NtfsRemoveHashEntry.c)
 *     TxfLookupIsoName @ 0x1402552B4 (TxfLookupIsoName.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1402A4CC8 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfDoAddRemoveNameWork(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5,
        int a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char *a11)
{
  __int64 v13; // rbx
  char v14; // si
  __int64 v15; // r15
  int v16; // r12d
  char v17; // al
  __int64 v18; // rcx
  int v19; // r9d
  unsigned __int8 *v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // r12
  char v24; // r8
  __int64 v25; // r13
  __int64 v26; // r12
  _BYTE *v27; // r14
  unsigned int *v28; // r12
  unsigned int *v29; // r14
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // r13
  __int64 v36; // r12
  _RTL_AVL_TABLE *v37; // rcx
  __int16 *v38; // rax
  __int16 *v39; // r8
  __int16 *v40; // rcx
  __int16 *v41; // rdx
  int v42; // r10d
  __int64 v43; // rax
  __int64 v44; // r13
  _RTL_AVL_TABLE *v45; // rcx
  __int16 *v46; // rax
  __int64 v47; // rcx
  __int16 *v48; // r14
  __int16 *v49; // rsi
  __int64 v50; // rdx
  __int64 v51; // r9
  int v52; // r8d
  int v53; // r9d
  __int64 v54; // rsi
  __int64 v55; // r14
  _OWORD *v56; // rdi
  __int64 v57; // rax
  char v58; // al
  bool v59; // zf
  unsigned __int16 v60; // r14
  const void *v61; // r12
  __int16 v62; // si
  unsigned __int16 v63; // si
  const void *v64; // r13
  _QWORD *PoolWithTag; // rax
  void *v66; // rcx
  _BYTE *v67; // rcx
  __int64 v68; // r10
  char v69; // al
  __int16 v70; // ax
  char v71; // cl
  _BYTE *v72; // rcx
  __int16 *v73; // rdx
  unsigned int *v74; // r14
  __int16 v75; // ax
  __int16 v76; // ax
  __int16 v77; // ax
  __int16 v78; // ax
  char *v79; // rax
  char *v80; // rax
  __int64 v81; // r8
  _WORD *v82; // rax
  unsigned int *v83; // r12
  __int64 v84; // rcx
  __int64 v85; // r9
  __int64 v86; // r9
  _WORD *v87; // rax
  __int64 v88; // rcx
  struct _ERESOURCE *v89; // rcx
  _WORD *v90; // rax
  _QWORD *v91; // rdx
  PVOID v92; // rcx
  size_t v93; // [rsp+38h] [rbp-310h]
  char v94; // [rsp+70h] [rbp-2D8h]
  char v95; // [rsp+71h] [rbp-2D7h]
  char v96; // [rsp+72h] [rbp-2D6h] BYREF
  char v97; // [rsp+73h] [rbp-2D5h]
  char v98; // [rsp+74h] [rbp-2D4h]
  bool v99; // [rsp+75h] [rbp-2D3h]
  __int16 *v100; // [rsp+78h] [rbp-2D0h] BYREF
  PVOID Buffer; // [rsp+80h] [rbp-2C8h] BYREF
  char *v102; // [rsp+88h] [rbp-2C0h]
  __int64 v103; // [rsp+90h] [rbp-2B8h]
  int v104; // [rsp+98h] [rbp-2B0h]
  __int64 v105; // [rsp+A0h] [rbp-2A8h]
  PVOID v106; // [rsp+A8h] [rbp-2A0h]
  __int64 v107; // [rsp+B0h] [rbp-298h]
  unsigned int *MatchingLcbPair; // [rsp+B8h] [rbp-290h]
  __int64 v109; // [rsp+C0h] [rbp-288h]
  __int64 v110; // [rsp+C8h] [rbp-280h]
  __int64 v111; // [rsp+D0h] [rbp-278h]
  __int64 v112; // [rsp+D8h] [rbp-270h] BYREF
  char *v113; // [rsp+E0h] [rbp-268h]
  char *v114; // [rsp+E8h] [rbp-260h]
  unsigned __int16 v115; // [rsp+F0h] [rbp-258h]
  __int16 v116; // [rsp+F2h] [rbp-256h]
  int v117; // [rsp+F4h] [rbp-254h]
  char *v118; // [rsp+F8h] [rbp-250h]
  _QWORD *v119; // [rsp+100h] [rbp-248h]
  PVOID P; // [rsp+108h] [rbp-240h]
  _QWORD *v121; // [rsp+110h] [rbp-238h]
  __int64 v122; // [rsp+118h] [rbp-230h] BYREF
  __int64 v123; // [rsp+120h] [rbp-228h]
  __m128i v124; // [rsp+128h] [rbp-220h] BYREF
  PVOID v125; // [rsp+138h] [rbp-210h]
  __int64 Lcb; // [rsp+140h] [rbp-208h]
  _WORD *v127; // [rsp+148h] [rbp-200h]
  __int64 v128; // [rsp+150h] [rbp-1F8h]
  int v129; // [rsp+158h] [rbp-1F0h]
  __int64 v130; // [rsp+160h] [rbp-1E8h]
  __int64 v131; // [rsp+168h] [rbp-1E0h]
  __int64 v132; // [rsp+170h] [rbp-1D8h] BYREF
  PVOID v133; // [rsp+178h] [rbp-1D0h]
  char *v134; // [rsp+180h] [rbp-1C8h]
  __m128i v135; // [rsp+188h] [rbp-1C0h]
  __int64 v136; // [rsp+198h] [rbp-1B0h]
  __int16 *v137; // [rsp+1A0h] [rbp-1A8h]
  __int64 v138; // [rsp+1A8h] [rbp-1A0h]
  unsigned __int8 *v139; // [rsp+1B0h] [rbp-198h]
  _QWORD v140[12]; // [rsp+1C0h] [rbp-188h] BYREF
  _OWORD v141[7]; // [rsp+220h] [rbp-128h] BYREF
  _QWORD v142[14]; // [rsp+290h] [rbp-B8h] BYREF

  v127 = a4;
  v107 = a3;
  v103 = a2;
  v138 = a1;
  v136 = a5;
  v119 = a7;
  v128 = a8;
  v111 = a9;
  v134 = a11;
  v123 = *(_QWORD *)(a10 + 24);
  v13 = *(_QWORD *)(v123 + 184);
  v14 = 0;
  if ( a8 )
  {
    v110 = *(_QWORD *)(a8 + 24);
    v130 = v110;
  }
  else
  {
    v110 = 0LL;
    v130 = 0LL;
  }
  if ( a9 )
  {
    v15 = *(_QWORD *)(a9 + 24);
    v131 = v15;
  }
  else
  {
    v15 = 0LL;
    v131 = 0LL;
  }
  v105 = *(_QWORD *)(a2 + 208);
  v112 = 0LL;
  v113 = 0LL;
  v104 = 0;
  v115 = 0;
  v116 = 0;
  v117 = 0;
  v114 = 0LL;
  v118 = 0LL;
  v124 = 0LL;
  v135 = 0LL;
  v100 = *(__int16 **)(*(_QWORD *)(a10 + 32) + 72LL);
  v137 = v100;
  v109 = 0LL;
  v132 = 0LL;
  v133 = 0LL;
  memset(v142, 0, 0x64uLL);
  Lcb = 0LL;
  v97 = 0;
  v94 = 0;
  v16 = 0;
  v129 = 0;
  memset(v141, 0, sizeof(v141));
  v96 = 0;
  v106 = 0LL;
  v121 = 0LL;
  v99 = 0;
  P = 0LL;
  v125 = 0LL;
  v122 = 0LL;
  memset(v140, 0, 0x58uLL);
  MatchingLcbPair = (unsigned int *)NtfsFindMatchingLcbPair(v100);
  if ( *(_DWORD *)(v13 + 284) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0x80190031, 0x316113u);
    NtfsRaiseStatusInternal(a1, -2145845199, v13 + 8, v13, 3236115LL);
  }
  if ( !*(_QWORD *)(v13 + 328) )
    TxfRebuildTxfStructuresForRecovery(a1, v123, a2, 0LL);
  v17 = NtfsLookupInFileRecord(a1, v13, (_DWORD *)(v13 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v140);
  v98 = v17;
  while ( v17 )
  {
    v20 = (unsigned __int8 *)(v140[0] + *(unsigned __int16 *)(v140[0] + 20LL));
    v139 = v20;
    v21 = *(_QWORD *)(*(_QWORD *)(v105 + 80) + 184LL);
    if ( *(_DWORD *)v20 == *(_DWORD *)(v21 + 8) )
    {
      if ( v16 || *(_WORD *)(v13 + 188) != 1 || *(_WORD *)(v13 + 190) != 1 || v94 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3236172, v19, (_DWORD *)(v13 + 8), v13, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13D0031614CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31614Cu);
        NtfsRaiseStatusInternal(a1, -1073741566, v13 + 8, v13, 3236172LL);
      }
      v94 = 1;
    }
    if ( v15 )
    {
      if ( (*(_BYTE *)(a5 + 64) & 1) != 0 && (v20[65] & 1) != 0 )
      {
        v99 = TxfPrimaryLinkConflict(v21, v107, a5, v20);
        if ( v99 )
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v20[64] + 66, 0x4B667854u);
          Buffer = P;
          v125 = P;
          memmove(P, v20, 2LL * v20[64] + 66);
        }
      }
    }
    v129 = ++v16;
    if ( v140[5] )
    {
      LODWORD(v93) = 0;
      v17 = NtfsLookupExternalAttribute(a1, v13, 0x30u, 0LL, 0LL, 0, 0LL, v93, (__int64)v140);
    }
    else
    {
      v17 = NtfsLookupInFileRecord(a1, v13, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v140);
    }
    v98 = v17;
    v14 = v94;
    if ( v94 && v17 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3236229, v19, (_DWORD *)(v13 + 8), v13, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13E00316185LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x316185u);
      NtfsRaiseStatusInternal(a1, -1073741566, v13 + 8, v13, 3236229LL);
    }
  }
  NtfsCleanupAttributeContext(v18, v140);
  memset(v140, 0, 0x58uLL);
  v22 = 0LL;
  if ( v15 && *(_WORD *)(a5 + 4) )
  {
    v58 = TxfShortNameConflict(a1, v107, a5, v15, &v122);
    v22 = 0LL;
    v23 = v105;
    if ( v58 )
    {
      TxfResolveShortNameConflict(a1, v105, v15);
      v22 = 0LL;
    }
  }
  else
  {
    v23 = v105;
  }
  if ( v99 )
  {
    TxfResolvePrimaryLinkConflict(a1, v23, v13, v15, (__int64)P);
    v22 = 0LL;
  }
  if ( !v14 && (*(_DWORD *)(*(_QWORD *)(v13 + 328) + 4LL) & 0x200000) != 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3236317, 0, (_DWORD *)(v13 + 8), v13, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13F003161DDLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3161DDu);
    NtfsRaiseStatusInternal(a1, -1073741566, v13 + 8, v13, 3236317LL);
  }
  if ( v110 && *(_WORD *)(v13 + 188) == 1 )
  {
    v24 = 1;
    v95 = 1;
  }
  else
  {
    v24 = 0;
    v95 = 0;
  }
  if ( v134 )
  {
    v71 = v14;
    if ( v110 )
      v71 = v24;
    *v134 = v71;
  }
  if ( !v14 )
  {
    if ( !v24 )
      goto LABEL_26;
    if ( v15 )
      goto LABEL_83;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v105 + 80), 0);
  LOWORD(v142[8]) = (unsigned __int8)TxfConvertTxfFileIdToMungedName(v13 + 312, (char *)&v142[8] + 2);
  v142[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 320) + 80LL) + 184LL) + 8LL);
  v22 = 0LL;
  v24 = v95;
LABEL_26:
  if ( v15 )
  {
LABEL_83:
    v59 = 2 * *(_WORD *)a5 == 0;
    v60 = 2 * *(_WORD *)a5;
    v124.m128i_i16[1] = v60;
    v124.m128i_i16[0] = v60;
    if ( v59 )
      v61 = 0LL;
    else
      v61 = (const void *)(v107 + *(unsigned __int16 *)(a5 + 2));
    v124.m128i_i64[1] = (__int64)v61;
    v62 = *(_WORD *)(a5 + 4);
    v59 = 2 * v62 == 0;
    v63 = 2 * v62;
    v135.m128i_i16[1] = v63;
    v135.m128i_i16[0] = v63;
    if ( v59 )
      v64 = 0LL;
    else
      v64 = (const void *)(v107 + *(unsigned __int16 *)(a5 + 6));
    v135.m128i_i64[1] = (__int64)v64;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v63 + 68LL + v60, 0x4B667854u);
    v106 = PoolWithTag;
    v134 = (char *)PoolWithTag;
    v121 = PoolWithTag;
    *PoolWithTag = *(_QWORD *)(*(_QWORD *)(v15 + 184) + 8LL);
    v66 = (char *)PoolWithTag + 66;
    if ( v63 )
    {
      memmove(v66, v64, v63);
      v67 = v106;
      *((_BYTE *)v106 + 64) = v63 >> 1;
      v67[65] = 2;
    }
    else
    {
      memmove(v66, v61, v60);
      v72 = v106;
      *((_BYTE *)v106 + 64) = v60 >> 1;
      v72[65] = *(_BYTE *)(v136 + 64);
    }
    *(_QWORD *)&v141[0] = v135.m128i_i64[0];
    *(_QWORD *)&v141[1] = v124.m128i_i64[0];
    *((_QWORD *)&v141[1] + 1) = _mm_srli_si128(v124, 8).m128i_u64[0];
    LOWORD(v141[1]) = _mm_cvtsi128_si32(v124);
    *((_QWORD *)&v141[0] + 1) = _mm_srli_si128(v135, 8).m128i_u64[0];
    LOWORD(v141[0]) = _mm_cvtsi128_si32(v135);
    v22 = 0LL;
    goto LABEL_29;
  }
  if ( v24 )
  {
    LODWORD(v141[0]) = 0;
    *((_QWORD *)&v141[0] + 1) = 0LL;
    LOWORD(v141[1]) = 2 * LOBYTE(v142[8]);
    WORD1(v141[1]) = v141[1];
    *((_QWORD *)&v141[1] + 1) = (char *)&v142[8] + 2;
    v124 = (__m128i)v141[1];
    v135 = (__m128i)*(unsigned __int64 *)&v141[0];
    v106 = v142;
    v121 = v142;
    v15 = *(_QWORD *)(*(_QWORD *)(v13 + 320) + 80LL);
    v131 = v15;
  }
LABEL_29:
  v25 = v110;
  if ( v110 )
  {
    WORD1(v112) = 2 * *v127;
    LOWORD(v112) = WORD1(v112);
    if ( WORD1(v112) )
      v79 = (char *)(v107 + (unsigned __int16)v127[1]);
    else
      v79 = 0LL;
    v113 = v79;
    v104 = (unsigned __int16)(2 * v127[2]);
    v116 = v104;
    v115 = v104;
    if ( (_WORD)v104 )
      v80 = (char *)(v107 + (unsigned __int16)v127[3]);
    else
      v80 = 0LL;
    v114 = v80;
    v118 = v80;
    goto LABEL_31;
  }
  if ( !v94 )
  {
LABEL_31:
    v26 = v105;
    goto LABEL_32;
  }
  v26 = v105;
  v25 = *(_QWORD *)(v105 + 80);
  v110 = v25;
  v130 = v25;
  LOWORD(v112) = 2 * LOBYTE(v142[8]);
  WORD1(v112) = v112;
  v113 = (char *)&v142[8] + 2;
  v116 = 0;
  v104 = 0;
  v115 = 0;
  v114 = 0LL;
  v118 = 0LL;
LABEL_32:
  if ( v25 )
  {
    v73 = v100;
    v74 = (unsigned int *)(v100 + 2);
    if ( (*((_DWORD *)v100 + 1) & 1) != 0 )
    {
      ++*(_WORD *)(v13 + 188);
      v81 = *(_QWORD *)(v13 + 328);
      if ( v81 )
      {
        v82 = NtfsAddStructToRollbackList(a1, 1828, v81, 1);
        ++*((_DWORD *)v82 + 10);
        *((_DWORD *)v82 + 1) |= 4u;
        ++*(_DWORD *)(*(_QWORD *)(v13 + 328) + 20LL);
      }
      ClearFlagInterlocked(v74, 1);
      v73 = v100;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0
      && (*(_DWORD *)(v103 + 16) & 8) == 0
      && *(_QWORD *)(*(_QWORD *)(v13 + 328) + 152LL) != v22 )
    {
      TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, (__int64)&v112, (__int64)v73);
    }
    NtfsRemoveLink(a1, 0LL, 0LL);
    TxfUpdateTxfDataAttributeMembers(a1, v13);
    if ( v25 != *(_QWORD *)(v26 + 80) )
      TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(v25 + 184));
  }
  v27 = v106;
  if ( v15 )
  {
    NtfsAddLink(a1, *((_BYTE *)v106 + 65) != 0, 1, v15, v13, (__int64)v106, 0LL, &v96, 0LL, 0LL, (__int64)v141, 0LL);
    TxfUpdateTxfDataAttributeMembers(a1, v13);
    if ( v15 != *(_QWORD *)(v26 + 80) )
      TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(v15 + 184));
    if ( (*(_DWORD *)(v13 + 176) & 0x10000000) != 0 )
      TxfPrepareToRenameDirectoryOnRollback(a1, v123, v15, (unsigned __int16 *)&v124, 1, (__int64)&v132);
    v28 = (unsigned int *)v100;
    SetFlagInterlocked((unsigned int *)v100 + 1, 2u);
    v68 = 0LL;
    if ( MatchingLcbPair )
      SetFlagInterlocked(MatchingLcbPair + 1, 2u);
    v69 = 1;
    v97 = 1;
    if ( v96 != 2 )
      v69 = v96;
    Lcb = NtfsCreateLcb(a1, v15, *(_QWORD *)(v123 + 184), (unsigned int)&v124, v69, v68);
  }
  else
  {
    v28 = (unsigned int *)v100;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v27 && (v27[65] & 3) != 0 )
  {
    *(_DWORD *)(v13 + 4) &= ~0x20u;
    v25 = v130;
    v110 = v130;
    v15 = v131;
    v114 = v118;
    v104 = v115;
    v106 = v121;
    P = v125;
  }
  Lcb = 0LL;
  v97 = 0;
  v29 = v28 + 1;
  ClearFlagInterlocked(v28 + 1, 2);
  if ( MatchingLcbPair )
  {
    v83 = MatchingLcbPair + 1;
    ClearFlagInterlocked(MatchingLcbPair + 1, 2);
    NtfsRemovePrefix(v84, v85);
    if ( (*v83 & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(
        a1,
        *(_QWORD *)(*((_QWORD *)MatchingLcbPair + 6) + 96LL) + 4968LL,
        MatchingLcbPair[46],
        MatchingLcbPair);
      MatchingLcbPair[46] = 0;
      ClearFlagInterlocked(v83, 32);
    }
    SetFlagInterlocked(v83, 2u);
    *(_DWORD *)(v86 + 180) = 0;
    *(_DWORD *)(v86 + 156) = 0;
    v28 = (unsigned int *)v100;
  }
  NtfsRemovePrefix(v30, (__int64)v28);
  if ( (*v29 & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, *(_QWORD *)(*((_QWORD *)v28 + 6) + 96LL) + 4968LL, v28[46], v28);
    v28[46] = 0;
    ClearFlagInterlocked(v29, 32);
  }
  SetFlagInterlocked(v29, 2u);
  v28[45] = 0;
  v28[39] = 0;
  if ( v15 && (*(_DWORD *)(v13 + 176) & 0x10000000) != 0 )
    TxfPrepareToRenameDirectoryOnRollback(a1, v123, v15, (unsigned __int16 *)&v124, 0, (__int64)&v132);
  if ( v25 )
  {
    if ( !v15 )
    {
      --*(_WORD *)(v13 + 188);
      v70 = *(_WORD *)(v13 + 190) - 1;
      goto LABEL_104;
    }
LABEL_102:
    if ( v25 )
      goto LABEL_42;
    ++*(_WORD *)(v13 + 188);
    v70 = *(_WORD *)(v13 + 190) + 1;
LABEL_104:
    *(_WORD *)(v13 + 190) = v70;
    goto LABEL_42;
  }
  if ( v15 )
    goto LABEL_102;
LABEL_42:
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL), 1u);
  v31 = *(_QWORD *)(v13 + 328);
  v32 = v111;
  if ( !*(_QWORD *)(v31 + 24) )
    goto LABEL_44;
  *(_DWORD *)(v31 + 4) |= 4u;
  if ( !v95 )
    goto LABEL_44;
  if ( !v32 )
  {
    *(_DWORD *)(*(_QWORD *)(v13 + 328) + 4LL) |= 0x200000u;
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 && (*(_DWORD *)(v103 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v13 + 328) + 4LL) |= 0x800000u;
LABEL_44:
    if ( !v32 )
      goto LABEL_49;
  }
  v33 = *(_QWORD *)(v13 + 328);
  v34 = *(_DWORD *)(v33 + 4);
  if ( (v34 & 0x200000) != 0 )
    *(_DWORD *)(v33 + 4) = v34 & 0xFF5FFFFF;
LABEL_49:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL));
  if ( (*(_DWORD *)(a1 + 428) & 0x40) == 0 )
  {
    v43 = v111;
LABEL_71:
    v55 = v109;
    v54 = v103;
    goto LABEL_72;
  }
  LODWORD(v102) = 0;
  Buffer = 0LL;
  v100 = 0LL;
  if ( v128 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL), 1u);
    --*(_DWORD *)(*(_QWORD *)(v13 + 328) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v25 + 528) + 64LL) + 136LL), 1u);
    v35 = *(_QWORD *)(*(_QWORD *)(v25 + 528) + 64LL);
    v109 = v35;
    LOWORD(Buffer) = 0;
    WORD1(Buffer) = (unsigned __int8)((unsigned __int16)v112 >> 1);
    v102 = v113;
    v36 = v110;
    v37 = (_RTL_AVL_TABLE *)(*(_QWORD *)(v110 + 528) + 120LL);
    v128 = 0LL;
    v38 = (__int16 *)RtlLookupElementGenericTableAvl(v37, &Buffer);
    v39 = v38;
    if ( v38 && (v75 = *v38, v75 < 0) )
    {
      v76 = v75 & 3;
      if ( v76 == 2 )
      {
        v40 = v39;
      }
      else if ( v76 == 1 )
      {
        v40 = (__int16 *)*((_QWORD *)v39 + 1);
      }
      else
      {
        v40 = 0LL;
      }
      v100 = v40;
      v41 = v40;
    }
    else
    {
      v100 = 0LL;
      v39 = 0LL;
      v40 = 0LL;
      v41 = 0LL;
    }
    v42 = v103;
    if ( (*(_DWORD *)(v103 + 16) & 8) == 0 )
    {
      *v39 &= ~0x10u;
      v40 = v41;
    }
    TxfReportDirNotifyOnAbort(
      *(_QWORD *)(v36 + 528),
      v42,
      (_DWORD)v39,
      ((*((_DWORD *)v40 + 23) & 0x10000000) != 0) + 1,
      2);
    if ( (_WORD)v104 && (*(_DWORD *)(v103 + 16) & 8) == 0 )
    {
      LOWORD(Buffer) = 0;
      WORD1(Buffer) = (unsigned __int8)((unsigned __int16)v104 >> 1);
      v102 = v114;
      v87 = (_WORD *)TxfLookupIsoName(*(_QWORD *)(v36 + 528), &Buffer, 0LL, 0LL, &v100);
      *v87 &= ~0x10u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v35 + 136));
    v109 = 0LL;
  }
  v43 = v111;
  if ( !v111 )
    goto LABEL_71;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL), 1u);
  ++*(_DWORD *)(*(_QWORD *)(v13 + 328) + 20LL);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v15 + 528) + 64LL) + 136LL), 1u);
  v44 = *(_QWORD *)(*(_QWORD *)(v15 + 528) + 64LL);
  v109 = v44;
  LOWORD(Buffer) = 0;
  WORD1(Buffer) = (unsigned __int8)(LOWORD(v141[1]) >> 1);
  v102 = (char *)*((_QWORD *)&v141[1] + 1);
  v45 = (_RTL_AVL_TABLE *)(*(_QWORD *)(v15 + 528) + 120LL);
  v127 = 0LL;
  v46 = (__int16 *)RtlLookupElementGenericTableAvl(v45, &Buffer);
  v48 = v46;
  if ( v46 && (v77 = *v46, v77 < 0) )
  {
    v78 = v77 & 3;
    if ( v78 == 2 )
    {
      v49 = v48;
    }
    else if ( v78 == 1 )
    {
      v49 = (__int16 *)*((_QWORD *)v48 + 1);
    }
    else
    {
      v49 = 0LL;
    }
    v100 = v49;
  }
  else
  {
    v49 = 0LL;
    v100 = 0LL;
    v48 = 0LL;
  }
  v50 = v103;
  if ( (*(_DWORD *)(v103 + 16) & 8) == 0 )
    *v48 |= 0x10u;
  if ( (*(_BYTE *)v48 & 0x60) == 0x60 )
  {
    v51 = *(_QWORD *)(v13 + 328);
    v52 = *(_DWORD *)(v51 + 4);
    if ( (v52 & 0x80000) != 0 && *((_DWORD *)v49 + 4) == *(_DWORD *)(v13 + 8) )
    {
      v47 = *(unsigned int *)(*(_QWORD *)(v15 + 184) + 8LL);
      v50 = v103;
      if ( *(_DWORD *)(*(_QWORD *)(v51 + 48) + 48LL) == (_DWORD)v47 )
      {
        *(_DWORD *)(v51 + 4) = v52 & 0xFFF7FFFF;
        v47 = *(_QWORD *)(*(_QWORD *)(v13 + 328) + 48LL);
        *(_QWORD *)(v47 + 48) = 0LL;
      }
    }
  }
  if ( (*(_DWORD *)(v13 + 176) & 0x400) != 0 )
  {
    LOBYTE(v47) = (*(_BYTE *)(a1 + 428) & 0x40) != 0;
    if ( ((unsigned __int8)v47 & ((*(_BYTE *)(v50 + 16) & 8) == 0)) != 0 )
    {
      NtfsAcquireResourceExclusive(v47, *(_QWORD *)(*(_QWORD *)(v13 + 96) + 152LL), 1u);
      TxfInsertReparseIsoEntry(a1, *(_QWORD *)(v13 + 96), 1, v103, *(_DWORD *)(v13 + 180), *(_QWORD *)(v13 + 8), 0);
      v88 = *(_QWORD *)(*(_QWORD *)(v13 + 96) + 152LL);
      if ( *(_WORD *)v88 == 1794 )
        v89 = (struct _ERESOURCE *)(*(_QWORD *)(v88 + 104) + 64LL);
      else
        v89 = *(struct _ERESOURCE **)(v88 + 8);
      ExReleaseResourceLite(v89);
    }
  }
  v53 = ((*((_DWORD *)v49 + 23) & 0x10000000) != 0) + 1;
  v54 = v103;
  TxfReportDirNotifyOnAbort(*(_QWORD *)(v15 + 528), v103, (_DWORD)v48, v53, 1);
  if ( LOWORD(v141[0]) && (*(_DWORD *)(v54 + 16) & 8) == 0 )
  {
    LOWORD(Buffer) = 0;
    WORD1(Buffer) = (unsigned __int8)(LOWORD(v141[0]) >> 1);
    v102 = (char *)*((_QWORD *)&v141[0] + 1);
    v90 = (_WORD *)TxfLookupIsoName(*(_QWORD *)(v15 + 528), &Buffer, 0LL, 0LL, &v100);
    *v90 |= 0x10u;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v44 + 136));
  v55 = 0LL;
  v109 = 0LL;
  v43 = v111;
LABEL_72:
  if ( v95 && !v43 )
  {
    v56 = ExAllocateFromLookasideListEx(&TxfDeletedLinkLookasideList);
    *v56 = 0LL;
    v56[1] = 0LL;
    *((_QWORD *)v56 + 4) = 0LL;
    *((_QWORD *)v56 + 3) = *(_QWORD *)(v13 + 312);
    v57 = *(_QWORD *)(v13 + 328);
    if ( v57 )
    {
      *((_QWORD *)v56 + 4) = v57;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v57 + 40) + 16LL) + 6176LL));
      ++*(_WORD *)(*((_QWORD *)v56 + 4) + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v56 + 4) + 40LL) + 16LL) + 6176LL));
    }
    if ( *(_DWORD *)(v107 + 4) == 3 && (*(_BYTE *)v107 & 1) != 0 )
      *((_QWORD *)v56 + 2) = *v119;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v54 + 24) + 80LL), 1u);
    v91 = *(_QWORD **)(v54 + 184);
    if ( *v91 != v54 + 176 )
      __fastfail(3u);
    *(_QWORD *)v56 = v54 + 176;
    *((_QWORD *)v56 + 1) = v91;
    *v91 = v56;
    *(_QWORD *)(v54 + 184) = v56;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v54 + 24) + 80LL));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  v92 = v133;
  if ( v133 )
    ExFreePoolWithTag(v133, 0);
  NtfsCleanupAttributeContext(v92, v140);
  if ( v106 && v106 != v142 )
    ExFreePoolWithTag(v106, 0);
  if ( v55 )
    ExReleaseResourceLite(*(PERESOURCE *)(v55 + 136));
}
