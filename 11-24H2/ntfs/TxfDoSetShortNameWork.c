/*
 * XREFs of TxfDoSetShortNameWork @ 0x1401145D8
 * Callers:
 *     TxfRedoAddFileName @ 0x14011751C (TxfRedoAddFileName.c)
 *     TxfUndoAddFileName @ 0x14011D370 (TxfUndoAddFileName.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     TxfRaiseOnTempTransLock @ 0x140036CBC (TxfRaiseOnTempTransLock.c)
 *     TxfDoTempTxLock @ 0x1400398A8 (TxfDoTempTxLock.c)
 *     TxfAlreadyWroteClr @ 0x14003C288 (TxfAlreadyWroteClr.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfRaiseBoundsCheckFailure @ 0x140105C68 (TxfRaiseBoundsCheckFailure.c)
 *     NtfsAddIndexEntry @ 0x140140A60 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1401412F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRemovePrefix @ 0x14015C450 (NtfsRemovePrefix.c)
 *     NtfsLookupLcbByFlags @ 0x140163DD0 (NtfsLookupLcbByFlags.c)
 *     TxfReportDirNotifyOnAbort @ 0x140168CE0 (TxfReportDirNotifyOnAbort.c)
 *     NtfsRemoveLinkViaFlags @ 0x14019A354 (NtfsRemoveLinkViaFlags.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 *     NtfsUpdateFileNameFlags @ 0x1401AA2F8 (NtfsUpdateFileNameFlags.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsRenameLcb @ 0x1401D452C (NtfsRenameLcb.c)
 *     TxfTransWriteLogArray @ 0x1401D8DDC (TxfTransWriteLogArray.c)
 *     TxfComputeChildOpenResultCode @ 0x1401ED038 (TxfComputeChildOpenResultCode.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1401ED210 (TxfOpenByNameInParentWithHandle.c)
 *     TxfOpenFileCheckId @ 0x1401EFEF4 (TxfOpenFileCheckId.c)
 *     NtfsRemoveHashEntry @ 0x140210E40 (NtfsRemoveHashEntry.c)
 *     TxfLookupIsoName @ 0x1402552B4 (TxfLookupIsoName.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x14028DE70 (TxfGenericCCORCTableMatchColumns.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1402A4CC8 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfDoSetShortNameWork(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        char a4,
        char a5,
        CLFS_LSN *a6,
        __int64 a7)
{
  int v9; // ebx
  char v11; // di
  __int64 v12; // rsi
  char v13; // dl
  __int16 v14; // ax
  char v15; // cl
  int v16; // eax
  int v17; // ebx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // ecx
  __int64 v24; // r13
  __int16 v25; // cx
  bool v26; // zf
  unsigned __int16 v27; // cx
  __int64 v28; // r9
  __int64 v29; // rax
  void *v30; // rax
  int v31; // ebx
  __int64 v32; // r8
  char v33; // al
  __int64 v34; // rdx
  unsigned int v35; // eax
  int v36; // edi
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  unsigned __int64 v39; // rax
  __int64 v40; // rcx
  int v41; // ecx
  __int64 v42; // r9
  char matched; // al
  __int64 v44; // rdx
  int v45; // eax
  const char *v46; // rdx
  unsigned __int64 v47; // rax
  __int64 v48; // rcx
  unsigned __int64 v49; // rax
  __int64 v50; // rcx
  int v51; // ecx
  char v52; // r8
  int v53; // ecx
  const char *v54; // rax
  unsigned __int64 v55; // rax
  __int64 v56; // rcx
  unsigned __int64 v57; // rax
  __int64 v58; // rcx
  int v59; // ecx
  __int64 v60; // rbx
  __int64 v61; // rax
  char v62; // dl
  int v63; // r9d
  __m128i v64; // xmm2
  char v65; // si
  unsigned __int64 v66; // rsi
  _QWORD *PoolWithTag; // rdi
  __int64 v68; // r13
  __int64 v69; // rax
  __int64 v70; // rbx
  const CLFS_LSN *v71; // rdi
  ULONGLONG ullOffset; // rax
  __int64 v73; // rcx
  int v74; // r9d
  __int64 v75; // rax
  __int64 v76; // rdi
  unsigned int v77; // eax
  __int16 v78; // ax
  unsigned __int16 v79; // ax
  void *v80; // rcx
  _WORD *v81; // rax
  const CLFS_LSN *v82; // rbx
  int v83; // eax
  __int64 v84; // rcx
  int Size; // [rsp+28h] [rbp-260h]
  size_t Sizea; // [rsp+28h] [rbp-260h]
  char v87; // [rsp+70h] [rbp-218h]
  char i; // [rsp+70h] [rbp-218h]
  char v89; // [rsp+71h] [rbp-217h]
  char v91; // [rsp+73h] [rbp-215h]
  char v92; // [rsp+76h] [rbp-212h]
  char v93; // [rsp+77h] [rbp-211h]
  char v94; // [rsp+78h] [rbp-210h]
  __int64 v95; // [rsp+80h] [rbp-208h]
  __int64 v96; // [rsp+88h] [rbp-200h] BYREF
  int v97[2]; // [rsp+90h] [rbp-1F8h]
  __int64 v98; // [rsp+98h] [rbp-1F0h] BYREF
  void *v99; // [rsp+A0h] [rbp-1E8h]
  void *Src[2]; // [rsp+A8h] [rbp-1E0h] BYREF
  const CLFS_LSN *v101; // [rsp+B8h] [rbp-1D0h]
  __int64 v102; // [rsp+C0h] [rbp-1C8h]
  __int64 v103; // [rsp+C8h] [rbp-1C0h]
  PVOID P; // [rsp+D0h] [rbp-1B8h]
  __int64 v105; // [rsp+D8h] [rbp-1B0h] BYREF
  __int64 v106; // [rsp+E0h] [rbp-1A8h]
  CLFS_LSN *plsn2; // [rsp+E8h] [rbp-1A0h]
  __int64 v108; // [rsp+F0h] [rbp-198h] BYREF
  __int64 v109; // [rsp+F8h] [rbp-190h] BYREF
  __int64 v110; // [rsp+100h] [rbp-188h]
  void *v111; // [rsp+108h] [rbp-180h]
  __int64 v112; // [rsp+110h] [rbp-178h]
  __int64 v113; // [rsp+118h] [rbp-170h]
  unsigned int v114; // [rsp+120h] [rbp-168h]
  __int64 v115; // [rsp+128h] [rbp-160h]
  __int128 v116; // [rsp+130h] [rbp-158h]
  __int128 v117; // [rsp+140h] [rbp-148h]
  __m128i v118; // [rsp+150h] [rbp-138h]
  __int128 v119; // [rsp+160h] [rbp-128h]
  __int64 v120; // [rsp+170h] [rbp-118h]
  _OWORD *v121; // [rsp+178h] [rbp-110h] BYREF
  int v122; // [rsp+180h] [rbp-108h]
  __int64 v123; // [rsp+188h] [rbp-100h]
  int v124; // [rsp+190h] [rbp-F8h]
  _QWORD *v125; // [rsp+198h] [rbp-F0h]
  _BYTE v126[96]; // [rsp+1A0h] [rbp-E8h] BYREF
  _OWORD v127[5]; // [rsp+200h] [rbp-88h] BYREF

  v9 = (int)a2;
  v101 = a2;
  v113 = a1;
  plsn2 = a6;
  v102 = a7;
  v11 = 0;
  v109 = 0LL;
  v108 = 0LL;
  v105 = 0LL;
  v116 = 0LL;
  *(_OWORD *)Src = 0LL;
  v106 = 0LL;
  v12 = 0LL;
  *(_QWORD *)v97 = 0LL;
  P = 0LL;
  memset(v126, 0, 0x58uLL);
  v92 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0xB4u )
    TxfRaiseBoundsCheckFailure();
  if ( a4 || a5 || (*(_BYTE *)a3 & 0x40) != 0 )
  {
    v13 = 1;
    v91 = 1;
    v14 = *(_WORD *)(a3 + 172);
    if ( (v14 & 0x80u) == 0 )
      goto LABEL_7;
LABEL_34:
    v93 = 0;
    goto LABEL_8;
  }
  v13 = 0;
  v91 = 0;
  v14 = *(_WORD *)(a3 + 172);
  if ( (v14 & 0x10) == 0 )
    goto LABEL_34;
LABEL_7:
  v93 = 1;
LABEL_8:
  if ( !v13 || (v15 = 1, (v14 & 0x10) == 0) )
    v15 = 0;
  v87 = v15;
  if ( !v13 && (v14 & 0x80u) == 0 )
    v11 = 1;
  if ( v15 || (v89 = 0, v11) )
    v89 = 1;
  v16 = TxfOpenFileCheckId(a1, v9, a3, (int)a3 + 80, 0LL, 2, 0, 0LL, (__int64)&v109, (__int64)&v108);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v24 = *(_QWORD *)(v108 + 24);
    v25 = *(_WORD *)(a3 + 96);
    v26 = 2 * v25 == 0;
    v27 = 2 * v25;
    WORD1(v116) = v27;
    LOWORD(v116) = v27;
    if ( v26 )
      v28 = 0LL;
    else
      v28 = a3 + *(unsigned __int16 *)(a3 + 98);
    *((_QWORD *)&v116 + 1) = v28;
    if ( v87 )
    {
      WORD1(Src[0]) = 2 * *(_WORD *)(a3 + 168);
      LOWORD(Src[0]) = WORD1(Src[0]);
      if ( WORD1(Src[0]) )
      {
        v29 = *(unsigned __int16 *)(a3 + 170);
LABEL_45:
        v30 = (void *)(a3 + v29);
LABEL_47:
        Src[1] = v30;
LABEL_51:
        v31 = TxfOpenByNameInParentWithHandle(a1, (_DWORD)v101, v109, v28, v27 >> 1, Size, v102, (__int64)&v105);
        v33 = 0;
        for ( i = 0; ; i = 1 )
        {
          v34 = *(_QWORD *)(a1 + 96);
          LOBYTE(v32) = 1;
          if ( v33 )
            NtfsAcquireExclusiveVcb(a1, v34, v32);
          else
            NtfsAcquireSharedVcb(a1, v34, v32);
          if ( v105 )
          {
            v106 = *(_QWORD *)(v105 + 24);
            v12 = *(_QWORD *)(v106 + 184);
            *(_QWORD *)v97 = v12;
            NtfsAcquireExclusiveFcb(a1, v12, 0LL, 0);
          }
          NtfsAcquireExclusiveScbEx(a1, v24, 0);
          v35 = TxfComputeChildOpenResultCode(v31, v12, *(_QWORD *)(v24 + 184), (int)a3 + 8, plsn2);
          v36 = v35;
          v114 = v35;
          if ( (unsigned __int16)v35 == 0x2000 )
          {
            if ( v31 == -1073741801
              || (v37 = (unsigned int)(v31 + 1073741697), (unsigned int)v37 <= 0x22)
              && (v38 = 0x408000001LL, _bittest64(&v38, v37)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v31 == -1072037845
                   || v31 == -1073741202
                   || v31 == -1073741435
                   || v31 == -1073741496
                   || (v39 = (unsigned int)(v31 + 1073741667), (unsigned int)v39 <= 0x23)
                   && (v40 = 0x800000041LL, _bittest64(&v40, v39))
                   || (unsigned int)(v31 + 1073741811) <= 0x15 && (v41 = 2097219, _bittest(&v41, v31 + 1073741811))
                   || v31 == -2147483626
                   || v31 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            goto LABEL_180;
          }
          v42 = v35 >> 15;
          LOWORD(v42) = (a5 != 0 ? 8 : 0) | (a4 != 0 ? 0x20 : 0) | v42 & 6;
          matched = TxfGenericCCORCTableMatchColumns((char *)TxfData + 176, (unsigned __int16)v35, 46LL, v42);
          LOBYTE(v44) = matched;
          v94 = matched;
          if ( (matched & 1) != 0 )
          {
            v45 = v31;
            if ( v36 )
              v45 = v36;
            v46 = "CCORC";
            if ( !v36 )
              v46 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26381, v46, v45);
            if ( v31 == -1073741801
              || (v47 = (unsigned int)(v31 + 1073741697), (unsigned int)v47 <= 0x22)
              && (v48 = 0x408000001LL, _bittest64(&v48, v47)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v31 == -1072037845
                   || v31 == -1073741202
                   || v31 == -1073741435
                   || v31 == -1073741496
                   || (v49 = (unsigned int)(v31 + 1073741667), (unsigned int)v49 <= 0x23)
                   && (v50 = 0x800000041LL, _bittest64(&v50, v49))
                   || (unsigned int)(v31 + 1073741811) <= 0x15 && (v51 = 2097219, _bittest(&v51, v31 + 1073741811))
                   || v31 == -2147483626
                   || v31 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x31670Eu);
            goto LABEL_180;
          }
          v52 = a4;
          if ( a4 && (matched & 2) == 0 )
          {
            v53 = v31;
            if ( v36 )
              v53 = v36;
            v54 = "CCORC";
            if ( !v36 )
              v54 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26390, v54, v53);
            LOBYTE(v44) = v94;
            v52 = a4;
          }
          if ( v31 == -1073741801
            || (v55 = (unsigned int)(v31 + 1073741697), (unsigned int)v55 <= 0x22)
            && (v56 = 0x408000001LL, _bittest64(&v56, v55)) )
          {
            if ( v52 && (v44 & 2) == 0 )
              ++*((_DWORD *)TxfData + 3);
          }
          else if ( v31 == -1072037845
                 || v31 == -1073741202
                 || v31 == -1073741435
                 || v31 == -1073741496
                 || (v57 = (unsigned int)(v31 + 1073741667), (unsigned int)v57 <= 0x23)
                 && (v58 = 0x800000041LL, _bittest64(&v58, v57))
                 || (unsigned int)(v31 + 1073741811) <= 0x15 && (v59 = 2097219, _bittest(&v59, v31 + 1073741811))
                 || v31 == -2147483626
                 || v31 == -1072037841 )
          {
            if ( v52 && (v44 & 2) == 0 )
              ++*((_DWORD *)TxfData + 4);
          }
          v31 = 0;
          LODWORD(v96) = 0;
          if ( (v44 & 4) != 0 )
            goto LABEL_180;
          if ( i || (*(_DWORD *)(v12 + 176) & 0x10000000) == 0 || *(_QWORD *)(v106 + 640) == v106 + 640 )
            break;
          NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
          NtfsReleaseFcbEx(a1, v12, 0);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v24 + 184), 0);
          v33 = 1;
        }
        v98 = *(_QWORD *)(v105 + 32);
        v60 = *(_QWORD *)(v98 + 72);
        v102 = v60;
        v112 = v60;
        if ( !*(_QWORD *)(*(_QWORD *)(v24 + 184) + 328LL) )
          TxfRebuildTxfStructuresForRecovery(a1, v24, v101, 0LL);
        LOBYTE(v44) = 2;
        v61 = NtfsLookupLcbByFlags(v12, v44);
        v110 = v61;
        if ( v61 && v89 )
        {
          LOBYTE(v63) = v62;
          NtfsRenameLcb(a1, v61, (unsigned int)Src, v63, 1);
        }
        v115 = *(_QWORD *)(v60 + 24);
        v95 = v115;
        v117 = *(_OWORD *)(v12 + 128);
        v118 = *(__m128i *)(v12 + 144);
        v64 = v118;
        v119 = *(_OWORD *)(v12 + 160);
        v120 = *(_QWORD *)(v12 + 176);
        *(_OWORD *)(v12 + 128) = *(_OWORD *)(a3 + 104);
        *(_OWORD *)(v12 + 144) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v12 + 160) = *(_OWORD *)(a3 + 136);
        *(_QWORD *)(v12 + 176) = *(_QWORD *)(a3 + 152);
        *(_QWORD *)(v12 + 152) = _mm_srli_si128(v64, 8).m128i_u64[0];
        *(_DWORD *)(v12 + 176) &= 0xFFFFF5FF;
        if ( (v120 & 0xA00) != 0 )
          *(_DWORD *)(v12 + 176) |= v120 & 0xA00;
        v65 = v89;
        if ( v89 )
        {
          v66 = LOWORD(Src[0]);
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), LOWORD(Src[0]) + 68LL, 0x4D667854u);
          v125 = PoolWithTag;
          P = PoolWithTag;
          memset(PoolWithTag, 0, v66 + 68);
          *((_BYTE *)PoolWithTag + 65) = 2;
          *(_OWORD *)(PoolWithTag + 1) = *(_OWORD *)(a3 + 104);
          *(_OWORD *)(PoolWithTag + 3) = *(_OWORD *)(a3 + 120);
          *(_OWORD *)(PoolWithTag + 5) = *(_OWORD *)(a3 + 136);
          PoolWithTag[7] = *(_QWORD *)(a3 + 152);
          v68 = v95;
          *PoolWithTag = *(_QWORD *)(*(_QWORD *)(v95 + 184) + 8LL);
          memmove((char *)PoolWithTag + 66, Src[1], (unsigned int)v66);
          *((_BYTE *)PoolWithTag + 64) = v66 >> 1;
          v65 = v89;
        }
        else
        {
          v68 = v95;
        }
        if ( v65 )
        {
          v69 = *(_QWORD *)(v112 + 192);
          v70 = *(_QWORD *)v97;
          if ( *(_BYTE *)(v69 + 65) == 1 )
            goto LABEL_141;
        }
        else
        {
          v69 = *(_QWORD *)(v112 + 192);
          v70 = *(_QWORD *)v97;
        }
        NtfsUpdateFileNameFlags(a1, v69, 0);
LABEL_141:
        if ( v93 )
          NtfsRemoveLinkViaFlags(a1, 0LL, 0LL);
        if ( v65 )
        {
          memset(v126, 0, 0x58uLL);
          v92 = 1;
          LODWORD(Sizea) = 2 * *((unsigned __int8 *)P + 64) + 66;
          NtfsCreateAttributeWithValue(a1, v70, 48, 0, (__int64)P, Sizea, 0, *(_QWORD *)(v68 + 184) + 8LL, 1, v126);
          NtfsAddIndexEntry(a1, v68, v70 + 8, 0LL, 0LL);
        }
        *(_OWORD *)(v70 + 128) = v117;
        *(__m128i *)(v70 + 144) = v118;
        *(_OWORD *)(v70 + 160) = v119;
        *(_QWORD *)(v70 + 176) = v120;
        if ( a4 )
        {
          v71 = v101;
          if ( !TxfAlreadyWroteClr(a1, v101, 2, 1) )
          {
            memset(v127, 0, sizeof(v127));
            TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v68 + 184));
            v127[0] = *(_OWORD *)a3;
            v127[1] = *(_OWORD *)(a3 + 16);
            v127[2] = *(_OWORD *)(a3 + 32);
            v127[3] = *(_OWORD *)(a3 + 48);
            v127[4] = *(_OWORD *)(a3 + 64);
            LOWORD(v127[0]) = 65;
            v121 = v127;
            v122 = 80;
            v123 = a3 + 80;
            v124 = *(_DWORD *)(a3 + 64) - 80;
            v103 = TxfTransWriteLogArray(
                     (_DWORD)v71,
                     (unsigned int)&v121,
                     2,
                     ~(unsigned __int8)(v71[2].offset.idxRecord >> 3) & 4,
                     a1,
                     0,
                     1,
                     0,
                     0LL);
            TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v68 + 184) + 328LL), (const CLFS_LSN *)&v71[42].ullOffset);
            goto LABEL_151;
          }
          ullOffset = v71[37].ullOffset;
        }
        else
        {
          ullOffset = plsn2->ullOffset;
        }
        v103 = ullOffset;
LABEL_151:
        TxfUpdateTxfDataAttributeMembers(a1, v70);
        TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(v68 + 184));
        NtfsCheckpointCurrentTransaction(a1);
        v75 = *(_QWORD *)(v102 + 192);
        if ( v91 )
        {
          LOBYTE(v73) = *(_BYTE *)(a3 + 174);
          *(_BYTE *)(v75 + 65) = v73;
        }
        else
        {
          *(_BYTE *)(v75 + 65) = v65;
        }
        v76 = v110;
        if ( v110 )
        {
          if ( v65 )
          {
            LOBYTE(v74) = 2;
            NtfsRenameLcb(a1, v110, (unsigned int)Src, v74, 0);
          }
          else
          {
            NtfsRemovePrefix(v73, v110);
            if ( (*(_DWORD *)(v76 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                a1,
                *(_QWORD *)(*(_QWORD *)(v76 + 48) + 96LL) + 4968LL,
                *(unsigned int *)(v76 + 184),
                v76);
              *(_DWORD *)(v76 + 184) = 0;
              ClearFlagInterlocked((unsigned int *)(v76 + 4), 32);
            }
            SetFlagInterlocked((unsigned int *)(v76 + 4), 2u);
            *(_DWORD *)(v76 + 180) = 0;
            *(_DWORD *)(v76 + 156) = 0;
          }
        }
        if ( v91 )
        {
          if ( (*(_BYTE *)(a3 + 172) & 0x20) != 0 )
          {
            v77 = *(_DWORD *)(v70 + 4) | 0x20;
LABEL_165:
            *(_DWORD *)(v70 + 4) = v77;
            v68 = v95;
          }
        }
        else if ( (*(_DWORD *)(v70 + 4) & 0x20) != 0 )
        {
          v77 = *(_DWORD *)(v70 + 4) & 0xFFFFFFDF;
          goto LABEL_165;
        }
        if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
        {
          LODWORD(v99) = 0;
          v98 = 0LL;
          v96 = 0LL;
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v68 + 528) + 64LL) + 136LL), 1u);
          if ( *(char *)(a3 + 172) < 0 )
          {
            v82 = v101;
          }
          else
          {
            v78 = *(_WORD *)(a3 + 100);
            v26 = 2 * v78 == 0;
            v79 = 2 * v78;
            WORD1(v110) = v79;
            LOWORD(v110) = v79;
            if ( v26 )
              v80 = 0LL;
            else
              v80 = (void *)(a3 + *(unsigned __int16 *)(a3 + 102));
            v111 = v80;
            LOWORD(v98) = 0;
            WORD1(v98) = (unsigned __int8)(v79 >> 1);
            v99 = v80;
            v81 = (_WORD *)TxfLookupIsoName(*(_QWORD *)(v68 + 528), &v98, 0LL, 0LL, &v96);
            v82 = v101;
            if ( (v101[2].offset.idxRecord & 8) == 0 )
              *v81 &= ~0x10u;
            TxfReportDirNotifyOnAbort(
              *(_QWORD *)(v68 + 528),
              (_DWORD)v82,
              (_DWORD)v81,
              ((*(_DWORD *)(v96 + 92) & 0x10000000) != 0) + 1,
              2);
          }
          if ( (*(_BYTE *)(a3 + 172) & 0x10) != 0 )
          {
            LOWORD(v98) = 0;
            WORD1(v98) = (unsigned __int8)(LOWORD(Src[0]) >> 1);
            v99 = Src[1];
            v83 = TxfLookupIsoName(*(_QWORD *)(v68 + 528), &v98, 0LL, 0LL, &v96);
            if ( (v82[2].offset.idxRecord & 8) == 0 )
              *(_WORD *)v96 |= 0x10u;
            TxfReportDirNotifyOnAbort(
              *(_QWORD *)(v68 + 528),
              (_DWORD)v82,
              v83,
              ((*(_DWORD *)(v96 + 92) & 0x10000000) != 0) + 1,
              1);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v68 + 528) + 64LL) + 136LL));
        }
LABEL_180:
        NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v92 )
          NtfsCleanupAttributeContext(v84, v126);
        return 0LL;
      }
    }
    else
    {
      if ( !v11 )
        goto LABEL_51;
      WORD1(Src[0]) = 2 * *(_WORD *)(a3 + 100);
      LOWORD(Src[0]) = WORD1(Src[0]);
      if ( WORD1(Src[0]) )
      {
        v29 = *(unsigned __int16 *)(a3 + 102);
        goto LABEL_45;
      }
    }
    v30 = 0LL;
    goto LABEL_47;
  }
  if ( !a4 )
    return 0LL;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26247, "Status", v16);
  if ( v17 == -1073741801
    || (v18 = (unsigned int)(v17 + 1073741697), (unsigned int)v18 <= 0x22)
    && (v19 = 0x408000001LL, _bittest64(&v19, v18)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v17 == -1072037845
         || v17 == -1073741202
         || v17 == -1073741435
         || v17 == -1073741496
         || (v20 = (unsigned int)(v17 + 1073741667), (unsigned int)v20 <= 0x23)
         && (v21 = 0x800000041LL, _bittest64(&v21, v20))
         || (unsigned int)(v17 + 1073741811) <= 0x15 && (v22 = 2097219, _bittest(&v22, v17 + 1073741811))
         || v17 == -2147483626
         || v17 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x316688u);
  return 3221225730LL;
}
