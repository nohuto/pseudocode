/*
 * XREFs of TxfRedoWriteFile
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireScbPagingResourceExclusive
 *     NtfsAcquireScbPagingResourceShared
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCreateInternalAttributeStream
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsZeroData
 *     TxfDirectlyAllocateTopsRange
 *     TxfExtendTopsStream
 *     TxfFlushUndoPriorToDiskWrite
 *     TxfFreeTopsRange
 *     TxfOpenFileCheckId
 *     TxfRebuildTxfStructuresForRecovery
 */

void __fastcall TxfRedoWriteFile(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  char *FsContext; // rsi
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // rdi
  const CLFS_LSN *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int32 v15; // ebx
  unsigned int i; // ecx
  __int64 v17; // rdx
  __int64 v18; // rbx
  int v19; // edi
  __int64 v20; // rbx
  _DWORD *v21; // rbx
  unsigned __int64 v22; // rcx
  ULONG v23; // ebx
  unsigned __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  __int64 v30; // rdx
  CLFS_LSN *inserted; // rax
  _BYTE *v32; // rdx
  __int64 v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // rdx
  _QWORD *v36; // rax
  _QWORD *v37; // rcx
  _QWORD *v38; // rdx
  __int64 *v39; // rbx
  __int64 v40; // rax
  char *v41; // r9
  __int64 v42; // rax
  ULONG v43; // r13d
  signed __int64 v44; // rcx
  int *v45; // rdx
  int v46; // edx
  signed __int64 *v47; // r8
  signed __int64 v48; // r9
  signed __int64 v49; // r8
  _QWORD *v50; // r15
  __int64 v51; // rdx
  BOOLEAN v52; // [rsp+51h] [rbp-177h]
  _WORD Timeout[7]; // [rsp+52h] [rbp-176h] BYREF
  __int64 v54; // [rsp+60h] [rbp-168h]
  char *v55; // [rsp+68h] [rbp-160h]
  ULONG v56; // [rsp+70h] [rbp-158h]
  ULONG Length[2]; // [rsp+78h] [rbp-150h]
  LARGE_INTEGER v58; // [rsp+80h] [rbp-148h] BYREF
  int v59; // [rsp+88h] [rbp-140h]
  int v60; // [rsp+8Ch] [rbp-13Ch]
  PVOID v61; // [rsp+90h] [rbp-138h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp-130h] BYREF
  PVOID Src; // [rsp+A0h] [rbp-128h] BYREF
  unsigned int v64; // [rsp+A8h] [rbp-120h]
  int v65; // [rsp+ACh] [rbp-11Ch]
  PVOID v66; // [rsp+B0h] [rbp-118h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+B8h] [rbp-110h] BYREF
  PFILE_OBJECT FileObject; // [rsp+C0h] [rbp-108h] BYREF
  ULONG DeleteCount; // [rsp+C8h] [rbp-100h] BYREF
  int v70; // [rsp+CCh] [rbp-FCh]
  ULONG v71; // [rsp+D0h] [rbp-F8h]
  ULONG v72; // [rsp+D4h] [rbp-F4h]
  CLFS_LSN *plsn1; // [rsp+D8h] [rbp-F0h]
  __int64 v74; // [rsp+E0h] [rbp-E8h]
  PVOID v75[2]; // [rsp+E8h] [rbp-E0h] BYREF
  __int64 v76; // [rsp+F8h] [rbp-D0h]
  __int64 v77; // [rsp+100h] [rbp-C8h]
  __int64 FileInformation; // [rsp+108h] [rbp-C0h] BYREF
  PVOID RestartKey; // [rsp+110h] [rbp-B8h] BYREF
  __int64 v80; // [rsp+118h] [rbp-B0h]
  int v81; // [rsp+120h] [rbp-A8h]
  _QWORD v82[4]; // [rsp+128h] [rbp-A0h] BYREF
  __int128 MatchData; // [rsp+148h] [rbp-80h] BYREF
  __int128 v84; // [rsp+158h] [rbp-70h]
  __int128 v85; // [rsp+168h] [rbp-60h]
  int v86; // [rsp+178h] [rbp-50h]

  plsn1 = a4;
  v80 = a2;
  v77 = a1;
  v82[0] = 0LL;
  FileObject = 0LL;
  Src = 0LL;
  v66 = 0LL;
  Bcb = 0LL;
  v61 = 0LL;
  v75[0] = 0LL;
  v60 = 0;
  v52 = 0;
  LOBYTE(Timeout[0]) = 0;
  FsContext = 0LL;
  v55 = 0LL;
  v74 = *(_QWORD *)(a2 + 208);
  v82[1] = v74;
  v8 = v74 + 280;
  v75[1] = (PVOID)(v74 + 280);
  DeleteCount = 0;
  RestartKey = 0LL;
  v58.QuadPart = 0LL;
  *(_QWORD *)&Timeout[3] = 0LL;
  v54 = 0LL;
  v9 = *(unsigned int *)(a3 + 112);
  v70 = *(_DWORD *)(a3 + 112);
  v10 = 0LL;
  v56 = 0;
  v72 = 0;
  MatchData = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0;
  v59 = 0;
  HIBYTE(Timeout[1]) = 0;
  v81 = TxfOpenFileCheckId(
          (_LIST_ENTRY *)a1,
          (PRTL_AVL_TABLE *)a2,
          a3,
          (unsigned __int64 *)(a3 + 80),
          (unsigned __int16 *)(a3 + 96),
          2,
          0,
          (_BYTE *)&Timeout[1] + 1,
          v82,
          &FileObject);
  if ( v81 < 0 )
  {
    goto LABEL_113;
  }
  FsContext = (char *)FileObject->FsContext;
  v55 = FsContext;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)FsContext, 0);
  v11 = (const CLFS_LSN *)*((_QWORD *)FsContext + 23);
  if ( HIBYTE(Timeout[1]) )
  {
    if ( !ClfsLsnLess(a4, v11 + 30) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x3174FBu);
      }
      goto LABEL_6;
    }
    goto LABEL_113;
  }
  if ( ClfsLsnLess(a4, v11 + 32) )
  {
    goto LABEL_113;
  }
  TxfRebuildTxfStructuresForRecovery(a1, (__int64)FsContext, v80, 0LL);
  v12 = *((_QWORD *)FsContext + 66);
  v54 = *(_QWORD *)(v12 + 56);
  if ( !*(_QWORD *)(v12 + 88) )
  {
    *(_QWORD *)(v12 + 88) = FsContext;
  }
  NtfsReleaseFcbEx(a1, *((_QWORD *)FsContext + 23), 0);
  if ( (*(_DWORD *)(a3 + 120) & 1) == 0 && *((_QWORD *)FsContext + 4) < v9 + *(_QWORD *)(a3 + 104) )
  {
    if ( ClfsLsnLess(plsn1, (const CLFS_LSN *)(*((_QWORD *)FsContext + 23) + 240LL)) )
    {
      v13 = *(_QWORD *)(a3 + 104);
      v14 = *((_QWORD *)FsContext + 4);
      if ( v13 >= v14 )
      {
        goto LABEL_113;
      }
      if ( v13 + v9 > v14 )
      {
        LODWORD(v9) = v14 - v13;
        v70 = v14 - v13;
      }
    }
    if ( *((_QWORD *)FsContext + 4) < (signed __int64)(*(_QWORD *)(a3 + 104) + (unsigned int)v9) )
    {
      FileInformation = *(_QWORD *)(a3 + 104) + (unsigned int)v9;
      v15 = IoSetInformation(FileObject, FileEndOfFileInformation, 8u, &FileInformation);
      if ( *(_DWORD *)(a1 + 20) == -1073741432 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000188, 0x440F71u);
        }
        ExRaiseStatus(*(_DWORD *)(a1 + 20));
      }
      if ( v15 )
      {
        if ( NtfsStatusDebugFlags
          && (((v15 - 294) & 0xFFFFFFFA) != 0 || v15 == 295)
          && v15 < 0xFFFFFFED
          && v15 != -1073741608
          && v15 != -1073741802
          && v15 != -1073741807
          && v15 + 2147483643 > 1
          && v15 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v15, 0x317584u);
        }
        ExRaiseStatus(v15);
      }
    }
  }
  v60 = NtfsAcquireScbPagingResourceExclusive(a1, (__int64)FsContext, 1u);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v8 + 88), 1u);
  LOBYTE(Timeout[0]) = 1;
  v52 = NtfsAcquireScbPagingResourceShared(a1, *(_QWORD *)v8);
  v64 = 0;
  for ( i = 0; ; ++i )
  {
    v64 = i;
    if ( i >= 2 )
    {
      break;
    }
    v17 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v17 || v17 == *(_QWORD *)(*(_QWORD *)v8 + 184LL) )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(*(_QWORD *)v8 + 184LL);
      break;
    }
  }
  NtfsCreateInternalAttributeStream(a1, (__int64)FsContext, 0, 0, 0LL, 0LL);
  if ( (*(_BYTE *)a3 & 2) == 0 || (*(_BYTE *)(a3 + 158) & 2) == 0 )
  {
LABEL_76:
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
    {
      goto LABEL_113;
    }
    v33 = v74;
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v74 + 24) + 856LL), Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)FsContext + 23) + 328LL) + 136LL), 1u);
    if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*((_QWORD *)FsContext + 23) + 328LL) + 120LL)) )
    {
      *(CLFS_LSN *)(*(_QWORD *)(*((_QWORD *)FsContext + 23) + 328LL) + 120LL) = (CLFS_LSN)plsn1->Internal;
      v34 = *(_QWORD *)(*((_QWORD *)FsContext + 23) + 328LL) + 104LL;
      v35 = *(_QWORD *)v34;
      v36 = *(_QWORD **)(*(_QWORD *)(*((_QWORD *)FsContext + 23) + 328LL) + 112LL);
      if ( *(_QWORD *)(*(_QWORD *)v34 + 8LL) != v34
        || *v36 != v34
        || (*v36 = v35,
            *(_QWORD *)(v35 + 8) = v36,
            v37 = (_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 23) + 328LL) + 104LL),
            v38 = *(_QWORD **)(v33 + 640),
            *v38 != v33 + 632) )
      {
        __fastfail(3u);
      }
      *v37 = v33 + 632;
      v37[1] = v38;
      *v38 = v37;
      *(_QWORD *)(v33 + 640) = v37;
    }
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v33 + 24) + 856LL), 0);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)FsContext + 23) + 328LL) + 136LL));
    v59 = 0;
    *(_DWORD *)(*((_QWORD *)FsContext + 66) + 24LL) = *(_DWORD *)(*((_QWORD *)FsContext + 66) + 24LL);
    v39 = (__int64 *)(a3 + 104);
    v40 = *(_QWORD *)(a3 + 104);
    v41 = (char *)*((_QWORD *)FsContext + 5);
    if ( v40 > (__int64)v41 )
    {
      if ( !NtfsZeroData(
              a1,
              (unsigned __int64)FsContext,
              *((PFILE_OBJECT *)FsContext + 35),
              v41,
              v40 - (_QWORD)v41,
              0LL,
              0LL) )
      {
        *(_DWORD *)(*((_QWORD *)FsContext + 66) + 24LL) = *(_DWORD *)(*((_QWORD *)FsContext + 66) + 24LL);
        *(_QWORD *)(*((_QWORD *)FsContext + 66) + 96LL) = *((_QWORD *)FsContext + 5);
        *(_QWORD *)(*((_QWORD *)FsContext + 66) + 104LL) = *((_QWORD *)FsContext + 4);
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 3241886LL);
      }
      *(_QWORD *)(*((_QWORD *)FsContext + 66) + 96LL) = *((_QWORD *)FsContext + 5);
      *(_QWORD *)(*((_QWORD *)FsContext + 66) + 104LL) = *((_QWORD *)FsContext + 4);
    }
    v76 = (unsigned int)v9;
    v42 = *v39;
    if ( ((*v39 ^ (*v39 + (unsigned int)v9 - 1LL)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    {
      v10 = 0x40000 - ((unsigned int)v42 & 0x3FFFF);
      v56 = 0x40000 - (v42 & 0x3FFFF);
      v72 = v56;
      CcPreparePinWrite(*((PFILE_OBJECT *)FsContext + 35), (PLARGE_INTEGER)(a3 + 104), v56, 0, 0x43u, v75, &Src);
      memmove(Src, (const void *)(a3 + *(unsigned int *)(a3 + 116)), (unsigned int)v10);
    }
    *(_QWORD *)&Timeout[3] = v10 + *v39;
    v43 = v9 - v56;
    CcPreparePinWrite(*((PFILE_OBJECT *)FsContext + 35), (PLARGE_INTEGER)&Timeout[3], v43, 0, 0x43u, &v61, &Src);
    memmove(Src, (const void *)(a3 + v10 + *(unsigned int *)(a3 + 116)), v43);
    v44 = *(_QWORD *)(a3 + 104) + v76;
    *(_QWORD *)Length = v44;
    if ( *((_QWORD *)FsContext + 5) >= v44 )
    {
      goto LABEL_112;
    }
    v45 = (int *)(FsContext + 200);
    if ( _bittest((const signed __int32 *)FsContext + 50, 9u) )
    {
      FsContext = v55;
      v44 = *(_QWORD *)Length;
    }
    v46 = *v45;
    if ( (v46 & 0x20000) != 0 )
    {
      v47 = (signed __int64 *)(FsContext + 464);
      v48 = *((_QWORD *)FsContext + 58);
      if ( v48 < v44 )
      {
        if ( (v46 & 0x200) == 0 )
        {
LABEL_110:
          *v47 = v44;
          goto LABEL_111;
        }
LABEL_109:
        FsContext = v55;
        v44 = *(_QWORD *)Length;
        goto LABEL_110;
      }
      if ( *((_QWORD *)FsContext + 5) > v44 )
      {
        if ( *(_QWORD *)(*((_QWORD *)FsContext + 36) + 16LL) )
        {
          if ( v44 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v46 & 0x200) != 0 && v48 != 0x7FFFFFFFFFFFFFFFLL )
            {
              FsContext = v55;
              v44 = *(_QWORD *)Length;
            }
            *((_QWORD *)FsContext + 58) = v44;
          }
          else
          {
            v49 = (v44 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v49 < v48 )
            {
              if ( (v46 & 0x200) != 0 )
              {
                FsContext = v55;
                v44 = *(_QWORD *)Length;
              }
              *((_QWORD *)FsContext + 58) = v49;
            }
          }
          goto LABEL_111;
        }
        if ( (v46 & 0x200) == 0 || v48 == v44 )
        {
          goto LABEL_110;
        }
        goto LABEL_109;
      }
    }
LABEL_111:
    *((_QWORD *)FsContext + 5) = v44;
    *(_QWORD *)(*((_QWORD *)FsContext + 66) + 96LL) = *((_QWORD *)FsContext + 5);
    *(_QWORD *)(*((_QWORD *)FsContext + 66) + 104LL) = *((_QWORD *)FsContext + 4);
    *(_DWORD *)(*((_QWORD *)FsContext + 66) + 24LL) = *(_DWORD *)(*((_QWORD *)FsContext + 66) + 24LL);
LABEL_112:
    NtfsCheckpointCurrentTransaction(a1);
    goto LABEL_113;
  }
  v76 = *(_QWORD *)(a3 + 136) << 12;
  v82[2] = v76;
  v18 = v74;
  while ( *(unsigned int *)(v8 + 24) < *(_QWORD *)(a3 + 136) + (unsigned __int64)*(unsigned int *)(a3 + 152) )
  {
    TxfExtendTopsStream((_LIST_ENTRY *)a1, v18, *(_DWORD *)(v8 + 40) + 64);
  }
  v19 = *(_DWORD *)(a3 + 160);
  v65 = v19;
  v58.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  while ( 1 )
  {
    *(_QWORD *)&MatchData = (unsigned __int64)v58.QuadPart >> 12;
    DWORD2(v84) = (unsigned int)(v19 + 4095) >> 12;
    RestartKey = 0LL;
    v20 = v54;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v54 + 256));
    v21 = RtlEnumerateGenericTableLikeADirectory(
            (PRTL_AVL_TABLE)(v20 + 152),
            (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
            &MatchData,
            0,
            &RestartKey,
            &DeleteCount,
            &MatchData);
    v82[3] = v21;
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v54 + 256));
    if ( !v21 )
    {
      break;
    }
    if ( *(_QWORD *)v21 > (unsigned __int64)MatchData )
    {
      v23 = (*v21 << 12) - v58.LowPart;
      goto LABEL_51;
    }
    v22 = (unsigned int)v21[6] + *(_QWORD *)v21;
    if ( v22 >= (unsigned __int64)MatchData + DWORD2(v84) )
    {
      goto LABEL_75;
    }
    v58.QuadPart = v22 << 12;
    v19 = *(_DWORD *)(a3 + 160) + (*(_DWORD *)(a3 + 128) << 12) - ((_DWORD)v22 << 12);
