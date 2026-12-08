/*
 * XREFs of NtfsSetShortNameInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     McTemplateU0ppwwpipw_EtwWriteTransfer
 *     McTemplateU0ppwwpipwi_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddIndexEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsCheckIndexForAddOrDelete
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCombineLcbs
 *     NtfsCreateAttributeWithValue
 *     NtfsFindIndexEntry
 *     NtfsFindNameViaFlags
 *     NtfsFullDeleteLcb
 *     NtfsIsFatNameValid
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupLcbByFlags
 *     NtfsPostRequest
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsProcessTreeForRename
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveLinkViaFlags
 *     NtfsRenameLcb
 *     NtfsReportDirNotify
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbTimestamps
 *     NtfsUpdateFileNameFlags
 *     NtfsUpdateFileTimestampsForChange
 *     NtfsUpdateNormalizedName
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction
 *     TxfCheckNamePair
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfSetShortNameInfo
 *     TxfUpdateTxfDataAttributeMembers
 */

__int64 __fastcall NtfsSetShortNameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  _QWORD *v9; // rbx
  __int64 v10; // r14
  PWCH Buffer; // r9
  __int64 v12; // r8
  _QWORD *v13; // r12
  __int64 v14; // rcx
  USHORT v15; // r13
  unsigned int v16; // r11d
  __int64 v17; // r10
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdi
  __int64 v22; // r9
  __int64 v23; // r9
  unsigned int v24; // ebx
  SIZE_T v25; // rdx
  _QWORD *v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rax
  unsigned int v29; // ebx
  char v30; // cl
  _QWORD *v31; // rax
  char v32; // bl
  char v33; // r9
  __int64 v34; // r9
  int v35; // ebx
  _IRP *v36; // rbx
  unsigned int v37; // eax
  __int64 v38; // rdi
  char *v39; // rbx
  BOOLEAN v40; // al
  CLFS_LSN *v41; // rax
  ULONGLONG v42; // rcx
  __int64 v43; // rdi
  _QWORD *v44; // rbx
  unsigned int v45; // r8d
  __int64 v46; // rdx
  unsigned int v47; // eax
  __int64 v48; // rdi
  char *v49; // rbx
  const void **v50; // r8
  char v51; // al
  __int64 v52; // rcx
  __int64 v53; // r8
  unsigned int v54; // eax
  unsigned __int16 v55; // dx
  __int64 v56; // rax
  unsigned int v57; // ecx
  __int64 v58; // rax
  int v59; // eax
  char v60; // dl
  __int64 v62; // rdx
  unsigned __int16 v63; // r9
  unsigned int v64; // r8d
  bool IsFatNameValid; // al
  __int64 v66; // rcx
  __int64 v67; // rcx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-1E8h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-1E0h]
  unsigned int v70; // [rsp+30h] [rbp-1D8h]
  size_t v71; // [rsp+38h] [rbp-1D0h]
  char v72; // [rsp+70h] [rbp-198h]
  char v73; // [rsp+71h] [rbp-197h]
  bool v74; // [rsp+72h] [rbp-196h]
  unsigned int v75; // [rsp+74h] [rbp-194h]
  __int64 v76; // [rsp+78h] [rbp-190h] BYREF
  int v77; // [rsp+80h] [rbp-188h]
  UNICODE_STRING v78; // [rsp+88h] [rbp-180h] BYREF
  char IndexEntry; // [rsp+98h] [rbp-170h]
  int v80; // [rsp+9Ch] [rbp-16Ch]
  _QWORD *v81; // [rsp+A0h] [rbp-168h]
  _QWORD *v82; // [rsp+A8h] [rbp-160h] BYREF
  __int64 v83; // [rsp+B0h] [rbp-158h]
  __int64 v84; // [rsp+B8h] [rbp-150h] BYREF
  PVOID v85; // [rsp+C0h] [rbp-148h]
  __int64 v86; // [rsp+C8h] [rbp-140h] BYREF
  PVOID v87; // [rsp+D0h] [rbp-138h]
  __int128 v88; // [rsp+E0h] [rbp-128h]
  const void *v89; // [rsp+F0h] [rbp-118h] BYREF
  PVOID PoolWithTag; // [rsp+F8h] [rbp-110h]
  __int64 v91; // [rsp+100h] [rbp-108h] BYREF
  PVOID v92; // [rsp+108h] [rbp-100h]
  PVOID P[2]; // [rsp+110h] [rbp-F8h] BYREF
  __int128 v94; // [rsp+120h] [rbp-E8h]
  _QWORD *v95; // [rsp+130h] [rbp-D8h]
  char *v96; // [rsp+138h] [rbp-D0h]
  CLFS_LSN plsn; // [rsp+140h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+148h] [rbp-C0h] BYREF
  __int128 v99; // [rsp+150h] [rbp-B8h]
  __int128 v100; // [rsp+160h] [rbp-A8h] BYREF
  _QWORD v101[19]; // [rsp+170h] [rbp-98h] BYREF
  char v102; // [rsp+210h] [rbp+8h]
  unsigned __int16 v105; // [rsp+230h] [rbp+28h]

  v9 = *(_QWORD **)(a6 + 72);
  v10 = *(_QWORD *)(a5 + 184);
  v82 = 0LL;
  v91 = 0LL;
  v78 = 0LL;
  v75 = 0;
  v80 = 0;
  v84 = 0LL;
  v86 = 0LL;
  memset(v101, 0, 0x58uLL);
  LODWORD(v12) = 0;
  v73 = 0;
  v72 = 0;
  v74 = 0;
  v13 = 0LL;
  v76 = 0LL;
  P[0] = 0LL;
  *(_QWORD *)&v100 = 0LL;
  Bcb = 0LL;
  v102 = 0;
  v89 = 0LL;
  plsn.Internal = CLFS_LSN_NULL_EXT;
  *(_QWORD *)&v88 = *(_QWORD *)(a1 + 392);
  v85 = 0LL;
  v87 = 0LL;
  v92 = 0LL;
  PoolWithTag = 0LL;
  if ( (*(_DWORD *)(a6 + 4) & 2) == 0 || !v9 || (*(_DWORD *)(v10 + 4) & 0x100) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v64 = 997449;
    goto LABEL_203;
  }
  if ( (*(_DWORD *)(a2 + 80) & 0x20000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v64 = 997458;
LABEL_203:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v64);
    return 3221225485LL;
  }
  v14 = *(_QWORD *)(a1 + 104);
  v15 = **(_WORD **)(v14 + 24);
  v78.Length = v15;
  v78.MaximumLength = v15;
  v78.Buffer = (PWCH)(*(_QWORD *)(v14 + 24) + 4LL);
  if ( v15 )
  {
    if ( (v15 & 1) != 0 || (IsFatNameValid = NtfsIsFatNameValid(a4, &v78), LODWORD(v12) = 0, !IsFatNameValid) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v64 = 997485;
        goto LABEL_203;
      }
      return 3221225485LL;
    }
  }
  v16 = *(_DWORD *)(a4 + 780);
  v17 = *(_QWORD *)(a4 + 784);
  if ( v78.Length >> 1 )
  {
    v18 = 0LL;
    v12 = v78.Length >> 1;
    do
    {
      Buffer = v78.Buffer;
      v19 = v78.Buffer[v18];
      if ( (unsigned int)v19 < v16 )
      {
        v14 = *(unsigned __int16 *)(v17 + 2 * v19);
        v78.Buffer[v18] = v14;
      }
      ++v18;
      --v12;
    }
    while ( v12 );
  }
  if ( (*((_DWORD *)v9 + 1) & 1) != 0
    || (*(_BYTE *)(v9[24] + 65LL) & 3) != 0 && (v14 = *(unsigned int *)(v9[6] + 4LL), (v14 & 0x20) != 0) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v62 = *(_QWORD *)(a4 + 248);
      v63 = *(_WORD *)(v62 + 6);
      if ( v63 > 0x40u || (v63 & 1) != 0 )
      {
        v63 = v12;
      }
      v66 = v9[24];
      v92 = (PVOID)(v66 + 66);
      v87 = (PVOID)(v62 + 32);
      v67 = *(unsigned __int8 *)(v66 + 64) >> 1;
      McTemplateU0ppwwpipw_EtwWriteTransfer(
        v67,
        *(_QWORD *)(v9[6] + 8LL),
        KeGetCurrentThread(),
        a4,
        *(unsigned __int16 *)(a4 + 7872) >> 1,
        *(_QWORD *)(a4 + 7880),
        v63 >> 1,
        v62 + 32,
        v9[6],
        *(_QWORD *)(v9[6] + 8LL),
        v9,
        v67,
        v92);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF388Au);
    }
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    return NtfsPostRequest((char *)a1, a3, 0LL, 0);
  }
  v20 = *(_QWORD *)(v10 + 296);
  if ( v20 && *(_DWORD *)(v20 + 248) != (_DWORD)v12 )
  {
    NtfsWriteUsnCloseRecordAndCheckpointTransaction(a1, v10);
    LODWORD(v12) = 0;
  }
  if ( (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 )
  {
    v75 = NtfsProcessTreeForRename((_DWORD *)a1, a3, a5, (__int64)Buffer, &plsn);
    LOBYTE(v12) = 0;
    if ( v75 )
    {
      goto LABEL_170;
    }
    v40 = ClfsLsnNull(&plsn);
    LODWORD(v12) = 0;
    if ( !v40 )
    {
      v41 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0LL, 5, 0, 1);
      LODWORD(v41[2].Internal) |= 0x8000u;
      v41[5].Internal = plsn.Internal;
      v42 = *(_QWORD *)(v10 + 320);
      v41[4].Internal = v42;
      _InterlockedAdd((volatile signed __int32 *)(v42 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(v41[4].Internal + 48), 1u);
      ExRaiseStatus(STATUS_CANT_WAIT);
    }
  }
  v21 = v9[3];
  v83 = v21;
  *(_QWORD *)&v99 = v21;
  v22 = *(_QWORD *)(v21 + 184);
  if ( *(_DWORD *)(v22 + 176) < (int)v12 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v53 = *(_QWORD *)(a4 + 248);
      v54 = *(unsigned __int16 *)(v53 + 6);
      if ( v54 > 0x40 || (v54 & 1) != 0 )
      {
        v55 = 0;
        v105 = 0;
      }
      else
      {
        v55 = *(_WORD *)(v53 + 6);
        v105 = v55;
      }
      v56 = v9[24];
      v57 = *(unsigned __int8 *)(v56 + 64);
      *(_QWORD *)&v94 = *(unsigned __int8 *)(v56 + 64);
      *((_QWORD *)&v94 + 1) = v56 + 66;
      v100 = v94;
      *(_QWORD *)&v88 = v55;
      *((_QWORD *)&v88 + 1) = v53 + 32;
      v99 = v88;
      v70 = v105 >> 1;
      LODWORD(CompletionRoutine) = *(unsigned __int16 *)(a4 + 7872) >> 1;
      McTemplateU0ppwwpipwi_EtwWriteTransfer(
        v57 >> 1,
        v70,
        KeGetCurrentThread(),
        a4,
        CompletionRoutine,
        *(_QWORD *)(a4 + 7880),
        v70,
        v53 + 32,
        v9[6],
        *(_QWORD *)(v9[6] + 8LL),
        v9,
        v57 >> 1,
        v56 + 66,
        *(_QWORD *)(v22 + 8));
      LOBYTE(v12) = 0;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF3906u);
      LOBYTE(v12) = 0;
    }
    v75 = -1073741790;
    goto LABEL_87;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v21, 0);
  v14 = 0LL;
  if ( !*(_WORD *)(v21 + 656) )
  {
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v21 + 184), v21, 0, 0LL, 0LL, (_OWORD *)(v21 + 656));
    v14 = 0LL;
  }
  if ( (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 && !*(_WORD *)(a5 + 656) )
  {
    NtfsUpdateNormalizedName((_LIST_ENTRY *)a1, v21, a5, 0LL, 0);
  }
  LOBYTE(v12) = 0;
  if ( v15 )
  {
    v14 = *(unsigned __int16 *)(v21 + 656) + (unsigned int)v78.Length;
    v80 = v14;
    v47 = v14;
    if ( v21 != *(_QWORD *)(a4 + 32) )
    {
      v47 = v14 + 2;
      v80 = v14 + 2;
    }
    if ( v47 > 0xFFFE )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_102;
      }
      v45 = 997682;
LABEL_101:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, v45);
      LOBYTE(v12) = 0;
