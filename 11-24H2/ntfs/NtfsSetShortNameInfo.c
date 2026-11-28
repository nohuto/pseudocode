/*
 * XREFs of NtfsSetShortNameInfo @ 0x140162778
 * Callers:
 *     NtfsCommonSetInformation @ 0x1401A2370 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x14000D62C (NtfsPostRequest.c)
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction @ 0x140014210 (NtfsWriteUsnCloseRecordAndCheckpointTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0ppwwpipw_EtwWriteTransfer @ 0x1400484B4 (McTemplateU0ppwwpipw_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipwi_EtwWriteTransfer @ 0x140048900 (McTemplateU0ppwwpipwi_EtwWriteTransfer.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfSetShortNameInfo @ 0x140105EA4 (TxfSetShortNameInfo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAddIndexEntry @ 0x140140A60 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1401412F0 (NtfsCreateAttributeWithValue.c)
 *     TxfCheckNamePair @ 0x140143330 (TxfCheckNamePair.c)
 *     NtfsFindIndexEntry @ 0x140144F30 (NtfsFindIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsFullDeleteLcb @ 0x14015A410 (NtfsFullDeleteLcb.c)
 *     NtfsLookupLcbByFlags @ 0x140163DD0 (NtfsLookupLcbByFlags.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140163E08 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateFcbTimestamps @ 0x140163F00 (NtfsUpdateFcbTimestamps.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140169D40 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x140192674 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsRemoveLinkViaFlags @ 0x14019A354 (NtfsRemoveLinkViaFlags.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsReportDirNotify @ 0x1401A4960 (NtfsReportDirNotify.c)
 *     NtfsUpdateFileNameFlags @ 0x1401AA2F8 (NtfsUpdateFileNameFlags.c)
 *     NtfsFindNameViaFlags @ 0x1401AA7C8 (NtfsFindNameViaFlags.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateNormalizedName @ 0x1401BB3B0 (NtfsUpdateNormalizedName.c)
 *     NtfsRenameLcb @ 0x1401D452C (NtfsRenameLcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1401DC3A4 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCombineLcbs @ 0x140210C98 (NtfsCombineLcbs.c)
 *     NtfsIsFatNameValid @ 0x140245D10 (NtfsIsFatNameValid.c)
 *     NtfsProcessTreeForRename @ 0x14024E88C (NtfsProcessTreeForRename.c)
 */

