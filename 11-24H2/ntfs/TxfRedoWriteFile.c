/*
 * XREFs of TxfRedoWriteFile @ 0x14011AD54
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401F0670 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     TxfExtendTopsStream @ 0x140054664 (TxfExtendTopsStream.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1400BBF74 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfDirectlyAllocateTopsRange @ 0x14010FBBC (TxfDirectlyAllocateTopsRange.c)
 *     TxfFreeTopsRange @ 0x14010FF64 (TxfFreeTopsRange.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     TxfOpenFileCheckId @ 0x1401EFEF4 (TxfOpenFileCheckId.c)
 *     NtfsZeroData @ 0x14024CD7C (NtfsZeroData.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x14027ED70 (TxfFlushUndoPriorToDiskWrite.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x140290E88 (NtfsAcquireScbPagingResourceExclusive.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1402A4CC8 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoWriteFile(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v7; // rsi
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // rdi
  const CLFS_LSN *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned __int32 v16; // ebx
  unsigned int i; // ecx
  __int64 v18; // rdx
  __int64 v19; // rbx
  int v20; // edi
  __int64 v21; // rbx
  _DWORD *v22; // rbx
  unsigned __int64 v23; // rcx
  ULONG v24; // ebx
  unsigned __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rdx
  unsigned __int64 v28; // rcx
  __int64 v29; // rdx
  unsigned __int64 v30; // rcx
  __int64 v31; // rdx
  CLFS_LSN *inserted; // rax
  _BYTE *v33; // rdx
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // rdx
  _QWORD *v37; // rax
  _QWORD *v38; // rcx
  _QWORD *v39; // rdx
  __int64 *v40; // rbx
  __int64 v41; // rax
  ULONG v42; // r13d
  signed __int64 v43; // rcx
  int *v44; // rdx
  int v45; // edx
  signed __int64 *v46; // r8
  signed __int64 v47; // r9
  signed __int64 v48; // r8
  _QWORD *v49; // r15
  __int64 v50; // rdx
  BOOLEAN v51; // [rsp+51h] [rbp-177h]
  _WORD Timeout[7]; // [rsp+52h] [rbp-176h] BYREF
  __int64 v53; // [rsp+60h] [rbp-168h]
  __int64 v54; // [rsp+68h] [rbp-160h]
  ULONG v55; // [rsp+70h] [rbp-158h]
  ULONG Length[2]; // [rsp+78h] [rbp-150h]
  LARGE_INTEGER v57; // [rsp+80h] [rbp-148h] BYREF
  int v58; // [rsp+88h] [rbp-140h]
  int v59; // [rsp+8Ch] [rbp-13Ch]
  PVOID v60; // [rsp+90h] [rbp-138h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp-130h] BYREF
  PVOID Src; // [rsp+A0h] [rbp-128h] BYREF
  unsigned int v63; // [rsp+A8h] [rbp-120h]
  int v64; // [rsp+ACh] [rbp-11Ch]
  PVOID v65; // [rsp+B0h] [rbp-118h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+B8h] [rbp-110h] BYREF
  PFILE_OBJECT FileObject; // [rsp+C0h] [rbp-108h] BYREF
  ULONG DeleteCount; // [rsp+C8h] [rbp-100h] BYREF
  int v69; // [rsp+CCh] [rbp-FCh]
  ULONG v70; // [rsp+D0h] [rbp-F8h]
  ULONG v71; // [rsp+D4h] [rbp-F4h]
  CLFS_LSN *plsn1; // [rsp+D8h] [rbp-F0h]
  __int64 v73; // [rsp+E0h] [rbp-E8h]
  PVOID v74[2]; // [rsp+E8h] [rbp-E0h] BYREF
  __int64 v75; // [rsp+F8h] [rbp-D0h]
  __int64 v76; // [rsp+100h] [rbp-C8h]
  __int64 FileInformation; // [rsp+108h] [rbp-C0h] BYREF
  PVOID RestartKey; // [rsp+110h] [rbp-B8h] BYREF
  __int64 v79; // [rsp+118h] [rbp-B0h]
  int v80; // [rsp+120h] [rbp-A8h]
  _QWORD v81[4]; // [rsp+128h] [rbp-A0h] BYREF
  __int128 MatchData; // [rsp+148h] [rbp-80h] BYREF
  __int128 v83; // [rsp+158h] [rbp-70h]
  __int128 v84; // [rsp+168h] [rbp-60h]
  int v85; // [rsp+178h] [rbp-50h]

  plsn1 = a4;
  v79 = a2;
  v76 = a1;
  v81[0] = 0LL;
  FileObject = 0LL;
  Src = 0LL;
  v65 = 0LL;
  Bcb = 0LL;
  v60 = 0LL;
  v74[0] = 0LL;
  v59 = 0;
  v51 = 0;
  LOBYTE(Timeout[0]) = 0;
  v7 = 0LL;
  v54 = 0LL;
  v73 = *(_QWORD *)(a2 + 208);
  v81[1] = v73;
  v8 = v73 + 280;
  v74[1] = (PVOID)(v73 + 280);
  DeleteCount = 0;
  RestartKey = 0LL;
  v57.QuadPart = 0LL;
  *(_QWORD *)&Timeout[3] = 0LL;
  v53 = 0LL;
  v9 = *(unsigned int *)(a3 + 112);
  v69 = *(_DWORD *)(a3 + 112);
  v10 = 0LL;
  v55 = 0;
  v71 = 0;
  MatchData = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0;
  v58 = 0;
  HIBYTE(Timeout[1]) = 0;
  v80 = TxfOpenFileCheckId(
          a1,
          a2,
          a3,
          (int)a3 + 80,
          a3 + 96,
          2,
          0,
          (__int64)&Timeout[1] + 1,
          (__int64)v81,
          (__int64)&FileObject);
  if ( v80 < 0 )
    goto LABEL_113;
  v7 = *((_QWORD *)FileObject + 3);
  v54 = v7;
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  v11 = *(const CLFS_LSN **)(v7 + 184);
  if ( HIBYTE(Timeout[1]) )
  {
    if ( !ClfsLsnLess(a4, v11 + 30) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x3174FBu);
      goto LABEL_6;
    }
    goto LABEL_113;
  }
  if ( ClfsLsnLess(a4, v11 + 32) )
    goto LABEL_113;
  TxfRebuildTxfStructuresForRecovery(a1, v7, v79, 0LL);
  v12 = *(_QWORD *)(v7 + 528);
  v53 = *(_QWORD *)(v12 + 56);
  if ( !*(_QWORD *)(v12 + 88) )
    *(_QWORD *)(v12 + 88) = v7;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 184), 0);
  if ( (*(_DWORD *)(a3 + 120) & 1) == 0 && *(_QWORD *)(v7 + 32) < v9 + *(_QWORD *)(a3 + 104) )
  {
    if ( ClfsLsnLess(plsn1, (const CLFS_LSN *)(*(_QWORD *)(v7 + 184) + 240LL)) )
    {
      v14 = *(_QWORD *)(a3 + 104);
      v15 = *(_QWORD *)(v7 + 32);
      if ( v14 >= v15 )
        goto LABEL_113;
      if ( v14 + v9 > v15 )
      {
        LODWORD(v9) = v15 - v14;
        v69 = v15 - v14;
      }
    }
    if ( *(_QWORD *)(v7 + 32) < (signed __int64)(*(_QWORD *)(a3 + 104) + (unsigned int)v9) )
    {
      FileInformation = *(_QWORD *)(a3 + 104) + (unsigned int)v9;
      v16 = IoSetInformation(FileObject, FileEndOfFileInformation, 8u, &FileInformation);
      if ( *(_DWORD *)(a1 + 20) == -1073741432 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000188, 0x440F71u);
        ExRaiseStatus(*(_DWORD *)(a1 + 20));
      }
      if ( v16 )
      {
        if ( NtfsStatusDebugFlags
          && (((v16 - 294) & 0xFFFFFFFA) != 0 || v16 == 295)
          && v16 < 0xFFFFFFED
          && v16 != -1073741608
          && v16 != -1073741802
          && v16 != -1073741807
          && v16 + 2147483643 > 1
          && v16 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v16, 0x317584u);
        }
        ExRaiseStatus(v16);
      }
    }
  }
  LOBYTE(v13) = 1;
  v59 = (unsigned __int8)NtfsAcquireScbPagingResourceExclusive(a1, v7, v13);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v8 + 88), 1u);
  LOBYTE(Timeout[0]) = 1;
  v51 = NtfsAcquireScbPagingResourceShared(a1, *(_QWORD *)v8);
  v63 = 0;
  for ( i = 0; ; ++i )
  {
    v63 = i;
    if ( i >= 2 )
      break;
    v18 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v18 || v18 == *(_QWORD *)(*(_QWORD *)v8 + 184LL) )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(*(_QWORD *)v8 + 184LL);
      break;
    }
  }
  NtfsCreateInternalAttributeStream(a1, v7, 0, 0, 0LL, 0LL);
  if ( (*(_BYTE *)a3 & 2) == 0 || (*(_BYTE *)(a3 + 158) & 2) == 0 )
  {
LABEL_76:
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      goto LABEL_113;
    v34 = v73;
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v73 + 24) + 856LL), Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 136LL), 1u);
    if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 120LL)) )
    {
      *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 120LL) = *plsn1;
      v35 = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 104LL;
      v36 = *(_QWORD *)v35;
      v37 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 112LL);
      if ( *(_QWORD *)(*(_QWORD *)v35 + 8LL) != v35
        || *v37 != v35
        || (*v37 = v36,
            *(_QWORD *)(v36 + 8) = v37,
            v38 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 104LL),
            v39 = *(_QWORD **)(v34 + 640),
            *v39 != v34 + 632) )
      {
        __fastfail(3u);
      }
      *v38 = v34 + 632;
      v38[1] = v39;
      *v39 = v38;
      *(_QWORD *)(v34 + 640) = v38;
    }
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v34 + 24) + 856LL), 0);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) + 136LL));
    v58 = 0;
    *(_DWORD *)(*(_QWORD *)(v7 + 528) + 24LL) = *(_DWORD *)(*(_QWORD *)(v7 + 528) + 24LL);
    v40 = (__int64 *)(a3 + 104);
    if ( *(_QWORD *)(a3 + 104) > *(_QWORD *)(v7 + 40) )
    {
      if ( !(unsigned __int8)NtfsZeroData(a1, v7, *(_QWORD *)(v7 + 280)) )
      {
        *(_DWORD *)(*(_QWORD *)(v7 + 528) + 24LL) = *(_DWORD *)(*(_QWORD *)(v7 + 528) + 24LL);
        *(_QWORD *)(*(_QWORD *)(v7 + 528) + 96LL) = *(_QWORD *)(v7 + 40);
        *(_QWORD *)(*(_QWORD *)(v7 + 528) + 104LL) = *(_QWORD *)(v7 + 32);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3241886LL);
      }
      *(_QWORD *)(*(_QWORD *)(v7 + 528) + 96LL) = *(_QWORD *)(v7 + 40);
      *(_QWORD *)(*(_QWORD *)(v7 + 528) + 104LL) = *(_QWORD *)(v7 + 32);
    }
    v75 = (unsigned int)v9;
    v41 = *v40;
    if ( ((*v40 ^ (*v40 + (unsigned int)v9 - 1LL)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    {
      v10 = 0x40000 - ((unsigned int)v41 & 0x3FFFF);
      v55 = 0x40000 - (v41 & 0x3FFFF);
      v71 = v55;
      CcPreparePinWrite(*(PFILE_OBJECT *)(v7 + 280), (PLARGE_INTEGER)(a3 + 104), v55, 0, 0x43u, v74, &Src);
      memmove(Src, (const void *)(a3 + *(unsigned int *)(a3 + 116)), (unsigned int)v10);
    }
    *(_QWORD *)&Timeout[3] = v10 + *v40;
    v42 = v9 - v55;
    CcPreparePinWrite(*(PFILE_OBJECT *)(v7 + 280), (PLARGE_INTEGER)&Timeout[3], v42, 0, 0x43u, &v60, &Src);
    memmove(Src, (const void *)(a3 + v10 + *(unsigned int *)(a3 + 116)), v42);
    v43 = *(_QWORD *)(a3 + 104) + v75;
    *(_QWORD *)Length = v43;
    if ( *(_QWORD *)(v7 + 40) >= v43 )
      goto LABEL_112;
    v44 = (int *)(v7 + 200);
    if ( _bittest((const signed __int32 *)(v7 + 200), 9u) )
    {
      v7 = v54;
      v43 = *(_QWORD *)Length;
    }
    v45 = *v44;
    if ( (v45 & 0x20000) != 0 )
    {
      v46 = (signed __int64 *)(v7 + 464);
      v47 = *(_QWORD *)(v7 + 464);
      if ( v47 < v43 )
      {
        if ( (v45 & 0x200) == 0 )
        {
LABEL_110:
          *v46 = v43;
          goto LABEL_111;
        }
LABEL_109:
        v7 = v54;
        v43 = *(_QWORD *)Length;
        goto LABEL_110;
      }
      if ( *(_QWORD *)(v7 + 40) > v43 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v7 + 288) + 16LL) )
        {
          if ( v43 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v45 & 0x200) != 0 && v47 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v7 = v54;
              v43 = *(_QWORD *)Length;
            }
            *(_QWORD *)(v7 + 464) = v43;
          }
          else
          {
            v48 = (v43 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v48 < v47 )
            {
              if ( (v45 & 0x200) != 0 )
              {
                v7 = v54;
                v43 = *(_QWORD *)Length;
              }
              *(_QWORD *)(v7 + 464) = v48;
            }
          }
          goto LABEL_111;
        }
        if ( (v45 & 0x200) == 0 || v47 == v43 )
          goto LABEL_110;
        goto LABEL_109;
      }
    }
LABEL_111:
    *(_QWORD *)(v7 + 40) = v43;
    *(_QWORD *)(*(_QWORD *)(v7 + 528) + 96LL) = *(_QWORD *)(v7 + 40);
    *(_QWORD *)(*(_QWORD *)(v7 + 528) + 104LL) = *(_QWORD *)(v7 + 32);
    *(_DWORD *)(*(_QWORD *)(v7 + 528) + 24LL) = *(_DWORD *)(*(_QWORD *)(v7 + 528) + 24LL);
LABEL_112:
    NtfsCheckpointCurrentTransaction(a1);
    goto LABEL_113;
  }
  v75 = *(_QWORD *)(a3 + 136) << 12;
  v81[2] = v75;
  v19 = v73;
  while ( *(unsigned int *)(v8 + 24) < *(_QWORD *)(a3 + 136) + (unsigned __int64)*(unsigned int *)(a3 + 152) )
    TxfExtendTopsStream(a1, v19, *(_DWORD *)(v8 + 40) + 64);
  v20 = *(_DWORD *)(a3 + 160);
  v64 = v20;
  v57.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  while ( 1 )
  {
    *(_QWORD *)&MatchData = (unsigned __int64)v57.QuadPart >> 12;
    DWORD2(v83) = (unsigned int)(v20 + 4095) >> 12;
    RestartKey = 0LL;
    v21 = v53;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v53 + 256));
    v22 = RtlEnumerateGenericTableLikeADirectory(
            (PRTL_AVL_TABLE)(v21 + 152),
            (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
            &MatchData,
            0,
            &RestartKey,
            &DeleteCount,
            &MatchData);
    v81[3] = v22;
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v53 + 256));
    if ( !v22 )
      break;
    if ( *(_QWORD *)v22 > (unsigned __int64)MatchData )
    {
      v24 = (*v22 << 12) - v57.LowPart;
      goto LABEL_51;
    }
    v23 = (unsigned int)v22[6] + *(_QWORD *)v22;
    if ( v23 >= (unsigned __int64)MatchData + DWORD2(v83) )
      goto LABEL_75;
    v57.QuadPart = v23 << 12;
    v20 = *(_DWORD *)(a3 + 160) + (*(_DWORD *)(a3 + 128) << 12) - ((_DWORD)v23 << 12);
LABEL_74:
    v64 = v20;
    if ( !v20 )
    {
LABEL_75:
      v10 = v55;
      goto LABEL_76;
    }
  }
  v24 = v20;
LABEL_51:
  v70 = v24;
  if ( !v24 )
  {
LABEL_73:
    v20 -= v24;
    goto LABEL_74;
  }
  FileOffset.QuadPart = 0LL;
  HIBYTE(Timeout[2]) = 0;
  Length[0] = (v24 + 4095) & 0xFFFFF000;
  FileOffset.QuadPart = v57.QuadPart - (*(_QWORD *)(a3 + 128) << 12) + v75;
  if ( FileOffset.QuadPart + Length[0] <= *(_QWORD *)(*(_QWORD *)v8 + 40LL) )
  {
    CcMapData(*(PFILE_OBJECT *)(*(_QWORD *)v8 + 280LL), &FileOffset, (v24 + 4095) & 0xFFFFF000, 0x41u, &Bcb, &v65);
    LOBYTE(Timeout[1]) = 1;
    LOBYTE(Timeout[2]) = 1;
    *(_QWORD *)&Timeout[3] = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    while ( v25 < v24 )
    {
      if ( *((unsigned __int8 *)v65 + v27) != *(_WORD *)(a3 + 156) )
      {
        LOBYTE(Timeout[1]) = 0;
        if ( *(_QWORD *)(v7 + 40) < v57.QuadPart + (unsigned __int64)v24 )
          goto LABEL_113;
        CcPinMappedData(*(PFILE_OBJECT *)(*(_QWORD *)v8 + 280LL), &FileOffset, Length[0], 3u, &Bcb);
        CcMapData(*(PFILE_OBJECT *)(v7 + 280), &v57, v24, 0x41u, &v60, &Src);
        *(_QWORD *)&Timeout[3] = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        while ( v28 < v24 )
        {
          v28 = v29 + 512;
          *(_QWORD *)&Timeout[3] = v29 + 512;
          v29 += 512LL;
        }
        memmove(v65, Src, v24);
        CcUnpinData(v60);
        v60 = 0LL;
        *(_QWORD *)&Timeout[3] = 0LL;
        v30 = 0LL;
        v31 = 0LL;
        while ( v30 < Length[0] )
        {
          *(_WORD *)((char *)v65 + v31) = *(_WORD *)(a3 + 156);
          v30 = *(_QWORD *)&Timeout[3] + 512LL;
          v31 = *(_QWORD *)&Timeout[3] + 512LL;
          *(_QWORD *)&Timeout[3] += 512LL;
        }
        LOBYTE(Timeout[2]) = 0;
        break;
      }
      v25 = v26 + 512;
      v27 = v26 + 512;
      *(_QWORD *)&Timeout[3] = v26 + 512;
      v26 += 512LL;
    }
    CcUnpinData(Bcb);
    Bcb = 0LL;
    *(_QWORD *)&MatchData = (unsigned __int64)v57.QuadPart >> 12;
    DWORD2(v83) = Length[0] >> 12;
    *((_QWORD *)&MatchData + 1) = (unsigned int)((unsigned __int64)FileOffset.QuadPart >> 12);
    LODWORD(v84) = v24;
    WORD6(v83) = *(_WORD *)(a3 + 156);
    BYTE14(v83) = 4;
    TxfDirectlyAllocateTopsRange(
      *(_QWORD *)(v79 + 208),
      v53,
      (unsigned __int64)FileOffset.QuadPart >> 12,
      Length[0] >> 12,
      1);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v53 + 256));
    inserted = (CLFS_LSN *)RtlInsertElementGenericTableAvl(
                             (PRTL_AVL_TABLE)(v53 + 152),
                             &MatchData,
                             16 * (DWORD2(v83) - 1) + 52,
                             (PBOOLEAN)&Timeout[2] + 1);
    v33 = (char *)&inserted[3].ullOffset + 6;
    if ( LOBYTE(Timeout[1]) )
    {
      inserted[2] = CLFS_LSN_INVALID_EXT;
      *v33 |= 0x20u;
    }
    else
    {
      inserted[2] = *plsn1;
    }
    *v33 |= 1u;
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v53 + 256));
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TxfFlushUndoPriorToDiskWrite)(
        a1,
        FileObject,
        (LARGE_INTEGER)v57.QuadPart,
        v24);
    goto LABEL_73;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x317661u);
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 30306, "Status", -1073741566);
LABEL_6:
  v7 = v54;
LABEL_113:
  *(_QWORD *)(a1 + 392) = 0LL;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v60 )
    CcUnpinData(v60);
  if ( v74[0] )
    CcUnpinData(v74[0]);
  if ( v59 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 16));
  if ( v51 )
  {
    v49 = (_QWORD *)(a1 + 40);
    v50 = 2LL;
    do
    {
      if ( *v49 == *(_QWORD *)(*(_QWORD *)v8 + 184LL) )
        *v49 = 0LL;
      ++v49;
      --v50;
    }
    while ( v50 );
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v8 + 16LL));
  }
  if ( LOBYTE(Timeout[0]) )
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 88));
}