LABEL_102:
      v75 = -1073741562;
      goto LABEL_87;
    }
    NtfsCheckIndexForAddOrDelete(a1, a3, *(_QWORD *)(v21 + 184), (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 ? 4 : 2, a6);
    LOBYTE(v12) = 0;
  }
  v77 = *(_DWORD *)(a4 + 2436);
  LOBYTE(v14) = *(_BYTE *)(v9[24] + 65LL);
  LOBYTE(v23) = v14 & 3;
  if ( (v14 & 3) != 0 )
  {
    if ( (_BYTE)v23 == 3 )
    {
      v74 = v15 == 0;
    }
    else
    {
      v72 = 1;
    }
    if ( (v14 & 1) != 0 )
    {
      v81 = v9;
    }
    else
    {
      v81 = NtfsLookupLcbByFlags(v10, 1);
    }
    if ( (_BYTE)v23 == 2 )
    {
      v82 = v9;
    }
    else
    {
      v82 = NtfsLookupLcbByFlags(v10, 2);
    }
    goto LABEL_30;
  }
  if ( v15 )
  {
    if ( !NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v10, (_DWORD *)(v10 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v101) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x7F000F3971LL, v34, (_DWORD *)(v10 + 8), v10, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7F000F3971LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xF3971u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v10 + 8), v10, 997745LL);
    }
    do
    {
      *(_QWORD *)&v94 = v101[0] + *(unsigned __int16 *)(v101[0] + 20LL);
      if ( (*(_BYTE *)(v94 + 65) & 3) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000035, 0xF398Eu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000035, 0LL, 0LL, 997774LL);
      }
      if ( v101[5] )
      {
        LODWORD(v71) = 0;
        v51 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, v10, 0x30u, 0LL, 0LL, 0, 0LL, v71, (__int64)v101);
      }
      else
      {
        v51 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v10, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v101);
      }
    }
    while ( v51 );
    v81 = v9;
    NtfsCleanupAttributeContext(v52, v101);
    v73 = 0;
    v21 = v83;