__int64 __fastcall NtfsSetShortNameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v9; // rbx
  __int64 v10; // r14
  __int64 v11; // r8
  _QWORD *v12; // r12
  __int64 v13; // rcx
  __int16 v14; // r13
  unsigned int v15; // r11d
  __int64 v16; // r10
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // r9d
  unsigned int v24; // ebx
  SIZE_T v25; // rdx
  __int64 v26; // rbx
  __int64 v27; // rax
  unsigned int v28; // ebx
  char v29; // cl
  int v30; // eax
  char v31; // bl
  int v32; // r9d
  int v33; // ebx
  _IRP *v34; // rbx
  int v35; // r9d
  unsigned int v36; // eax
  __int64 v37; // rdi
  char *v38; // rbx
  BOOLEAN v39; // al
  CLFS_LSN *v40; // rax
  CLFS_LSN v41; // rcx
  __int64 v42; // rdi
  _QWORD *v43; // rbx
  unsigned int v44; // r8d
  __int64 v45; // rdx
  unsigned int v46; // eax
  __int64 v47; // rdi
  char *v48; // rbx
  __int64 *v49; // r8
  char v50; // al
  __int64 v51; // rcx
  __int64 v52; // r8
  unsigned int v53; // eax
  unsigned __int16 v54; // dx
  __int64 v55; // rax
  unsigned int v56; // ecx
  __int64 v57; // rax
  int v58; // eax
  char v59; // dl
  __int64 v61; // rdx
  unsigned __int16 v62; // r9
  unsigned int v63; // r8d
  char IsFatNameValid; // al
  __int64 v65; // rcx
  __int64 v66; // rcx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-1E8h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-1E0h]
  unsigned int v69; // [rsp+30h] [rbp-1D8h]
  size_t v70; // [rsp+38h] [rbp-1D0h]
  char v71; // [rsp+70h] [rbp-198h]
  char v72; // [rsp+71h] [rbp-197h]
  bool v73; // [rsp+72h] [rbp-196h]
  unsigned int v74; // [rsp+74h] [rbp-194h]
  __int64 v75; // [rsp+78h] [rbp-190h] BYREF
  int v76; // [rsp+80h] [rbp-188h]
  __int128 v77; // [rsp+88h] [rbp-180h] BYREF
  char IndexEntry; // [rsp+98h] [rbp-170h]
  int v79; // [rsp+9Ch] [rbp-16Ch]
  __int64 v80; // [rsp+A0h] [rbp-168h]
  __int64 v81; // [rsp+A8h] [rbp-160h] BYREF
  __int64 v82; // [rsp+B0h] [rbp-158h]
  __int64 v83; // [rsp+B8h] [rbp-150h] BYREF
  PVOID v84; // [rsp+C0h] [rbp-148h]
  __int64 v85; // [rsp+C8h] [rbp-140h] BYREF
  PVOID v86; // [rsp+D0h] [rbp-138h]
  __int128 v87; // [rsp+E0h] [rbp-128h]
  __int64 v88; // [rsp+F0h] [rbp-118h] BYREF
  PVOID PoolWithTag; // [rsp+F8h] [rbp-110h]
  __int64 v90; // [rsp+100h] [rbp-108h] BYREF
  PVOID v91; // [rsp+108h] [rbp-100h]
  PVOID P[2]; // [rsp+110h] [rbp-F8h] BYREF
  __int128 v93; // [rsp+120h] [rbp-E8h]
  _QWORD *v94; // [rsp+130h] [rbp-D8h]
  char *v95; // [rsp+138h] [rbp-D0h]
  CLFS_LSN plsn; // [rsp+140h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+148h] [rbp-C0h] BYREF
  __int128 v98; // [rsp+150h] [rbp-B8h]
  __int128 v99; // [rsp+160h] [rbp-A8h] BYREF
  _QWORD v100[19]; // [rsp+170h] [rbp-98h] BYREF
  char v101; // [rsp+210h] [rbp+8h]
  unsigned __int16 v104; // [rsp+230h] [rbp+28h]

  v9 = *(_QWORD *)(a6 + 72);
  v10 = *(_QWORD *)(a5 + 184);
  v81 = 0LL;
  v90 = 0LL;
  v77 = 0LL;
  v74 = 0;
  v79 = 0;
  v83 = 0LL;
  v85 = 0LL;
  memset(v100, 0, 0x58uLL);
  LODWORD(v11) = 0;
  v72 = 0;
  v71 = 0;
  v73 = 0;
  v12 = 0LL;
  v75 = 0LL;
  P[0] = 0LL;
  *(_QWORD *)&v99 = 0LL;
  Bcb = 0LL;
  v101 = 0;
  v88 = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  *(_QWORD *)&v87 = *(_QWORD *)(a1 + 392);
  v84 = 0LL;
  v86 = 0LL;
  v91 = 0LL;
  PoolWithTag = 0LL;
  if ( (*(_DWORD *)(a6 + 4) & 2) == 0 || !v9 || (*(_DWORD *)(v10 + 4) & 0x100) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v63 = 997449;
    goto LABEL_203;
  }
  if ( (*(_DWORD *)(a2 + 80) & 0x20000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v63 = 997458;
LABEL_203:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v63);
    return 3221225485LL;
  }
  v13 = *(_QWORD *)(a1 + 104);
  v14 = **(_WORD **)(v13 + 24);
  LOWORD(v77) = v14;
  WORD1(v77) = v14;
  *((_QWORD *)&v77 + 1) = *(_QWORD *)(v13 + 24) + 4LL;
  if ( v14 )
  {
    if ( (v14 & 1) != 0 || (IsFatNameValid = NtfsIsFatNameValid(a4, &v77), LODWORD(v11) = 0, !IsFatNameValid) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v63 = 997485;
        goto LABEL_203;
      }
      return 3221225485LL;
    }
  }
  v15 = *(_DWORD *)(a4 + 780);
  v16 = *(_QWORD *)(a4 + 784);
  if ( (unsigned __int16)v77 >> 1 )
  {
    v17 = 0LL;
    v11 = (unsigned __int16)v77 >> 1;
    do
    {
      v18 = *(unsigned __int16 *)(v17 + *((_QWORD *)&v77 + 1));
      if ( (unsigned int)v18 < v15 )
      {
        v13 = *(unsigned __int16 *)(v16 + 2 * v18);
        *(_WORD *)(v17 + *((_QWORD *)&v77 + 1)) = v13;
      }
      v17 += 2LL;
      --v11;
    }
    while ( v11 );
  }
  if ( (*(_DWORD *)(v9 + 4) & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL) & 3) != 0
    && (v13 = *(unsigned int *)(*(_QWORD *)(v9 + 48) + 4LL), (v13 & 0x20) != 0) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v61 = *(_QWORD *)(a4 + 248);
      v62 = *(_WORD *)(v61 + 6);
      if ( v62 > 0x40u || (v62 & 1) != 0 )
        v62 = v11;
      v65 = *(_QWORD *)(v9 + 192);
      v91 = (PVOID)(v65 + 66);
      v86 = (PVOID)(v61 + 32);
      v66 = *(unsigned __int8 *)(v65 + 64) >> 1;
      McTemplateU0ppwwpipw_EtwWriteTransfer(
        v66,
        *(_QWORD *)(*(_QWORD *)(v9 + 48) + 8LL),
        KeGetCurrentThread(),
        a4,
        *(unsigned __int16 *)(a4 + 7872) >> 1,
        *(_QWORD *)(a4 + 7880),
        v62 >> 1,
        v61 + 32,
        *(_QWORD *)(v9 + 48),
        *(_QWORD *)(*(_QWORD *)(v9 + 48) + 8LL),
        v9,
        v66,
        v91);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF388Au);
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    return NtfsPostRequest((char *)a1, (unsigned __int64)a3, 0, 0);
  v19 = *(_QWORD *)(v10 + 296);
  if ( v19 && *(_DWORD *)(v19 + 248) != (_DWORD)v11 )
  {
    NtfsWriteUsnCloseRecordAndCheckpointTransaction(a1, v10);
    LODWORD(v11) = 0;
  }
  if ( (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 )
  {
    v74 = NtfsProcessTreeForRename((PVOID)a1, a3, (__int64)&plsn);
    LOBYTE(v11) = 0;
    if ( v74 )
      goto LABEL_170;
    v39 = ClfsLsnNull(&plsn);
    LODWORD(v11) = 0;
    if ( !v39 )
    {
      v40 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
      v40[2].offset.idxRecord |= 0x8000u;
      v40[5] = plsn;
      v41 = *(CLFS_LSN *)(v10 + 320);
      v40[4] = v41;
      _InterlockedAdd((volatile signed __int32 *)(v41.ullOffset + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(v40[4].ullOffset + 48), 1u);
      ExRaiseStatus(-1073741608);
    }
  }
  v20 = *(_QWORD *)(v9 + 24);
  v82 = v20;
  *(_QWORD *)&v98 = v20;
  v21 = *(_QWORD *)(v20 + 184);
  if ( *(_DWORD *)(v21 + 176) < (int)v11 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v52 = *(_QWORD *)(a4 + 248);
      v53 = *(unsigned __int16 *)(v52 + 6);
      if ( v53 > 0x40 || (v53 & 1) != 0 )
      {
        v54 = 0;
        v104 = 0;
      }
      else
      {
        v54 = *(_WORD *)(v52 + 6);
        v104 = v54;
      }
      v55 = *(_QWORD *)(v9 + 192);
      v56 = *(unsigned __int8 *)(v55 + 64);
      *(_QWORD *)&v93 = *(unsigned __int8 *)(v55 + 64);
      *((_QWORD *)&v93 + 1) = v55 + 66;
      v99 = v93;
      *(_QWORD *)&v87 = v54;
      *((_QWORD *)&v87 + 1) = v52 + 32;
      v98 = v87;
      v69 = v104 >> 1;
      LODWORD(CompletionRoutine) = *(unsigned __int16 *)(a4 + 7872) >> 1;
      McTemplateU0ppwwpipwi_EtwWriteTransfer(
        v56 >> 1,
        v69,
        KeGetCurrentThread(),
        a4,
        CompletionRoutine,
        *(_QWORD *)(a4 + 7880),
        v69,
        v52 + 32,
        *(_QWORD *)(v9 + 48),
        *(_QWORD *)(*(_QWORD *)(v9 + 48) + 8LL),
        v9,
        v56 >> 1,
        v55 + 66,
        *(_QWORD *)(v21 + 8));
      LOBYTE(v11) = 0;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF3906u);
      LOBYTE(v11) = 0;
    }
    v74 = -1073741790;
    goto LABEL_87;
  }
  NtfsAcquireExclusiveScbEx(a1, v20, 0);
  v13 = 0LL;
  if ( !*(_WORD *)(v20 + 656) )
  {
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v20 + 184), v20, 0, 0LL, 0LL, v20 + 656);
    v13 = 0LL;
  }
  if ( (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 && !*(_WORD *)(a5 + 656) )
    NtfsUpdateNormalizedName(a1, v20, a5, 0, 0);
  LOBYTE(v11) = 0;
  if ( v14 )
  {
    v13 = *(unsigned __int16 *)(v20 + 656) + (unsigned int)(unsigned __int16)v77;
    v79 = v13;
    v46 = v13;
    if ( v20 != *(_QWORD *)(a4 + 32) )
    {
      v46 = v13 + 2;
      v79 = v13 + 2;
    }
    if ( v46 > 0xFFFE )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_102;
      v44 = 997682;
LABEL_101:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, v44);
      LOBYTE(v11) = 0;
LABEL_102:
      v74 = -1073741562;
      goto LABEL_87;
    }
    NtfsCheckIndexForAddOrDelete(
      a1,
      (_DWORD)a3,
      *(_QWORD *)(v20 + 184),
      (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 ? 4 : 2,
      a6);
    LOBYTE(v11) = 0;
  }
  v76 = *(_DWORD *)(a4 + 2436);
  LOBYTE(v13) = *(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL);
  LOBYTE(v23) = v13 & 3;
  if ( (v13 & 3) != 0 )
  {
    if ( (_BYTE)v23 == 3 )
      v73 = v14 == 0;
    else
      v71 = 1;
    if ( (v13 & 1) != 0 )
    {
      v80 = v9;
    }
    else
    {
      LOBYTE(v22) = 1;
      v80 = NtfsLookupLcbByFlags(v10, v22);
    }
    if ( (_BYTE)v23 == 2 )
    {
      v81 = v9;
    }
    else
    {
      LOBYTE(v22) = 2;
      v81 = NtfsLookupLcbByFlags(v10, v22);
    }
    goto LABEL_30;
  }
  if ( v14 )
  {
    if ( !NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v100) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 997745, v32, (_DWORD *)(v10 + 8), v10, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7F000F3971LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF3971u);
      NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 997745LL);
    }
    do
    {
      *(_QWORD *)&v93 = v100[0] + *(unsigned __int16 *)(v100[0] + 20LL);
      if ( (*(_BYTE *)(v93 + 65) & 3) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000035, 0xF398Eu);
        NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 997774LL);
      }
      if ( v100[5] )
      {
        LODWORD(v70) = 0;
        v50 = NtfsLookupExternalAttribute(a1, v10, 0x30u, 0LL, 0LL, 0, 0LL, v70, (__int64)v100);
      }
      else
      {
        v50 = NtfsLookupInFileRecord(a1, v10, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v100);
      }
    }
    while ( v50 );
    v80 = v9;
    NtfsCleanupAttributeContext(v51, v100);
    v72 = 0;
    v20 = v82;
