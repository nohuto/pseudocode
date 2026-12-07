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
  unsigned int v28; // ebx
  char v29; // cl
  _QWORD *v30; // rax
  char v31; // bl
  char v32; // r9
  __int64 v33; // r9
  int v34; // ebx
  _IRP *v35; // rbx
  unsigned int v36; // eax
  __int64 v37; // rdi
  char *v38; // rbx
  BOOLEAN v39; // al
  CLFS_LSN *v40; // rax
  ULONGLONG v41; // rcx
  __int64 v42; // rdi
  _QWORD *v43; // rbx
  unsigned int v44; // r8d
  __int64 v45; // rdx
  unsigned int v46; // eax
  __int64 v47; // rdi
  char *v48; // rbx
  const void **v49; // r8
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
  bool IsFatNameValid; // al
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
  UNICODE_STRING v77; // [rsp+88h] [rbp-180h] BYREF
  char IndexEntry; // [rsp+98h] [rbp-170h]
  int v79; // [rsp+9Ch] [rbp-16Ch]
  _QWORD *v80; // [rsp+A0h] [rbp-168h]
  _QWORD *v81; // [rsp+A8h] [rbp-160h] BYREF
  __int64 v82; // [rsp+B0h] [rbp-158h]
  __int64 v83; // [rsp+B8h] [rbp-150h] BYREF
  PVOID v84; // [rsp+C0h] [rbp-148h]
  __int64 v85; // [rsp+C8h] [rbp-140h] BYREF
  PVOID v86; // [rsp+D0h] [rbp-138h]
  __int128 v87; // [rsp+E0h] [rbp-128h]
  const void *v88; // [rsp+F0h] [rbp-118h] BYREF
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

  v9 = *(_QWORD **)(a6 + 72);
  v10 = *(_QWORD *)(a5 + 184);
  v81 = 0LL;
  v90 = 0LL;
  v77 = 0LL;
  v74 = 0;
  v79 = 0;
  v83 = 0LL;
  v85 = 0LL;
  memset(v100, 0, 0x58uLL);
  LODWORD(v12) = 0;
  v72 = 0;
  v71 = 0;
  v73 = 0;
  v13 = 0LL;
  v75 = 0LL;
  P[0] = 0LL;
  *(_QWORD *)&v99 = 0LL;
  Bcb = 0LL;
  v101 = 0;
  v88 = 0LL;
  plsn.Internal = CLFS_LSN_NULL_EXT;
  *(_QWORD *)&v87 = *(_QWORD *)(a1 + 392);
  v84 = 0LL;
  v86 = 0LL;
  v91 = 0LL;
  PoolWithTag = 0LL;
  if ( (*(_DWORD *)(a6 + 4) & 2) == 0 || !v9 || (*(_DWORD *)(v10 + 4) & 0x100) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v63 = 997449;
    goto LABEL_203;
  }
  if ( (*(_DWORD *)(a2 + 80) & 0x20000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v63 = 997458;
LABEL_203:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v63);
    return 3221225485LL;
  }
  v14 = *(_QWORD *)(a1 + 104);
  v15 = **(_WORD **)(v14 + 24);
  v77.Length = v15;
  v77.MaximumLength = v15;
  v77.Buffer = (PWCH)(*(_QWORD *)(v14 + 24) + 4LL);
  if ( v15 )
  {
    if ( (v15 & 1) != 0
      || (IsFatNameValid = NtfsIsFatNameValid(a4, &v77, 0LL, (__int64)Buffer), LODWORD(v12) = 0, !IsFatNameValid) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v63 = 997485;
        goto LABEL_203;
      }
      return 3221225485LL;
    }
  }
  v16 = *(_DWORD *)(a4 + 780);
  v17 = *(_QWORD *)(a4 + 784);
  if ( v77.Length >> 1 )
  {
    v18 = 0LL;
    v12 = v77.Length >> 1;
    do
    {
      Buffer = v77.Buffer;
      v19 = v77.Buffer[v18];
      if ( (unsigned int)v19 < v16 )
      {
        v14 = *(unsigned __int16 *)(v17 + 2 * v19);
        v77.Buffer[v18] = v14;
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
      v61 = *(_QWORD *)(a4 + 248);
      v62 = *(_WORD *)(v61 + 6);
      if ( v62 > 0x40u || (v62 & 1) != 0 )
      {
        v62 = v12;
      }
      v65 = v9[24];
      v91 = (PVOID)(v65 + 66);
      v86 = (PVOID)(v61 + 32);
      v66 = *(unsigned __int8 *)(v65 + 64) >> 1;
      McTemplateU0ppwwpipw_EtwWriteTransfer(
        v66,
        *(_QWORD *)(v9[6] + 8LL),
        KeGetCurrentThread(),
        a4,
        *(unsigned __int16 *)(a4 + 7872) >> 1,
        *(_QWORD *)(a4 + 7880),
        v62 >> 1,
        v61 + 32,
        v9[6],
        *(_QWORD *)(v9[6] + 8LL),
        v9,
        v66,
        v91);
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
    v74 = NtfsProcessTreeForRename((_DWORD *)a1, a3, a5, (__int64)Buffer, &plsn);
    LOBYTE(v12) = 0;
    if ( v74 )
    {
      goto LABEL_170;
    }
    v39 = ClfsLsnNull(&plsn);
    LODWORD(v12) = 0;
    if ( !v39 )
    {
      v40 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0LL, 5, 0, 1);
      LODWORD(v40[2].Internal) |= 0x8000u;
      v40[5].Internal = plsn.Internal;
      v41 = *(_QWORD *)(v10 + 320);
      v40[4].Internal = v41;
      _InterlockedAdd((volatile signed __int32 *)(v41 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(v40[4].Internal + 48), 1u);
      ExRaiseStatus(STATUS_CANT_WAIT);
    }
  }
  v21 = v9[3];
  v82 = v21;
  *(_QWORD *)&v98 = v21;
  v22 = *(_QWORD *)(v21 + 184);
  if ( *(_DWORD *)(v22 + 176) < (int)v12 )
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
      v55 = v9[24];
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
        v9[6],
        *(_QWORD *)(v9[6] + 8LL),
        v9,
        v56 >> 1,
        v55 + 66,
        *(_QWORD *)(v22 + 8));
      LOBYTE(v12) = 0;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF3906u);
      LOBYTE(v12) = 0;
    }
    v74 = -1073741790;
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
    v14 = *(unsigned __int16 *)(v21 + 656) + (unsigned int)v77.Length;
    v79 = v14;
    v46 = v14;
    if ( v21 != *(_QWORD *)(a4 + 32) )
    {
      v46 = v14 + 2;
      v79 = v14 + 2;
    }
    if ( v46 > 0xFFFE )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_102;
      }
      v44 = 997682;
