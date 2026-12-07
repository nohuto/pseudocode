/*
 * XREFs of TxfDoAddRemoveNameWork
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery
 *     TxfRedoUndoFileRename
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireResourceExclusive
 *     NtfsAddLink
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateLcb
 *     NtfsFindMatchingLcbPair
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveHashEntry
 *     NtfsRemoveLink
 *     NtfsRemovePrefix
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 *     TxfConvertTxfFileIdToMungedName
 *     TxfInsertReparseIsoEntry
 *     TxfLookupIsoName
 *     TxfPrepareToRenameDirectoryOnRollback
 *     TxfPrimaryLinkConflict
 *     TxfRebuildTxfStructuresForRecovery
 *     TxfReportDirNotifyOnAbort
 *     TxfResolvePrimaryLinkConflict
 *     TxfResolveShortNameConflict
 *     TxfShortNameConflict
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 *     TxfUpdateTxfDataAttributeMembers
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
  __int64 v19; // r9
  unsigned __int8 *v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // r12
  char v24; // r8
  __int64 v25; // r13
  __int64 v26; // r12
  _BYTE *v27; // r14
  __int16 *v28; // r12
  unsigned int *v29; // r14
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // r13
  __int64 v36; // r12
  RTL_AVL_TABLE *v37; // rcx
  __int16 *v38; // rax
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // r10
  __int64 v43; // rax
  __int64 v44; // r13
  RTL_AVL_TABLE *v45; // rcx
  __int16 *v46; // rax
  __int64 v47; // rcx
  __int64 v48; // r14
  __int64 v49; // rsi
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
  __int64 v68; // r8
  __int64 v69; // r9
  int v70; // eax
  __int64 v71; // r9
  char *v72; // r10
  char v73; // al
  __int16 v74; // ax
  char v75; // cl
  _BYTE *v76; // rcx
  __int16 *v77; // rdx
  unsigned int *v78; // r14
  __int64 v79; // r8
  __int64 v80; // r9
  _QWORD *v81; // r14
  int v82; // eax
  __int64 v83; // r8
  __int64 v84; // r9
  __int16 v85; // ax
  __int16 v86; // ax
  __int16 v87; // ax
  __int16 v88; // ax
  char *v89; // rax
  char *v90; // rax
  __int64 v91; // r8
  _WORD *v92; // rax
  int v93; // eax
  int v94; // eax
  unsigned int *v95; // r12
  __int64 v96; // rcx
  __int64 v97; // r9
  __int64 v98; // r9
  __int16 *v99; // rax
  __int64 v100; // rcx
  _ERESOURCE *v101; // rcx
  __int16 *v102; // rax
  _QWORD *v103; // rdx
  PVOID v104; // rcx
  int v105; // [rsp+20h] [rbp-328h]
  int v106; // [rsp+20h] [rbp-328h]
  int v107; // [rsp+20h] [rbp-328h]
  int v108; // [rsp+20h] [rbp-328h]
  size_t v109; // [rsp+38h] [rbp-310h]
  char v110; // [rsp+70h] [rbp-2D8h]
  char v111; // [rsp+71h] [rbp-2D7h]
  char v112; // [rsp+72h] [rbp-2D6h] BYREF
  char v113; // [rsp+73h] [rbp-2D5h]
  char v114; // [rsp+74h] [rbp-2D4h]
  bool v115; // [rsp+75h] [rbp-2D3h]
  __int16 *v116; // [rsp+78h] [rbp-2D0h] BYREF
  PVOID Buffer; // [rsp+80h] [rbp-2C8h] BYREF
  char *v118; // [rsp+88h] [rbp-2C0h]
  __int64 v119; // [rsp+90h] [rbp-2B8h]
  int v120; // [rsp+98h] [rbp-2B0h]
  __int64 v121; // [rsp+A0h] [rbp-2A8h]
  PVOID v122; // [rsp+A8h] [rbp-2A0h]
  __int64 v123; // [rsp+B0h] [rbp-298h]
  _QWORD *MatchingLcbPair; // [rsp+B8h] [rbp-290h]
  __int64 v125; // [rsp+C0h] [rbp-288h]
  __int64 v126; // [rsp+C8h] [rbp-280h]
  __int64 v127; // [rsp+D0h] [rbp-278h]
  const void *v128; // [rsp+D8h] [rbp-270h] BYREF
  char *v129; // [rsp+E0h] [rbp-268h]
  char *v130; // [rsp+E8h] [rbp-260h]
  unsigned __int16 v131; // [rsp+F0h] [rbp-258h]
  __int16 v132; // [rsp+F2h] [rbp-256h]
  int v133; // [rsp+F4h] [rbp-254h]
  char *v134; // [rsp+F8h] [rbp-250h]
  _QWORD *v135; // [rsp+100h] [rbp-248h]
  PVOID P; // [rsp+108h] [rbp-240h]
  _QWORD *v137; // [rsp+110h] [rbp-238h]
  __int64 v138; // [rsp+118h] [rbp-230h] BYREF
  __int64 v139; // [rsp+120h] [rbp-228h]
  __m128i v140; // [rsp+128h] [rbp-220h] BYREF
  PVOID v141; // [rsp+138h] [rbp-210h]
  _QWORD *Lcb; // [rsp+140h] [rbp-208h]
  _WORD *v143; // [rsp+148h] [rbp-200h]
  __int64 v144; // [rsp+150h] [rbp-1F8h]
  int v145; // [rsp+158h] [rbp-1F0h]
  __int64 v146; // [rsp+160h] [rbp-1E8h]
  __int64 v147; // [rsp+168h] [rbp-1E0h]
  __int64 v148; // [rsp+170h] [rbp-1D8h] BYREF
  PVOID v149; // [rsp+178h] [rbp-1D0h]
  char *v150; // [rsp+180h] [rbp-1C8h]
  __m128i v151; // [rsp+188h] [rbp-1C0h]
  __int64 v152; // [rsp+198h] [rbp-1B0h]
  __int16 *v153; // [rsp+1A0h] [rbp-1A8h]
  __int64 v154; // [rsp+1A8h] [rbp-1A0h]
  unsigned __int8 *v155; // [rsp+1B0h] [rbp-198h]
  _QWORD v156[12]; // [rsp+1C0h] [rbp-188h] BYREF
  _OWORD v157[7]; // [rsp+220h] [rbp-128h] BYREF
  _QWORD v158[14]; // [rsp+290h] [rbp-B8h] BYREF

  v143 = a4;
  v123 = a3;
  v119 = a2;
  v154 = a1;
  v152 = a5;
  v135 = a7;
  v144 = a8;
  v127 = a9;
  v150 = a11;
  v139 = *(_QWORD *)(a10 + 24);
  v13 = *(_QWORD *)(v139 + 184);
  v14 = 0;
  if ( a8 )
  {
    v126 = *(_QWORD *)(a8 + 24);
    v146 = v126;
  }
  else
  {
    v126 = 0LL;
    v146 = 0LL;
  }
  if ( a9 )
  {
    v15 = *(_QWORD *)(a9 + 24);
    v147 = v15;
  }
  else
  {
    v15 = 0LL;
    v147 = 0LL;
  }
  v121 = *(_QWORD *)(a2 + 208);
  v128 = 0LL;
  v129 = 0LL;
  v120 = 0;
  v131 = 0;
  v132 = 0;
  v133 = 0;
  v130 = 0LL;
  v134 = 0LL;
  v140 = 0LL;
  v151 = 0LL;
  v116 = *(__int16 **)(*(_QWORD *)(a10 + 32) + 72LL);
  v153 = v116;
  v125 = 0LL;
  v148 = 0LL;
  v149 = 0LL;
  memset(v158, 0, 0x64uLL);
  Lcb = 0LL;
  v113 = 0;
  v110 = 0;
  v16 = 0;
  v145 = 0;
  memset(v157, 0, sizeof(v157));
  v112 = 0;
  v122 = 0LL;
  v137 = 0LL;
  v115 = 0;
  P = 0LL;
  v141 = 0LL;
  v138 = 0LL;
  memset(v156, 0, 0x58uLL);
  MatchingLcbPair = NtfsFindMatchingLcbPair(v116);
  if ( *(_DWORD *)(v13 + 284) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0x80190031, 0x316113u);
    }
    NtfsRaiseStatusInternal(a1, 0x80190031, (__int64 *)(v13 + 8), v13, 3236115LL);
  }
  if ( !*(_QWORD *)(v13 + 328) )
  {
    TxfRebuildTxfStructuresForRecovery(a1, v139, a2, 0LL);
  }
  v17 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v13, (_DWORD *)(v13 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v156);
  v114 = v17;
  while ( v17 )
  {
    v20 = (unsigned __int8 *)(v156[0] + *(unsigned __int16 *)(v156[0] + 20LL));
    v155 = v20;
    v21 = *(_QWORD *)(*(_QWORD *)(v121 + 80) + 184LL);
    if ( *(_DWORD *)v20 == *(_DWORD *)(v21 + 8) )
    {
      if ( v16 || *(_WORD *)(v13 + 188) != 1 || *(_WORD *)(v13 + 190) != 1 || v110 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x13D0031614CLL, v19, (_DWORD *)(v13 + 8), v13, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13D0031614CLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x31614Cu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v13 + 8), v13, 3236172LL);
      }
      v110 = 1;
    }
    if ( v15 )
    {
      if ( (*(_BYTE *)(a5 + 64) & 1) != 0 && (v20[65] & 1) != 0 )
      {
        v115 = TxfPrimaryLinkConflict(v21, v123, a5, v20);
        if ( v115 )
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v20[64] + 66, 'KfxT');
          Buffer = P;
          v141 = P;
          memmove(P, v20, 2LL * v20[64] + 66);
        }
      }
    }
    v145 = ++v16;
    if ( v156[5] )
    {
      LODWORD(v109) = 0;
      v17 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, v13, 0x30u, 0LL, 0LL, 0, 0LL, v109, (__int64)v156);
    }
    else
    {
      v17 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v13, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v156);
    }
    v114 = v17;
    v14 = v110;
    if ( v110 && v17 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x13E00316185LL, v19, (_DWORD *)(v13 + 8), v13, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13E00316185LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x316185u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v13 + 8), v13, 3236229LL);
    }
  }
  NtfsCleanupAttributeContext(v18, v156);
  memset(v156, 0, 0x58uLL);
  v22 = 0LL;
  if ( v15 && *(_WORD *)(a5 + 4) )
  {
    v58 = TxfShortNameConflict((_LIST_ENTRY *)a1, v123, a5, v15, &v138);
    v22 = 0LL;
    v23 = v121;
    if ( v58 )
    {
      TxfResolveShortNameConflict((_LIST_ENTRY *)a1, v121, v15, v138);
      v22 = 0LL;
    }
  }
  else
  {
    v23 = v121;
  }
  if ( v115 )
  {
    TxfResolvePrimaryLinkConflict((_LIST_ENTRY *)a1, v23, v13, v15, (__int64)P);
    v22 = 0LL;
  }
  if ( !v14 && (*(_DWORD *)(*(_QWORD *)(v13 + 328) + 4LL) & 0x200000) != 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x13F003161DDLL, 0LL, (_DWORD *)(v13 + 8), v13, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13F003161DDLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3161DDu);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v13 + 8), v13, 3236317LL);
  }
  if ( v126 && *(_WORD *)(v13 + 188) == 1 )
  {
    v24 = 1;
    v111 = 1;
  }
  else
  {
    v24 = 0;
    v111 = 0;
  }
  if ( v150 )
  {
    v75 = v14;
    if ( v126 )
    {
      v75 = v24;
    }
    *v150 = v75;
  }
  if ( !v14 )
  {
    if ( !v24 )
    {
      goto LABEL_26;
    }
    if ( v15 )
    {
      goto LABEL_83;
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v121 + 80), 0);
  LOWORD(v158[8]) = (unsigned __int8)TxfConvertTxfFileIdToMungedName((__int64 *)(v13 + 312), (__int64)&v158[8] + 2);
  v158[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 320) + 80LL) + 184LL) + 8LL);
  v22 = 0LL;
  v24 = v111;
LABEL_26:
  if ( v15 )
  {
LABEL_83:
    v59 = 2 * *(_WORD *)a5 == 0;
    v60 = 2 * *(_WORD *)a5;
    v140.m128i_i16[1] = v60;
    v140.m128i_i16[0] = v60;
    if ( v59 )
    {
      v61 = 0LL;
    }
    else
    {
      v61 = (const void *)(v123 + *(unsigned __int16 *)(a5 + 2));
    }
    v140.m128i_i64[1] = (__int64)v61;
    v62 = *(_WORD *)(a5 + 4);
    v59 = 2 * v62 == 0;
    v63 = 2 * v62;
    v151.m128i_i16[1] = v63;
    v151.m128i_i16[0] = v63;
    if ( v59 )
    {
      v64 = 0LL;
    }
    else
    {
      v64 = (const void *)(v123 + *(unsigned __int16 *)(a5 + 6));
    }
    v151.m128i_i64[1] = (__int64)v64;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v63 + 68LL + v60, 'KfxT');
    v122 = PoolWithTag;
    v150 = (char *)PoolWithTag;
    v137 = PoolWithTag;
    *PoolWithTag = *(_QWORD *)(*(_QWORD *)(v15 + 184) + 8LL);
    v66 = (char *)PoolWithTag + 66;
    if ( v63 )
    {
      memmove(v66, v64, v63);
      v67 = v122;
      *((_BYTE *)v122 + 64) = v63 >> 1;
      v67[65] = 2;
    }
    else
    {
      memmove(v66, v61, v60);
      v76 = v122;
      *((_BYTE *)v122 + 64) = v60 >> 1;
      v76[65] = *(_BYTE *)(v152 + 64);
    }
    *(_QWORD *)&v157[0] = v151.m128i_i64[0];
    *(_QWORD *)&v157[1] = v140.m128i_i64[0];
    *((_QWORD *)&v157[1] + 1) = _mm_srli_si128(v140, 8).m128i_u64[0];
    LOWORD(v157[1]) = _mm_cvtsi128_si32(v140);
    *((_QWORD *)&v157[0] + 1) = _mm_srli_si128(v151, 8).m128i_u64[0];
    LOWORD(v157[0]) = _mm_cvtsi128_si32(v151);
    v22 = 0LL;
    goto LABEL_29;
  }
  if ( v24 )
  {
    LODWORD(v157[0]) = 0;
    *((_QWORD *)&v157[0] + 1) = 0LL;
    LOWORD(v157[1]) = 2 * LOBYTE(v158[8]);
    WORD1(v157[1]) = v157[1];
    *((_QWORD *)&v157[1] + 1) = (char *)&v158[8] + 2;
    v140 = (__m128i)v157[1];
    v151 = (__m128i)*(unsigned __int64 *)&v157[0];
    v122 = v158;
    v137 = v158;
    v15 = *(_QWORD *)(*(_QWORD *)(v13 + 320) + 80LL);
    v147 = v15;
  }
LABEL_29:
  v25 = v126;
  if ( v126 )
  {
    WORD1(v128) = 2 * *v143;
    LOWORD(v128) = WORD1(v128);
    if ( WORD1(v128) )
    {
      v89 = (char *)(v123 + (unsigned __int16)v143[1]);
    }
    else
    {
      v89 = 0LL;
    }
    v129 = v89;
    v120 = (unsigned __int16)(2 * v143[2]);
    v132 = v120;
    v131 = v120;
    if ( (_WORD)v120 )
    {
      v90 = (char *)(v123 + (unsigned __int16)v143[3]);
    }
    else
    {
      v90 = 0LL;
    }
    v130 = v90;
    v134 = v90;
    goto LABEL_31;
  }
  if ( !v110 )
  {
LABEL_31:
    v26 = v121;
    goto LABEL_32;
  }
  v26 = v121;
  v25 = *(_QWORD *)(v121 + 80);
  v126 = v25;
  v146 = v25;
  LOWORD(v128) = 2 * LOBYTE(v158[8]);
  WORD1(v128) = (_WORD)v128;
  v129 = (char *)&v158[8] + 2;
  v132 = 0;
  v120 = 0;
  v131 = 0;
  v130 = 0LL;
  v134 = 0LL;
LABEL_32:
  if ( v25 )
  {
    v77 = v116;
    v78 = (unsigned int *)(v116 + 2);
    if ( (*((_DWORD *)v116 + 1) & 1) != 0 )
    {
      ++*(_WORD *)(v13 + 188);
      v91 = *(_QWORD *)(v13 + 328);
      if ( v91 )
      {
        v92 = NtfsAddStructToRollbackList(a1, 1828, v91, 1);
        ++*((_DWORD *)v92 + 10);
        *((_DWORD *)v92 + 1) |= 4u;
        ++*(_DWORD *)(*(_QWORD *)(v13 + 328) + 20LL);
      }
      ClearFlagInterlocked(v78, 1);
      v77 = v116;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0
      && (*(_DWORD *)(v119 + 16) & 8) == 0
      && *(_QWORD *)(*(_QWORD *)(v13 + 328) + 152LL) != v22 )
    {
      TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v119, v13, v25, &v128, (__int64)v77);
    }
    NtfsRemoveLink(a1, v13, v25, &v128, 0LL, 0LL);
    v81 = v135;
    if ( !v135 || (v82 = 1, (*(_DWORD *)(v13 + 4) & 0x100000) != 0) )
    {
      v82 = 0;
    }
    TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, v13, v79, v80, v107, 0, v82, v135, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v25 != *(_QWORD *)(v26 + 80) )
    {
      if ( !v81 || (v93 = 2, (*(_DWORD *)(*(_QWORD *)(v25 + 184) + 4LL) & 0x200000) != 0) )
      {
        v93 = 0;
      }
      TxfUpdateTxfDataAttributeMembers(
        (_LIST_ENTRY *)a1,
        *(_QWORD *)(v25 + 184),
        v83,
        v84,
        v108,
        0,
        v93,
        0LL,
        0LL,
        v81,
        0LL,
        0LL,
        0LL);
    }
  }
  v27 = v122;
  if ( v15 )
  {
    NtfsAddLink(a1, *((_BYTE *)v122 + 65) != 0, 1, v15, v13, (__int64)v122, 0LL, &v112, 0LL, 0LL, v157, 0LL);
    if ( !v135 || (v70 = 1, (*(_DWORD *)(v13 + 4) & 0x100000) != 0) )
    {
      v70 = 0;
    }
    TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, v13, v68, v69, v105, 0, v70, v135, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v15 != *(_QWORD *)(v26 + 80) )
    {
      if ( !v135 || (v94 = 2, (*(_DWORD *)(*(_QWORD *)(v15 + 184) + 4LL) & 0x200000) != 0) )
      {
        v94 = 0;
      }
      TxfUpdateTxfDataAttributeMembers(
        (_LIST_ENTRY *)a1,
        *(_QWORD *)(v15 + 184),
        0LL,
        v71,
        v106,
        0,
        v94,
        0LL,
        0LL,
        v135,
        0LL,
        0LL,
        0LL);
    }
    if ( (*(_DWORD *)(v13 + 176) & 0x10000000) != 0 )
    {
      TxfPrepareToRenameDirectoryOnRollback((_LIST_ENTRY *)a1, v139, v15, (unsigned __int16 *)&v140, 1, (__int64)&v148);
    }
    v28 = v116;
    SetFlagInterlocked((unsigned int *)v116 + 1, 2u);
    v72 = 0LL;
    if ( MatchingLcbPair )
    {
      SetFlagInterlocked((unsigned int *)MatchingLcbPair + 1, 2u);
    }
    v73 = 1;
    v113 = 1;
    if ( v112 != 2 )
    {
      v73 = v112;
    }
    Lcb = NtfsCreateLcb(a1, v15, *(_QWORD *)(v139 + 184), (const void **)&v140, v73, v72);
  }
  else
  {
    v28 = v116;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v27 && (v27[65] & 3) != 0 )
  {
    *(_DWORD *)(v13 + 4) &= ~0x20u;
    v25 = v146;
    v126 = v146;
    v15 = v147;
    v130 = v134;
    v120 = v131;
    v122 = v137;
    P = v141;
  }
  Lcb = 0LL;
  v113 = 0;
  v29 = (unsigned int *)(v28 + 2);
  ClearFlagInterlocked((unsigned int *)v28 + 1, 2);
  if ( MatchingLcbPair )
  {
    v95 = (unsigned int *)MatchingLcbPair + 1;
    ClearFlagInterlocked((unsigned int *)MatchingLcbPair + 1, 2);
    NtfsRemovePrefix(v96, v97);
    if ( (*v95 & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(
        a1,
        *(_QWORD *)(MatchingLcbPair[6] + 96LL) + 4968LL,
        *((_DWORD *)MatchingLcbPair + 46),
        (__int64)MatchingLcbPair);
      *((_DWORD *)MatchingLcbPair + 46) = 0;
      ClearFlagInterlocked(v95, 32);
    }
    SetFlagInterlocked(v95, 2u);
    *(_DWORD *)(v98 + 180) = 0;
    *(_DWORD *)(v98 + 156) = 0;
    v28 = v116;
  }
  NtfsRemovePrefix(v30, (__int64)v28);
  if ( (*v29 & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, *(_QWORD *)(*((_QWORD *)v28 + 6) + 96LL) + 4968LL, *((_DWORD *)v28 + 46), (__int64)v28);
    *((_DWORD *)v28 + 46) = 0;
    ClearFlagInterlocked(v29, 32);
  }
  SetFlagInterlocked(v29, 2u);
  *((_DWORD *)v28 + 45) = 0;
  *((_DWORD *)v28 + 39) = 0;
  if ( v15 && (*(_DWORD *)(v13 + 176) & 0x10000000) != 0 )
  {
    TxfPrepareToRenameDirectoryOnRollback((_LIST_ENTRY *)a1, v139, v15, (unsigned __int16 *)&v140, 0, (__int64)&v148);
  }
  if ( v25 )
  {
    if ( !v15 )
    {
      --*(_WORD *)(v13 + 188);
      v74 = *(_WORD *)(v13 + 190) - 1;
      goto LABEL_105;
    }
LABEL_103:
    if ( v25 )
    {
      goto LABEL_42;
    }
    ++*(_WORD *)(v13 + 188);
    v74 = *(_WORD *)(v13 + 190) + 1;
LABEL_105:
    *(_WORD *)(v13 + 190) = v74;
    goto LABEL_42;
  }
  if ( v15 )
  {
    goto LABEL_103;
  }
LABEL_42:
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL), 1u);
  v31 = *(_QWORD *)(v13 + 328);
  v32 = v127;
  if ( !*(_QWORD *)(v31 + 24) )
  {
    goto LABEL_44;
  }
  *(_DWORD *)(v31 + 4) |= 4u;
  if ( !v111 )
  {
    goto LABEL_44;
  }
  if ( !v32 )
  {
    *(_DWORD *)(*(_QWORD *)(v13 + 328) + 4LL) |= 0x200000u;
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 && (*(_DWORD *)(v119 + 16) & 8) == 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v13 + 328) + 4LL) |= 0x800000u;
    }
LABEL_44:
    if ( !v32 )
    {
      goto LABEL_49;
    }
  }
  v33 = *(_QWORD *)(v13 + 328);
  v34 = *(_DWORD *)(v33 + 4);
  if ( (v34 & 0x200000) != 0 )
  {
    *(_DWORD *)(v33 + 4) = v34 & 0xFF5FFFFF;
  }
LABEL_49:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL));
  if ( (*(_DWORD *)(a1 + 428) & 0x40) == 0 )
  {
    v43 = v127;
LABEL_71:
    v55 = v125;
    v54 = v119;
    goto LABEL_72;
  }
  LODWORD(v118) = 0;
  Buffer = 0LL;
  v116 = 0LL;
  if ( v144 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL), 1u);
    --*(_DWORD *)(*(_QWORD *)(v13 + 328) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v25 + 528) + 64LL) + 136LL), 1u);
    v35 = *(_QWORD *)(*(_QWORD *)(v25 + 528) + 64LL);
    v125 = v35;
    LOWORD(Buffer) = 0;
    WORD1(Buffer) = (unsigned __int8)((unsigned __int16)v128 >> 1);
    v118 = v129;
    v36 = v126;
    v37 = (RTL_AVL_TABLE *)(*(_QWORD *)(v126 + 528) + 120LL);
    v144 = 0LL;
    v38 = (__int16 *)RtlLookupElementGenericTableAvl(v37, &Buffer);
    v39 = (__int64)v38;
    if ( v38 && (v85 = *v38, v85 < 0) )
    {
      v86 = v85 & 3;
      if ( v86 == 2 )
      {
        v40 = v39;
      }
      else if ( v86 == 1 )
      {
        v40 = *(_QWORD *)(v39 + 8);
      }
      else
      {
        v40 = 0LL;
      }
      v116 = (__int16 *)v40;
      v41 = v40;
    }
    else
    {
      v116 = 0LL;
      v39 = 0LL;
      v40 = 0LL;
      v41 = 0LL;
    }
    v42 = v119;
    if ( (*(_DWORD *)(v119 + 16) & 8) == 0 )
    {
      *(_WORD *)v39 &= ~0x10u;
      v40 = v41;
    }
    TxfReportDirNotifyOnAbort(*(_QWORD *)(v36 + 528), v42, v39, ((*(_DWORD *)(v40 + 92) & 0x10000000) != 0) + 1, 2);
    if ( (_WORD)v120 && (*(_DWORD *)(v119 + 16) & 8) == 0 )
    {
      LOWORD(Buffer) = 0;
      WORD1(Buffer) = (unsigned __int8)((unsigned __int16)v120 >> 1);
      v118 = v130;
      v99 = TxfLookupIsoName(*(_QWORD *)(v36 + 528), &Buffer, 0, 0LL, &v116);
      *v99 &= ~0x10u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v35 + 136));
    v125 = 0LL;
  }
  v43 = v127;
  if ( !v127 )
  {
    goto LABEL_71;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL), 1u);
  ++*(_DWORD *)(*(_QWORD *)(v13 + 328) + 20LL);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v15 + 528) + 64LL) + 136LL), 1u);
  v44 = *(_QWORD *)(*(_QWORD *)(v15 + 528) + 64LL);
  v125 = v44;
  LOWORD(Buffer) = 0;
  WORD1(Buffer) = (unsigned __int8)(LOWORD(v157[1]) >> 1);
  v118 = (char *)*((_QWORD *)&v157[1] + 1);
  v45 = (RTL_AVL_TABLE *)(*(_QWORD *)(v15 + 528) + 120LL);
  v143 = 0LL;
  v46 = (__int16 *)RtlLookupElementGenericTableAvl(v45, &Buffer);
  v48 = (__int64)v46;
  if ( v46 && (v87 = *v46, v87 < 0) )
  {
    v88 = v87 & 3;
    if ( v88 == 2 )
    {
      v49 = v48;
    }
    else if ( v88 == 1 )
    {
      v49 = *(_QWORD *)(v48 + 8);
    }
    else
    {
      v49 = 0LL;
    }
    v116 = (__int16 *)v49;
  }
  else
  {
    v49 = 0LL;
    v116 = 0LL;
    v48 = 0LL;
  }
  v50 = v119;
  if ( (*(_DWORD *)(v119 + 16) & 8) == 0 )
  {
    *(_WORD *)v48 |= 0x10u;
  }
  if ( (*(_BYTE *)v48 & 0x60) == 0x60 )
  {
    v51 = *(_QWORD *)(v13 + 328);
    v52 = *(_DWORD *)(v51 + 4);
    if ( (v52 & 0x80000) != 0 && *(_DWORD *)(v49 + 16) == *(_DWORD *)(v13 + 8) )
    {
      v47 = *(unsigned int *)(*(_QWORD *)(v15 + 184) + 8LL);
      v50 = v119;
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
      TxfInsertReparseIsoEntry(a1, *(_QWORD *)(v13 + 96), 1, v119, *(_DWORD *)(v13 + 180), *(_QWORD *)(v13 + 8), 0);
      v100 = *(_QWORD *)(*(_QWORD *)(v13 + 96) + 152LL);
      if ( *(_WORD *)v100 == 1794 )
      {
        v101 = (_ERESOURCE *)(*(_QWORD *)(v100 + 104) + 64LL);
      }
      else
      {
        v101 = *(_ERESOURCE **)(v100 + 8);
      }
      ExReleaseResourceLite(v101);
    }
  }
  v53 = ((*(_DWORD *)(v49 + 92) & 0x10000000) != 0) + 1;
  v54 = v119;
  TxfReportDirNotifyOnAbort(*(_QWORD *)(v15 + 528), v119, v48, v53, 1);
  if ( LOWORD(v157[0]) && (*(_DWORD *)(v54 + 16) & 8) == 0 )
  {
    LOWORD(Buffer) = 0;
    WORD1(Buffer) = (unsigned __int8)(LOWORD(v157[0]) >> 1);
    v118 = (char *)*((_QWORD *)&v157[0] + 1);
    v102 = TxfLookupIsoName(*(_QWORD *)(v15 + 528), &Buffer, 0, 0LL, &v116);
    *v102 |= 0x10u;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v44 + 136));
  v55 = 0LL;
  v125 = 0LL;
  v43 = v127;
LABEL_72:
  if ( v111 && !v43 )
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
    if ( *(_DWORD *)(v123 + 4) == 3 && (*(_BYTE *)v123 & 1) != 0 )
    {
      *((_QWORD *)v56 + 2) = *v135;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v54 + 24) + 80LL), 1u);
    v103 = *(_QWORD **)(v54 + 184);
    if ( *v103 != v54 + 176 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v56 = v54 + 176;
    *((_QWORD *)v56 + 1) = v103;
    *v103 = v56;
    *(_QWORD *)(v54 + 184) = v56;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v54 + 24) + 80LL));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v104 = v149;
  if ( v149 )
  {
    ExFreePoolWithTag(v149, 0);
  }
  NtfsCleanupAttributeContext((__int64)v104, v156);
  if ( v122 && v122 != v158 )
  {
    ExFreePoolWithTag(v122, 0);
  }
  if ( v55 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v55 + 136));
  }
}