LABEL_30:
    if ( !v14 )
      goto LABEL_43;
    v24 = (unsigned __int16)v77 + 66;
    LODWORD(v94) = v24;
    if ( (unsigned __int16)v77 != -66 )
    {
      v25 = 0xFFFFLL;
      if ( v24 > 0xFFFF )
      {
LABEL_42:
        *((_BYTE *)v12 + 65) = 2;
LABEL_43:
        v26 = v80;
        if ( v80 )
        {
          v27 = *(_QWORD *)(v80 + 192);
          v101 = *(_BYTE *)(v27 + 65);
          LOWORD(v27) = 2 * *(unsigned __int8 *)(v27 + 64);
          v28 = (unsigned __int16)v27;
          WORD1(v88) = v27;
          LOWORD(v88) = v27;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v27, 0x4646744Eu);
          memmove(PoolWithTag, (const void *)(*(_QWORD *)(v80 + 192) + 66LL), v28);
          v26 = v80;
        }
        else
        {
          v29 = 1;
          v71 = 1;
          if ( v14 && !(_QWORD)v87 && !*(_QWORD *)(v20 + 528) && (*(_DWORD *)(v10 + 4) & 0x20) == 0 )
          {
LABEL_46:
            if ( (*(_DWORD *)(a4 + 4) & 0x80000) != 0 )
            {
              if ( !v14 )
                goto LABEL_48;
              if ( v29 )
              {
                if ( (*(_DWORD *)(a1 + 12) & 0x10000000) == 0 )
                {
                  LOBYTE(v23) = 2;
                  NtfsFindNameViaFlags(a1, v10, 0, v23, (__int64)P, 0LL);
                  if ( P[0] )
                  {
                    NtfsPostUsnChangeWithOverrideOption(a1, v10, -2147418112, 0, 0LL, 0LL, (__int64)P[0]);
                    if ( *(_QWORD *)(a1 + 232) )
                    {
                      NtfsCheckpointCurrentTransaction(a1);
                      *(_DWORD *)(a1 + 12) |= 0x10000000u;
                    }
                  }
                }
              }
            }
            if ( v14 )
            {
              v30 = v81;
              if ( !v81 )
                goto LABEL_49;
              v49 = (__int64 *)&v77;
LABEL_153:
              LOBYTE(v23) = 2;
              NtfsRenameLcb(a1, v30, (_DWORD)v49, v23, 1);
LABEL_49:
              if ( v14 && (int)TxfCheckNamePair(a1, v20, (__int64)&v88, (__int64)&v77, 1) < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000035, 0xF3A9Du);
                NtfsRaiseStatusInternal(a1, -1073741771, 0, v10, 998045LL);
              }
              if ( !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
              {
                if ( (*(_DWORD *)(v10 + 4) & 0x100000) != 0 )
                  TxfUpdateTxfDataAttributeMembers(a1, v10);
                v45 = *(_QWORD *)(v20 + 184);
                if ( (*(_DWORD *)(v45 + 4) & 0x200000) != 0 )
                  TxfUpdateTxfDataAttributeMembers(a1, v45);
              }
              if ( v14 )
              {
                if ( v26 )
                {
                  v57 = *(_QWORD *)(v26 + 192);
                  if ( *(_BYTE *)(v57 + 65) != 1 )
                    NtfsUpdateFileNameFlags(a1, v57, 0);
                }
                v31 = v71;
              }
              else
              {
                v31 = v71;
                LOBYTE(v23) = 2;
                if ( !v71 )
                  LOBYTE(v23) = 3;
                NtfsFindNameViaFlags(a1, v10, 0, v23, (__int64)&v75, 0LL);
                NtfsUpdateFileNameFlags(a1, 0LL, 1);
                v12 = (_QWORD *)v75;
              }
              if ( !v31 )
                goto LABEL_64;
              NtfsRemoveLinkViaFlags(a1, 0LL, (__int64)&v83);
              v33 = v76;
              LOBYTE(v11) = 0;
              if ( !v76 )
                goto LABEL_65;
              LODWORD(v95) = 0;
              v13 = *(unsigned __int16 *)(v20 + 656) + (unsigned int)(unsigned __int16)v83;
              LODWORD(v95) = v13;
              v36 = v13;
              if ( v20 != *(_QWORD *)(a4 + 32) )
              {
                v36 = v13 + 2;
                v13 = (unsigned int)(v13 + 2);
                LODWORD(v95) = v36;
              }
              if ( v36 <= 0xFFFE )
              {
                LOWORD(v85) = v13;
                WORD1(v85) = v13;
                v37 = (unsigned __int16)v13;
                v38 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v13, 0x4646744Eu);
                v95 = v38;
                v86 = v38;
                memmove(v38, *(const void **)(v82 + 664), *(unsigned __int16 *)(v82 + 656));
                *(_WORD *)&v38[2 * ((unsigned __int64)*(unsigned __int16 *)(v82 + 656) >> 1)] = 92;
                memmove(&v38[v37 - (unsigned __int16)v83], v84, (unsigned __int16)v83);
                v20 = v82;
LABEL_64:
                v33 = v76;
LABEL_65:
                if ( v14 )
                {
                  *(_OWORD *)(v12 + 1) = *(_OWORD *)(v10 + 128);
                  *(_OWORD *)(v12 + 3) = *(_OWORD *)(v10 + 144);
                  *(_OWORD *)(v12 + 5) = *(_OWORD *)(v10 + 160);
                  v12[7] = *(_QWORD *)(v10 + 176);
                  memset(v100, 0, 0x58uLL);
                  v72 = 1;
                  LODWORD(PostIrpRoutine) = 2 * *((unsigned __int8 *)v12 + 64) + 66;
                  NtfsCreateAttributeWithValue(
                    a1,
                    v10,
                    48,
                    0LL,
                    v12,
                    (size_t)PostIrpRoutine,
                    0,
                    *(_QWORD *)(v20 + 184) + 8LL,
                    1,
                    (char *)v100);
                  NtfsAddIndexEntry(
                    a1,
                    v20,
                    (__int64)v12,
                    2 * (unsigned int)*((unsigned __int8 *)v12 + 64) + 66,
                    v10 + 8,
                    0LL,
                    0LL);
                }
                if ( (_QWORD)v87 )
                {
                  v58 = *(_DWORD *)(a6 + 4);
                  v59 = (v58 & 1) != 0
                     && ((v58 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v20 + 184) + 16LL) & 0x400) == 0);
                  TxfSetShortNameInfo(
                    a1,
                    v20,
                    (__int64)&v88,
                    (unsigned __int64)&v77 & -(__int64)(v14 != 0),
                    (unsigned __int64)&v83 & -(__int64)(v84 != 0LL),
                    v101,
                    v59,
                    v10);
                }
                if ( v33 && v14 )
                {
                  LOWORD(v90) = v79;
                  WORD1(v90) = v79;
                  v47 = (unsigned __int16)v79;
                  v48 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v79, 0x4646744Eu);
                  *(_QWORD *)&v87 = v48;
                  v91 = v48;
                  memmove(v48, *(const void **)(v82 + 664), *(unsigned __int16 *)(v82 + 656));
                  *(_WORD *)&v48[2 * ((unsigned __int64)*(unsigned __int16 *)(v82 + 656) >> 1)] = 92;
                  memmove(&v48[v47 - (unsigned __int16)v77], *((const void **)&v77 + 1), (unsigned __int16)v77);
                }
                NtfsPostUsnChangeWithOverrideOption(a1, v10, -2147418112, 0, 0LL, 0LL, (__int64)v12);
                NtfsCheckpointCurrentTransaction(a1);
                *(_DWORD *)(v10 + 4) &= ~0x4000u;
                *(_DWORD *)(a1 + 12) |= 0x2000000u;
                v34 = a3;
                FsRtlCheckOplockEx((POPLOCK)(v98 + 88), a3, 0x10u, 0LL, 0LL, 0LL);
                if ( v14 )
                {
                  if ( v80 )
                    *(_BYTE *)(*(_QWORD *)(v80 + 192) + 65LL) = 1;
                  if ( v81 )
                  {
                    LOBYTE(v35) = 2;
                    NtfsRenameLcb(a1, v81, (unsigned int)&v77, v35, 0);
                  }
                }
                else
                {
                  v42 = v80;
                  if ( v80 )
                    *(_BYTE *)(*(_QWORD *)(v80 + 192) + 65LL) = 0;
                  v43 = (_QWORD *)v81;
                  if ( v81 )
                  {
                    NtfsRenameLcb(a1, v81, (unsigned int)&v88, 0, 0);
                    if ( v42 )
                    {
                      NtfsCombineLcbs(a1, v42, v43, 0LL);
                      NtfsFullDeleteLcb(0LL, v43[3], (PVOID *)&v81);
                    }
                  }
                  v34 = a3;
                }
                *(_DWORD *)(v10 + 4) &= ~0x20u;
                if ( v76 )
                {
                  if ( v14 )
                  {
                    if ( v71 )
                      NtfsReportDirNotify(
                        a1,
                        v98,
                        a4,
                        (unsigned int)&v85,
                        (unsigned __int16)v85 - (unsigned __int16)v83,
                        0LL,
                        ((*(_DWORD *)(v10 + 176) & 0x10000000) != 0) + 1,
                        4,
                        *(_QWORD *)(v98 + 184),
                        v10);
                    NtfsReportDirNotify(
                      a1,
                      v98,
                      a4,
                      (unsigned int)&v90,
                      (unsigned __int16)v90 - (unsigned __int16)v77,
                      0LL,
                      ((*(_DWORD *)(v10 + 176) & 0x10000000) != 0) + 1,
                      5,
                      *(_QWORD *)(v98 + 184),
                      v10);
                  }
                  else if ( !v73 )
                  {
                    NtfsReportDirNotify(
                      a1,
                      v98,
                      a4,
                      (unsigned int)&v85,
                      (unsigned __int16)v85 - (unsigned __int16)v83,
                      0LL,
                      ((*(_DWORD *)(v10 + 176) & 0x10000000) != 0) + 1,
                      2,
                      *(_QWORD *)(v98 + 184),
                      v10);
                  }
                }
                NtfsUpdateFcbTimestamps(*(_QWORD *)(v98 + 184), 2684354576LL);
                NtfsUpdateFileTimestampsForChange(v10, a6, ~(*(_DWORD *)(v10 + 176) >> 6) & 0x400000);
                LOBYTE(v11) = 0;
                if ( !v14 )
                {
                  if ( v71 )
                    *((_QWORD *)v34 + 7) = 2LL;
                  else
                    *((_QWORD *)v34 + 7) = 1LL;
                }
                goto LABEL_87;
              }
              if ( !NtfsStatusDebugFlags )
                goto LABEL_102;
              v44 = 998143;
              goto LABEL_101;
            }