LABEL_101:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, v44);
      LOBYTE(v12) = 0;
LABEL_102:
      v74 = -1073741562;
      goto LABEL_87;
    }
    NtfsCheckIndexForAddOrDelete(
      a1,
      (__int64)a3,
      *(_QWORD *)(v21 + 184),
      (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 ? 4 : 2,
      a6);
    LOBYTE(v12) = 0;
  }
  v76 = *(_DWORD *)(a4 + 2436);
  LOBYTE(v14) = *(_BYTE *)(v9[24] + 65LL);
  LOBYTE(v23) = v14 & 3;
  if ( (v14 & 3) != 0 )
  {
    if ( (_BYTE)v23 == 3 )
    {
      v73 = v15 == 0;
    }
    else
    {
      v71 = 1;
    }
    if ( (v14 & 1) != 0 )
    {
      v80 = v9;
    }
    else
    {
      v80 = NtfsLookupLcbByFlags(v10, 1);
    }
    if ( (_BYTE)v23 == 2 )
    {
      v81 = v9;
    }
    else
    {
      v81 = NtfsLookupLcbByFlags(v10, 2);
    }
    goto LABEL_30;
  }
  if ( v15 )
  {
    if ( !NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v10, (_DWORD *)(v10 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v100) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x7F000F3971LL, v33, (_DWORD *)(v10 + 8), v10, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7F000F3971LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xF3971u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v10 + 8), v10, 997745LL);
    }
    do
    {
      *(_QWORD *)&v93 = v100[0] + *(unsigned __int16 *)(v100[0] + 20LL);
      if ( (*(_BYTE *)(v93 + 65) & 3) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000035, 0xF398Eu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000035, 0LL, 0LL, 997774LL);
      }
      if ( v100[5] )
      {
        LODWORD(v70) = 0;
        v50 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, v10, 0x30u, 0LL, 0LL, 0, 0LL, v70, (__int64)v100);
      }
      else
      {
        v50 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v10, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v100);
      }
    }
    while ( v50 );
    v80 = v9;
    NtfsCleanupAttributeContext(v51, v100);
    v72 = 0;
    v21 = v82;