LABEL_74:
    v65 = v19;
    if ( !v19 )
    {
LABEL_75:
      v10 = v56;
      goto LABEL_76;
    }
  }
  v23 = v19;
LABEL_51:
  v71 = v23;
  if ( !v23 )
  {
LABEL_73:
    v19 -= v23;
    goto LABEL_74;
  }
  FileOffset.QuadPart = 0LL;
  HIBYTE(Timeout[2]) = 0;
  Length[0] = (v23 + 4095) & 0xFFFFF000;
  FileOffset.QuadPart = v58.QuadPart - (*(_QWORD *)(a3 + 128) << 12) + v76;
  if ( FileOffset.QuadPart + Length[0] <= *(_QWORD *)(*(_QWORD *)v8 + 40LL) )
  {
    CcMapData(*(PFILE_OBJECT *)(*(_QWORD *)v8 + 280LL), &FileOffset, (v23 + 4095) & 0xFFFFF000, 0x41u, &Bcb, &v66);
    LOBYTE(Timeout[1]) = 1;
    LOBYTE(Timeout[2]) = 1;
    *(_QWORD *)&Timeout[3] = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    while ( v24 < v23 )
    {
      if ( *((unsigned __int8 *)v66 + v26) != *(_WORD *)(a3 + 156) )
      {
        LOBYTE(Timeout[1]) = 0;
        if ( *((_QWORD *)FsContext + 5) < v58.QuadPart + (unsigned __int64)v23 )
        {
          goto LABEL_113;
        }
        CcPinMappedData(*(PFILE_OBJECT *)(*(_QWORD *)v8 + 280LL), &FileOffset, Length[0], 3u, &Bcb);
        CcMapData(*((PFILE_OBJECT *)FsContext + 35), &v58, v23, 0x41u, &v61, &Src);
        *(_QWORD *)&Timeout[3] = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        while ( v27 < v23 )
        {
          v27 = v28 + 512;
          *(_QWORD *)&Timeout[3] = v28 + 512;
          v28 += 512LL;
        }
        memmove(v66, Src, v23);
        CcUnpinData(v61);
        v61 = 0LL;
        *(_QWORD *)&Timeout[3] = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        while ( v29 < Length[0] )
        {
          *(_WORD *)((char *)v66 + v30) = *(_WORD *)(a3 + 156);
          v29 = *(_QWORD *)&Timeout[3] + 512LL;
          v30 = *(_QWORD *)&Timeout[3] + 512LL;
          *(_QWORD *)&Timeout[3] += 512LL;
        }
        LOBYTE(Timeout[2]) = 0;
        break;
      }
      v24 = v25 + 512;
      v26 = v25 + 512;
      *(_QWORD *)&Timeout[3] = v25 + 512;
      v25 += 512LL;
    }
    CcUnpinData(Bcb);
    Bcb = 0LL;
    *(_QWORD *)&MatchData = (unsigned __int64)v58.QuadPart >> 12;
    DWORD2(v84) = Length[0] >> 12;
    *((_QWORD *)&MatchData + 1) = (unsigned int)((unsigned __int64)FileOffset.QuadPart >> 12);
    LODWORD(v85) = v23;
    WORD6(v84) = *(_WORD *)(a3 + 156);
    BYTE14(v84) = 4;
    TxfDirectlyAllocateTopsRange(
      *(_QWORD *)(v80 + 208),
      v54,
      (unsigned __int64)FileOffset.QuadPart >> 12,
      Length[0] >> 12,
      1);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v54 + 256));
    inserted = (CLFS_LSN *)RtlInsertElementGenericTableAvl(
                             (PRTL_AVL_TABLE)(v54 + 152),
                             &MatchData,
                             16 * (DWORD2(v84) - 1) + 52,
                             (PBOOLEAN)&Timeout[2] + 1);
    v32 = (char *)&inserted[3].Internal + 6;
    if ( LOBYTE(Timeout[1]) )
    {
      inserted[2].Internal = CLFS_LSN_INVALID_EXT.Internal;
      *v32 |= 0x20u;
    }
    else
    {
      inserted[2].Internal = plsn1->Internal;
    }
    *v32 |= 1u;
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v54 + 256));
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
    {
      TxfFlushUndoPriorToDiskWrite(a1, FileObject, v58.QuadPart, v23);
    }
    goto LABEL_73;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x317661u);
  }
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 30306, "Status", -1073741566);
LABEL_6:
  FsContext = v55;
LABEL_113:
  *(_QWORD *)(a1 + 392) = 0LL;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  if ( v61 )
  {
    CcUnpinData(v61);
  }
  if ( v75[0] )
  {
    CcUnpinData(v75[0]);
  }
  if ( v60 )
  {
    ExReleaseResourceLite(*((PERESOURCE *)FsContext + 2));
  }
  if ( v52 )
  {
    v50 = (_QWORD *)(a1 + 40);
    v51 = 2LL;
    do
    {
      if ( *v50 == *(_QWORD *)(*(_QWORD *)v8 + 184LL) )
      {
        *v50 = 0LL;
      }
      ++v50;
      --v51;
    }
    while ( v51 );
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v8 + 16LL));
  }
  if ( LOBYTE(Timeout[0]) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 88));
  }
}