LABEL_48:
            v30 = v81;
            if ( !v81 )
              goto LABEL_49;
            v49 = &v88;
            goto LABEL_153;
          }
          v101 = 1;
          LOBYTE(v23) = 1;
          NtfsFindNameViaFlags(a1, v10, 0, v23, 0LL, (__int64)&v88);
        }
        v29 = v71;
        goto LABEL_46;
      }
      if ( 2 * v24 < 0xFFFF )
        v25 = 2 * v24;
      LODWORD(v94) = v25;
      v12 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v25, 0x4146744Eu);
      v94 = v12;
      v75 = (__int64)v12;
    }
    *v12 = *(_QWORD *)(*(_QWORD *)(v20 + 184) + 8LL);
    *((_WORD *)v12 + 32) = (unsigned __int8)((unsigned __int16)v77 >> 1);
    memmove((char *)v12 + 66, *((const void **)&v77 + 1), (unsigned __int16)v77);
    IndexEntry = NtfsFindIndexEntry(a1, v20, (__int64)v12, 1, 0LL, &Bcb, &v99, 0LL);
    LOBYTE(v11) = 0;
    if ( IndexEntry )
    {
      v13 = *(unsigned int *)(*(_QWORD *)(a5 + 184) + 8LL);
      if ( *(_DWORD *)v99 != (_DWORD)v13 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000035, 0xF39FBu);
        NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 997883LL);
      }
      goto LABEL_170;
    }
    goto LABEL_42;
  }
  v74 = 0;
  *((_QWORD *)a3 + 7) = 1LL;
LABEL_87:
  v12 = (_QWORD *)v75;
LABEL_170:
  if ( v72 != (_BYTE)v11 )
    NtfsCleanupAttributeContext(v13, v100);
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
  if ( P[0] )
    ExFreePoolWithTag(P[0], 0);
  if ( v84 )
    ExFreePoolWithTag(v84, 0);
  if ( v86 )
    ExFreePoolWithTag(v86, 0);
  if ( v91 )
    ExFreePoolWithTag(v91, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v74;
}