LABEL_30:
    if ( !v15 )
    {
      goto LABEL_43;
    }
    v24 = v77.Length + 66;
    LODWORD(v94) = v24;
    if ( v77.Length != -66 )
    {
      v25 = 0xFFFFLL;
      if ( v24 > 0xFFFF )
      {
LABEL_42:
        *((_BYTE *)v13 + 65) = 2;
LABEL_43:
        v26 = v80;
        if ( v80 )
        {
          v27 = v80[24];
          v101 = *(_BYTE *)(v27 + 65);
          LOWORD(v27) = 2 * *(unsigned __int8 *)(v27 + 64);
          v28 = (unsigned __int16)v27;
          WORD1(v88) = v27;
          LOWORD(v88) = v27;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v27, 'FFtN');
          memmove(PoolWithTag, (const void *)(v80[24] + 66LL), v28);
          v26 = v80;
        }
        else
        {
          v29 = 1;
          v71 = 1;
          if ( v15 && !(_QWORD)v87 && !*(_QWORD *)(v21 + 528) && (*(_DWORD *)(v10 + 4) & 0x20) == 0 )
          {
LABEL_46:
            if ( (*(_DWORD *)(a4 + 4) & 0x80000) != 0 )
            {
              if ( !v15 )
              {
                goto LABEL_48;
              }
              if ( v29 )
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
              v30 = v81;
              if ( !v81 )
              {
                goto LABEL_49;
              }
              v49 = (const void **)&v77;
LABEL_153:
              NtfsRenameLcb((_LIST_ENTRY *)a1, (__int64)v30, v49, 2, 1);
LABEL_49:
              if ( v15 && (int)TxfCheckNamePair(a1, v21, (__int64)&v88, (__int64)&v77, 1) < 0 )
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
                v45 = *(_QWORD *)(v21 + 184);
                if ( (*(_DWORD *)(v45 + 4) & 0x200000) != 0 )
                {
                  TxfUpdateTxfDataAttributeMembers(
                    (_LIST_ENTRY *)a1,
                    v45,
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
                  v57 = v26[24];
                  if ( *(_BYTE *)(v57 + 65) != 1 )
                  {
                    NtfsUpdateFileNameFlags((_LIST_ENTRY *)a1, v10, v21, 1, v57, 0);
                  }
                }
                v31 = v71;
              }
              else
              {
                v31 = v71;
                v32 = 2;
                if ( !v71 )
                {
                  v32 = 3;
                }
                NtfsFindNameViaFlags((_LIST_ENTRY *)a1, v10, 0LL, v32, &v75, 0LL);
                NtfsUpdateFileNameFlags((_LIST_ENTRY *)a1, v10, v21, 0, 0LL, 1);
                v13 = (_QWORD *)v75;
              }
              if ( !v31 )
              {
                goto LABEL_64;
              }
              NtfsRemoveLinkViaFlags((_LIST_ENTRY *)a1, v10, v21, 2, 0LL, (__int64)&v83);
              v34 = v76;
              LOBYTE(v12) = 0;
              if ( !v76 )
              {
                goto LABEL_65;
              }
              LODWORD(v95) = 0;
              v14 = *(unsigned __int16 *)(v21 + 656) + (unsigned int)(unsigned __int16)v83;
              LODWORD(v95) = v14;
              v36 = v14;
              if ( v21 != *(_QWORD *)(a4 + 32) )
              {
                v36 = v14 + 2;
                v14 = (unsigned int)(v14 + 2);
                LODWORD(v95) = v36;
              }
              if ( v36 <= 0xFFFE )
              {
                LOWORD(v85) = v14;
                WORD1(v85) = v14;
                v37 = (unsigned __int16)v14;
                v38 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v14, 'FFtN');
                v95 = v38;
                v86 = v38;
                memmove(v38, *(const void **)(v82 + 664), *(unsigned __int16 *)(v82 + 656));
                *(_WORD *)&v38[2 * ((unsigned __int64)*(unsigned __int16 *)(v82 + 656) >> 1)] = 92;
                memmove(&v38[v37 - (unsigned __int16)v83], v84, (unsigned __int16)v83);
                v21 = v82;
LABEL_64:
                v34 = v76;
LABEL_65:
                if ( v15 )
                {
                  *(_OWORD *)(v13 + 1) = *(_OWORD *)(v10 + 128);
                  *(_OWORD *)(v13 + 3) = *(_OWORD *)(v10 + 144);
                  *(_OWORD *)(v13 + 5) = *(_OWORD *)(v10 + 160);
                  v13[7] = *(_QWORD *)(v10 + 176);
                  memset(v100, 0, 0x58uLL);
                  v72 = 1;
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
                    (char *)v100);
                  NtfsAddIndexEntry(
                    a1,
                    v21,
                    (__int64)v13,
                    2 * *((unsigned __int8 *)v13 + 64) + 66,
                    (_QWORD *)(v10 + 8),
                    0LL,
                    0LL);
                }
                if ( (_QWORD)v87 )
                {
                  v58 = *(_DWORD *)(a6 + 4);
                  v59 = (v58 & 1) != 0
                     && ((v58 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v21 + 184) + 16LL) & 0x400) == 0);
                  TxfSetShortNameInfo(
                    a1,
                    (_QWORD *)v21,
                    (unsigned __int16 *)&v88,
                    (unsigned __int16 *)((unsigned __int64)&v77 & -(__int64)(v15 != 0)),
                    (unsigned __int16 *)((unsigned __int64)&v83 & -(__int64)(v84 != 0LL)),
                    v101,
                    v59,
                    v10);
                }
                if ( v34 && v15 )
                {
                  LOWORD(v90) = v79;
                  WORD1(v90) = v79;
                  v47 = (unsigned __int16)v79;
                  v48 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v79, 'FFtN');
                  *(_QWORD *)&v87 = v48;
                  v91 = v48;
                  memmove(v48, *(const void **)(v82 + 664), *(unsigned __int16 *)(v82 + 656));
                  *(_WORD *)&v48[2 * ((unsigned __int64)*(unsigned __int16 *)(v82 + 656) >> 1)] = 92;
                  memmove(&v48[v47 - v77.Length], v77.Buffer, v77.Length);
                }
                NtfsPostUsnChangeWithOverrideOption(a1, v10, -2147418112, 0, 0LL, 0LL, (__int64)v13);
                NtfsCheckpointCurrentTransaction(a1);
                *(_DWORD *)(v10 + 4) &= ~0x4000u;
                *(_DWORD *)(a1 + 12) |= 0x2000000u;
                v35 = a3;
                FsRtlCheckOplockEx((POPLOCK)(v98 + 88), a3, 0x10u, 0LL, 0LL, 0LL);
                if ( v15 )
                {
                  if ( v80 )
                  {
                    *(_BYTE *)(v80[24] + 65LL) = 1;
                  }
                  if ( v81 )
                  {
                    NtfsRenameLcb((_LIST_ENTRY *)a1, (__int64)v81, (const void **)&v77, 2, 0);
                  }
                }
                else
                {
                  v42 = (__int64)v80;
                  if ( v80 )
                  {
                    *(_BYTE *)(v80[24] + 65LL) = 0;
                  }
                  v43 = v81;
                  if ( v81 )
                  {
                    NtfsRenameLcb((_LIST_ENTRY *)a1, (__int64)v81, &v88, 0, 0);
                    if ( v42 )
                    {
                      NtfsCombineLcbs(a1, v42, (__int64)v43, 0);
                      NtfsFullDeleteLcb(0LL, v43[3], (__int64 *)&v81);
                    }
                  }
                  v35 = a3;
                }
                *(_DWORD *)(v10 + 4) &= ~0x20u;
                if ( v76 )
                {
                  if ( v15 )
                  {
                    if ( v71 )
                    {
                      NtfsReportDirNotify(
                        a1,
                        v98,
                        a4,
                        (unsigned __int16 *)&v85,
                        (unsigned __int16)v85 - (unsigned __int16)v83,
                        0LL,
                        ((*(_DWORD *)(v10 + 176) & 0x10000000) != 0) + 1,
                        4,
                        *(_QWORD *)(v98 + 184),
                        v10);
                    }
                    NtfsReportDirNotify(
                      a1,
                      v98,
                      a4,
                      (unsigned __int16 *)&v90,
                      (unsigned __int16)v90 - v77.Length,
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
                      (unsigned __int16 *)&v85,
                      (unsigned __int16)v85 - (unsigned __int16)v83,
                      0LL,
                      ((*(_DWORD *)(v10 + 176) & 0x10000000) != 0) + 1,
                      2,
                      *(_QWORD *)(v98 + 184),
                      v10);
                  }
                }
                NtfsUpdateFcbTimestamps(*(_QWORD *)(v98 + 184), -1610612720);
                NtfsUpdateFileTimestampsForChange(v10, a6, ~(*(_DWORD *)(v10 + 176) >> 6) & 0x400000);
                LOBYTE(v12) = 0;
                if ( !v15 )
                {
                  if ( v71 )
                  {
                    v35->IoStatus.Information = 2LL;
                  }
                  else
                  {
                    v35->IoStatus.Information = 1LL;
                  }
                }
                goto LABEL_87;
              }
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_102;
              }
              v44 = 998143;
              goto LABEL_101;
            }