LABEL_30:
    if ( !v15 )
    {
      goto LABEL_43;
    }
    v24 = v78.Length + 66;
    LODWORD(v95) = v24;
    if ( v78.Length != -66 )
    {
      v25 = 0xFFFFLL;
      if ( v24 > 0xFFFF )
      {
LABEL_42:
        *((_BYTE *)v13 + 65) = 2;
LABEL_43:
        v26 = v81;
        if ( v81 )
        {
          v27 = v81[24];
          v102 = *(_BYTE *)(v27 + 65);
          v28 = (unsigned __int16)(2 * *(unsigned __int8 *)(v27 + 64));
          v29 = (unsigned __int16)v28;
          WORD1(v89) = v28;
          LOWORD(v89) = v28;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v28, 'FFtN');
          memmove(PoolWithTag, (const void *)(v81[24] + 66LL), v29);
          v26 = v81;
        }
        else
        {
          v30 = 1;
          v72 = 1;
          if ( v15 && !(_QWORD)v88 && !*(_QWORD *)(v21 + 528) && (*(_DWORD *)(v10 + 4) & 0x20) == 0 )
          {
LABEL_46:
            if ( (*(_DWORD *)(a4 + 4) & 0x80000) != 0 )
            {
              if ( !v15 )
              {
                goto LABEL_48;
              }
              if ( v30 )
              {
                if ( (*(_DWORD *)(a1 + 12) & 0x10000000) == 0 )
                {
                  NtfsFindNameViaFlags((_LIST_ENTRY *)a1, v10, 0LL, 2, P, 0LL);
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
            if ( v15 )
            {
              v31 = v82;
              if ( !v82 )
              {
                goto LABEL_49;
              }
              v50 = (const void **)&v78;
LABEL_153:
              NtfsRenameLcb((_LIST_ENTRY *)a1, (__int64)v31, v50, 2, 1);
LABEL_49:
              if ( v15 && (int)TxfCheckNamePair(a1, v21, (__int64)&v89, (__int64)&v78, 1) < 0 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000035, 0xF3A9Du);
                }
                NtfsRaiseStatusInternal(a1, 0xC0000035, 0LL, v10, 998045LL);
              }
              if ( !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
              {
                if ( (*(_DWORD *)(v10 + 4) & 0x100000) != 0 )
                {
                  TxfUpdateTxfDataAttributeMembers(
                    (_LIST_ENTRY *)a1,
                    v10,
                    0LL,
                    v23,
                    (int)CompletionRoutine,
                    1,
                    0,
                    0LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                v46 = *(_QWORD *)(v21 + 184);
                if ( (*(_DWORD *)(v46 + 4) & 0x200000) != 0 )
                {
                  TxfUpdateTxfDataAttributeMembers(
                    (_LIST_ENTRY *)a1,
                    v46,
                    0LL,
                    v23,
                    (int)CompletionRoutine,
                    2,
                    0,
                    0LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
              }
              if ( v15 )
              {
                if ( v26 )
                {
                  v58 = v26[24];
                  if ( *(_BYTE *)(v58 + 65) != 1 )
                  {
                    NtfsUpdateFileNameFlags((_LIST_ENTRY *)a1, v10, v21, 1, v58, 0);
                  }
                }
                v32 = v72;
              }
              else
              {
                v32 = v72;
                v33 = 2;
                if ( !v72 )
                {
                  v33 = 3;
                }
                NtfsFindNameViaFlags((_LIST_ENTRY *)a1, v10, 0LL, v33, &v76, 0LL);
                NtfsUpdateFileNameFlags((_LIST_ENTRY *)a1, v10, v21, 0, 0LL, 1);
                v13 = (_QWORD *)v76;
              }
              if ( !v32 )
              {
                goto LABEL_64;
              }
              NtfsRemoveLinkViaFlags((_LIST_ENTRY *)a1, v10, v21, 2, 0LL, (__int64)&v84);
              v35 = v77;
              LOBYTE(v12) = 0;
              if ( !v77 )
              {
                goto LABEL_65;
              }
              LODWORD(v96) = 0;
              v14 = *(unsigned __int16 *)(v21 + 656) + (unsigned int)(unsigned __int16)v84;
              LODWORD(v96) = v14;
              v37 = v14;
              if ( v21 != *(_QWORD *)(a4 + 32) )
              {
                v37 = v14 + 2;
                v14 = (unsigned int)(v14 + 2);
                LODWORD(v96) = v37;
              }
              if ( v37 <= 0xFFFE )
              {
                LOWORD(v86) = v14;
                WORD1(v86) = v14;
                v38 = (unsigned __int16)v14;
                v39 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v14, 'FFtN');
                v96 = v39;
                v87 = v39;
                memmove(v39, *(const void **)(v83 + 664), *(unsigned __int16 *)(v83 + 656));
                *(_WORD *)&v39[2 * ((unsigned __int64)*(unsigned __int16 *)(v83 + 656) >> 1)] = 92;
                memmove(&v39[v38 - (unsigned __int16)v84], v85, (unsigned __int16)v84);
                v21 = v83;
LABEL_64:
                v35 = v77;
LABEL_65:
                if ( v15 )
                {
                  *(_OWORD *)(v13 + 1) = *(_OWORD *)(v10 + 128);
                  *(_OWORD *)(v13 + 3) = *(_OWORD *)(v10 + 144);
                  *(_OWORD *)(v13 + 5) = *(_OWORD *)(v10 + 160);
                  v13[7] = *(_QWORD *)(v10 + 176);
                  memset(v101, 0, 0x58uLL);
                  v73 = 1;
                  LODWORD(PostIrpRoutine) = 2 * *((unsigned __int8 *)v13 + 64) + 66;
                  NtfsCreateAttributeWithValue(
                    a1,
                    v10,
                    48,
                    0LL,
                    v13,
                    (size_t)PostIrpRoutine,
                    0,
                    *(_QWORD *)(v21 + 184) + 8LL,
                    1,
                    (char *)v101);
                  NtfsAddIndexEntry(
                    a1,
                    v21,
                    (__int64)v13,
                    2 * *((unsigned __int8 *)v13 + 64) + 66,
                    (_QWORD *)(v10 + 8),
                    0LL,
                    0LL);
                }
                if ( (_QWORD)v88 )
                {
                  v59 = *(_DWORD *)(a6 + 4);
                  v60 = (v59 & 1) != 0
                     && ((v59 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v21 + 184) + 16LL) & 0x400) == 0);
                  TxfSetShortNameInfo(
                    a1,
                    (_QWORD *)v21,
                    (unsigned __int16 *)&v89,
                    (unsigned __int16 *)((unsigned __int64)&v78 & -(__int64)(v15 != 0)),
                    (unsigned __int16 *)((unsigned __int64)&v84 & -(__int64)(v85 != 0LL)),
                    v102,
                    v60,
                    v10);
                }
                if ( v35 && v15 )
                {
                  LOWORD(v91) = v80;
                  WORD1(v91) = v80;
                  v48 = (unsigned __int16)v80;
                  v49 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v80, 'FFtN');
                  *(_QWORD *)&v88 = v49;
                  v92 = v49;
                  memmove(v49, *(const void **)(v83 + 664), *(unsigned __int16 *)(v83 + 656));
                  *(_WORD *)&v49[2 * ((unsigned __int64)*(unsigned __int16 *)(v83 + 656) >> 1)] = 92;
                  memmove(&v49[v48 - v78.Length], v78.Buffer, v78.Length);
                }
                NtfsPostUsnChangeWithOverrideOption(a1, v10, -2147418112, 0, 0LL, 0LL, (__int64)v13);
                NtfsCheckpointCurrentTransaction(a1);
                *(_DWORD *)(v10 + 4) &= ~0x4000u;
                *(_DWORD *)(a1 + 12) |= 0x2000000u;
                v36 = a3;
                FsRtlCheckOplockEx((POPLOCK)(v99 + 88), a3, 0x10u, 0LL, 0LL, 0LL);
                if ( v15 )
                {
                  if ( v81 )
                  {
                    *(_BYTE *)(v81[24] + 65LL) = 1;
                  }
                  if ( v82 )
                  {
                    NtfsRenameLcb((_LIST_ENTRY *)a1, (__int64)v82, (const void **)&v78, 2, 0);
                  }
                }
                else
                {
                  v43 = (__int64)v81;
                  if ( v81 )
                  {
                    *(_BYTE *)(v81[24] + 65LL) = 0;
                  }
                  v44 = v82;
                  if ( v82 )
                  {
                    NtfsRenameLcb((_LIST_ENTRY *)a1, (__int64)v82, &v89, 0, 0);
                    if ( v43 )
                    {
                      NtfsCombineLcbs(a1, v43, (__int64)v44, 0);
                      NtfsFullDeleteLcb(0LL, v44[3], (__int64 *)&v82);
                    }
                  }
                  v36 = a3;
                }
                *(_DWORD *)(v10 + 4) &= ~0x20u;
                if ( v77 )
                {
                  if ( v15 )
                  {
                    if ( v72 )
                    {
                      NtfsReportDirNotify(
                        a1,
                        v99,
                        a4,
                        (unsigned __int16 *)&v86,
                        (unsigned __int16)v86 - (unsigned __int16)v84,
                        0LL,
                        ((*(_DWORD *)(v10 + 176) & 0x10000000) != 0) + 1,
                        4,
                        *(_QWORD *)(v99 + 184),
                        v10);
                    }
                    NtfsReportDirNotify(
                      a1,
                      v99,
                      a4,
                      (unsigned __int16 *)&v91,
                      (unsigned __int16)v91 - v78.Length,
                      0LL,
                      ((*(_DWORD *)(v10 + 176) & 0x10000000) != 0) + 1,
                      5,
                      *(_QWORD *)(v99 + 184),
                      v10);
                  }
                  else if ( !v74 )
                  {
                    NtfsReportDirNotify(
                      a1,
                      v99,
                      a4,
                      (unsigned __int16 *)&v86,
                      (unsigned __int16)v86 - (unsigned __int16)v84,
                      0LL,
                      ((*(_DWORD *)(v10 + 176) & 0x10000000) != 0) + 1,
                      2,
                      *(_QWORD *)(v99 + 184),
                      v10);
                  }
                }
                NtfsUpdateFcbTimestamps(*(_QWORD *)(v99 + 184), -1610612720);
                NtfsUpdateFileTimestampsForChange(v10, a6, ~(*(_DWORD *)(v10 + 176) >> 6) & 0x400000);
                LOBYTE(v12) = 0;
                if ( !v15 )
                {
                  if ( v72 )
                  {
                    v36->IoStatus.Information = 2LL;
                  }
                  else
                  {
                    v36->IoStatus.Information = 1LL;
                  }
                }
                goto LABEL_87;
              }
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_102;
              }
              v45 = 998143;
              goto LABEL_101;
            }
LABEL_48:
            v31 = v82;
            if ( !v82 )
            {
              goto LABEL_49;
            }
            v50 = &v89;
            goto LABEL_153;
          }
          v102 = 1;
          NtfsFindNameViaFlags((_LIST_ENTRY *)a1, v10, 0LL, 1, 0LL, (unsigned __int16 *)&v89);
        }
        v30 = v72;
        goto LABEL_46;
      }
      if ( 2 * v24 < 0xFFFF )
      {
        v25 = 2 * v24;
      }
      LODWORD(v95) = v25;
      v13 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v25, 'AFtN');
      v95 = v13;
      v76 = (__int64)v13;
    }
    *v13 = *(_QWORD *)(*(_QWORD *)(v21 + 184) + 8LL);
    *((_WORD *)v13 + 32) = (unsigned __int8)(v78.Length >> 1);
    memmove((char *)v13 + 66, v78.Buffer, v78.Length);
    IndexEntry = NtfsFindIndexEntry((_LIST_ENTRY *)a1, v21, (__int64)v13, 1, 0LL, &Bcb, &v100, 0LL);
    LOBYTE(v12) = 0;
    if ( IndexEntry )
    {
      v14 = *(unsigned int *)(*(_QWORD *)(a5 + 184) + 8LL);
      if ( *(_DWORD *)v100 != (_DWORD)v14 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000035, 0xF39FBu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000035, 0LL, 0LL, 997883LL);
      }
      goto LABEL_170;
    }
    goto LABEL_42;
  }
  v75 = 0;
  a3->IoStatus.Information = 1LL;
LABEL_87:
  v13 = (_QWORD *)v76;
LABEL_170:
  if ( v73 != (_BYTE)v12 )
  {
    NtfsCleanupAttributeContext(v14, v101);
  }
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 0);
  }
  if ( v85 )
  {
    ExFreePoolWithTag(v85, 0);
  }
  if ( v87 )
  {
    ExFreePoolWithTag(v87, 0);
  }
  if ( v92 )
  {
    ExFreePoolWithTag(v92, 0);
  }
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  return v75;
}