LABEL_48:
            v30 = v81;
            if ( !v81 )
            {
              goto LABEL_49;
            }
            v49 = &v88;
            goto LABEL_153;
          }
          v101 = 1;
          NtfsFindNameViaFlags((_LIST_ENTRY *)a1, v10, 0LL, 1, 0LL, (unsigned __int16 *)&v88);
        }
        v29 = v71;
        goto LABEL_46;
      }
      if ( 2 * v24 < 0xFFFF )
      {
        v25 = 2 * v24;
      }
      LODWORD(v94) = v25;
      v13 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v25, 'AFtN');
      v94 = v13;
      v75 = (__int64)v13;
    }
    *v13 = *(_QWORD *)(*(_QWORD *)(v21 + 184) + 8LL);
    *((_WORD *)v13 + 32) = (unsigned __int8)(v77.Length >> 1);
    memmove((char *)v13 + 66, v77.Buffer, v77.Length);
    IndexEntry = NtfsFindIndexEntry((_LIST_ENTRY *)a1, v21, (__int64)v13, 1, 0LL, &Bcb, &v99, 0LL);
    LOBYTE(v12) = 0;
    if ( IndexEntry )
    {
      v14 = *(unsigned int *)(*(_QWORD *)(a5 + 184) + 8LL);
      if ( *(_DWORD *)v99 != (_DWORD)v14 )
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
  v74 = 0;
  a3->IoStatus.Information = 1LL;
LABEL_87:
  v13 = (_QWORD *)v75;
LABEL_170:
  if ( v72 != (_BYTE)v12 )
  {
    NtfsCleanupAttributeContext(v14, v100);
  }
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 0);
  }
  if ( v84 )
  {
    ExFreePoolWithTag(v84, 0);
  }
  if ( v86 )
  {
    ExFreePoolWithTag(v86, 0);
  }
  if ( v91 )
  {
    ExFreePoolWithTag(v91, 0);
  }
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  return v74;
}
