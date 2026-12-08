/*
 * XREFs of TxfReadVersion
 * Callers:
 *     NtfsCommonRead
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     memset
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireScbPagingResourceShared
 *     NtfsMapUserBuffer
 *     NtfsReleasePagingResourcePriv
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceBackupAttributeForTxfVscb
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept
 *     TxfReferenceBackupAttributeForTxfVscb
 *     TxfReplaceDisplacedBytes
 */

void __fastcall TxfReadVersion(
        _LIST_ENTRY *a1,
        __int64 a2,
        _FILE_OBJECT *a3,
        __int64 a4,
        __int64 a5,
        ULONG Length,
        unsigned int a7)
{
  __int64 v7; // rbx
  _FILE_OBJECT *v8; // rsi
  __int64 v9; // r14
  ULONG v11; // r12d
  _QWORD *FsContext; // rdi
  __int64 v13; // rax
  _FILE_OBJECT *v14; // r15
  char *v15; // r10
  __int64 v16; // r11
  __int64 v17; // r8
  LARGE_INTEGER v18; // rcx
  signed __int64 v19; // rdx
  ULONG v20; // edi
  LARGE_INTEGER v21; // rdx
  ULONG LowPart; // r11d
  LARGE_INTEGER v23; // r8
  LARGE_INTEGER v24; // rbx
  __int16 v25; // r9
  __int16 v26; // si
  unsigned __int64 v27; // r10
  __int64 v28; // rsi
  _DWORD *v29; // rbx
  ULONG v30; // esi
  PFILE_OBJECT v31; // rbx
  _ERESOURCE *v32; // rcx
  __int64 v33; // rcx
  signed int v34; // edx
  LARGE_INTEGER v35; // rcx
  ULONG v36; // edi
  LARGE_INTEGER v37; // rdx
  ULONG v38; // r15d
  __int64 v39; // r14
  ULONG i; // r9d
  _DWORD *v41; // rbx
  bool v42; // zf
  ULONG v43; // r12d
  ULONG v44; // edi
  unsigned __int64 v45; // rcx
  LARGE_INTEGER v46; // rsi
  ULONG v47; // edi
  LARGE_INTEGER v48; // r8
  ULONG v49; // r12d
  __int64 *v50; // rbx
  __int64 j; // rcx
  __int64 v52; // rdx
  unsigned int *v53; // rbx
  unsigned int v54; // edx
  unsigned int v55; // edx
  unsigned int *v56; // rcx
  BOOLEAN v57; // [rsp+40h] [rbp-138h]
  char v58; // [rsp+41h] [rbp-137h]
  ULONG v59; // [rsp+44h] [rbp-134h]
  LARGE_INTEGER FileOffset; // [rsp+48h] [rbp-130h] BYREF
  __int64 *v61; // [rsp+50h] [rbp-128h]
  ULONG v62; // [rsp+58h] [rbp-120h]
  __int64 v63; // [rsp+60h] [rbp-118h]
  PFILE_OBJECT v64; // [rsp+68h] [rbp-110h]
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp-108h] BYREF
  ULONG DeleteCount; // [rsp+78h] [rbp-100h] BYREF
  PVOID v67; // [rsp+80h] [rbp-F8h]
  int v68; // [rsp+88h] [rbp-F0h]
  unsigned int v69; // [rsp+8Ch] [rbp-ECh]
  ULONG v70; // [rsp+90h] [rbp-E8h]
  _DWORD Size[3]; // [rsp+94h] [rbp-E4h]
  PVOID RestartKey; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v73; // [rsp+A8h] [rbp-D0h]
  LARGE_INTEGER v74; // [rsp+B0h] [rbp-C8h]
  __int64 v75; // [rsp+B8h] [rbp-C0h]
  char *v76; // [rsp+C0h] [rbp-B8h]
  __int64 v77; // [rsp+C8h] [rbp-B0h]
  LARGE_INTEGER v78; // [rsp+D0h] [rbp-A8h] BYREF
  ULONG v79; // [rsp+D8h] [rbp-A0h]
  _DWORD *v80; // [rsp+E0h] [rbp-98h]
  __int64 v81; // [rsp+E8h] [rbp-90h]
  char *v82; // [rsp+F0h] [rbp-88h]
  _LIST_ENTRY *v83; // [rsp+F8h] [rbp-80h]
  __int128 MatchData; // [rsp+100h] [rbp-78h] BYREF
  __int128 v85; // [rsp+110h] [rbp-68h]
  __int128 v86; // [rsp+120h] [rbp-58h]
  int v87; // [rsp+130h] [rbp-48h]

  v7 = a4;
  v8 = a3;
  v9 = a2;
  v73 = a2;
  v83 = a1;
  *(_QWORD *)&Size[1] = a5;
  v11 = Length;
  v70 = Length;
  DeleteCount = 0;
  MatchData = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v87 = 0;
  RestartKey = 0LL;
  FileOffset.QuadPart = 0LL;
  Size[0] = 0;
  FsContext = a3->FsContext;
  v13 = *(_QWORD *)(FsContext[23] + 320LL);
  v63 = a4;
  v61 = (__int64 *)(v13 + 280);
  v64 = 0LL;
  v77 = 0LL;
  v76 = (char *)NtfsMapUserBuffer((PIRP)a2, 1073741840);
  if ( *(_QWORD *)(v9 + 8) )
  {
    v58 = 0;
  }
  else
  {
    v58 = *(_BYTE *)(v9 + 64);
  }
  if ( (*(_DWORD *)(FsContext[66] + 24LL) & 0x1000) != 0 )
  {
    TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept((__int64)a1, (__int64)FsContext, a7);
  }
  if ( !a7 )
  {
    v8 = (_FILE_OBJECT *)FsContext[35];
  }
  FileObject = v8;
  while ( !TxfReferenceBackupAttributeForTxfVscb(v7, &FileObject) )
  {
    v7 = *(_QWORD *)(v7 + 40);
    if ( !v7 )
    {
      goto LABEL_10;
    }
  }
  a7 = 0;
  v77 = v7;
LABEL_10:
  v14 = FileObject;
  v15 = (char *)FileObject->FsContext;
  FileObject = (PFILE_OBJECT)v15;
  v82 = v15;
  v16 = v63;
  v17 = *(_QWORD *)(v63 + 264);
  v18 = **(LARGE_INTEGER **)&Size[1];
  v19 = *(_QWORD *)(v17 + 16);
  if ( **(_QWORD **)&Size[1] >= v19 )
  {
    v44 = Length;
    v43 = 0;
    goto LABEL_90;
  }
  if ( v18.QuadPart + Length > v19 )
  {
    Size[0] = Length + **(_DWORD **)&Size[1] - *(_DWORD *)(v17 + 16);
    v11 = Length - Size[0];
    v70 = Length - Size[0];
    v9 = v73;
  }
  if ( a7 )
  {
    goto LABEL_29;
  }
  FileOffset = v18;
  v20 = v11;
  v21 = v18;
  LowPart = v18.LowPart;
  v23 = v18;
  v24 = v18;
  v25 = v18.LowPart;
  v26 = v18.LowPart;
  do
  {
    v27 = *((_QWORD *)v15 + 4);
    if ( v18.QuadPart + (unsigned __int64)v20 <= v27 )
    {
      goto LABEL_16;
    }
    if ( v21.QuadPart >= v27 )
    {
      break;
    }
    v20 = v27 - LowPart;
    v23 = v24;
    v25 = v26;
LABEL_16:
    *(_QWORD *)&MatchData = (unsigned __int64)v23.QuadPart >> 12;
    DWORD2(v85) = ((v25 & 0xFFF) + 4095LL + (unsigned __int64)v20) >> 12;
    RestartKey = 0LL;
    v28 = v63;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v63 + 256));
    if ( (*(_DWORD *)(v28 + 8) & 0x800) != 0 )
    {
      v29 = 0LL;
    }
    else
    {
      v29 = RtlEnumerateGenericTableLikeADirectory(
              (PRTL_AVL_TABLE)(v28 + 152),
              (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
              &MatchData,
              0,
              &RestartKey,
              &DeleteCount,
              &MatchData);
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v28 + 256));
    v30 = v20;
    if ( !v29 )
    {
      goto LABEL_19;
    }
    if ( *(_QWORD *)v29 > (unsigned __int64)MatchData )
    {
      v30 = (*v29 << 12) - FileOffset.LowPart;
LABEL_19:
      if ( !v64 )
      {
        v31 = FileObject;
        v32 = *(_ERESOURCE **)(FileObject->IrpListLock + 112);
        if ( v32 )
        {
          if ( !ExIsResourceAcquiredSharedLite(v32) )
          {
            NtfsAcquirePagingResourceExclusive((__int64)a1, v31->IrpListLock, 1u);
            v64 = v31;
          }
        }
      }
      CcCopyReadEx(
        v14,
        &FileOffset,
        v30,
        1u,
        &v76[FileOffset.LowPart - **(_DWORD **)&Size[1]],
        (PIO_STATUS_BLOCK)(v9 + 48),
        *(PETHREAD *)(v9 + 152));
      v34 = *(_DWORD *)(v9 + 48);
      if ( v34 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v34 < 0xFFFFFFED
          && v34 != -1073741802
          && v34 != -1073741807
          && (unsigned int)(v34 + 2147483643) > 1
          && v34 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v34, 0x341531u);
        }
        ExRaiseStatus(*(_DWORD *)(v9 + 48));
      }
      if ( v64 )
      {
        NtfsReleasePagingResourcePriv(v33, v64->IrpListLock);
        v64 = 0LL;
      }
      v18.QuadPart = FileOffset.QuadPart + v30;
      FileOffset = v18;
      v20 -= v30;
      goto LABEL_27;
    }
    v45 = (unsigned int)v29[6] + *(_QWORD *)v29;
    if ( v45 >= (unsigned __int64)MatchData + DWORD2(v85) )
    {
      break;
    }
    v18.QuadPart = v45 << 12;
    FileOffset = v18;
    v20 = v11 + **(_DWORD **)&Size[1] - v18.LowPart;
LABEL_27:
    v21 = v18;
    LowPart = v18.LowPart;
    v23 = v18;
    v24 = v18;
    v25 = v18.LowPart;
    v26 = v18.LowPart;
    v15 = (char *)FileObject;
  }
  while ( v20 );
  v16 = v63;
LABEL_29:
  v35 = **(LARGE_INTEGER **)&Size[1];
  FileOffset = v35;
  v36 = v11;
  v59 = v11;
  v37 = v35;
  do
  {
    v38 = v36;
    if ( ((v37.QuadPart ^ (v36 + v35.QuadPart - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    {
      v38 = 0x40000 - (FileOffset.LowPart & 0x3FFFF);
    }
    v75 = 0LL;
    v39 = v16;
    do
    {
      *(_QWORD *)&MatchData = (unsigned __int64)FileOffset.QuadPart >> 12;
      DWORD2(v85) = (v38 + 4095LL + (unsigned __int64)(FileOffset.LowPart & 0xFFF)) >> 12;
      RestartKey = 0LL;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(v39 + 256));
      for ( i = 0; (*(_DWORD *)(v39 + 8) & 0x800) == 0; i = 1 )
      {
        v41 = RtlEnumerateGenericTableLikeADirectory(
                (PRTL_AVL_TABLE)(v39 + 152),
                (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                &MatchData,
                i,
                &RestartKey,
                &DeleteCount,
                &MatchData);
        v80 = v41;
        if ( !v41 )
        {
          break;
        }
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v39 + 256));
        v46.QuadPart = *(_QWORD *)v41 << 12;
        v74 = v46;
        v47 = v41[6] << 12;
        v62 = v47;
        v48 = v46;
        if ( FileOffset.QuadPart > (unsigned __int64)v46.QuadPart )
        {
          v47 += v46.LowPart - FileOffset.LowPart;
          v62 = v47;
          v46 = FileOffset;
          v74 = FileOffset;
          v48 = FileOffset;
        }
        if ( FileOffset.QuadPart + (unsigned __int64)v38 < v48.QuadPart + (unsigned __int64)v47 )
        {
          v47 = v38 + FileOffset.LowPart - v48.LowPart;
          v62 = v47;
        }
        do
        {
          v78.QuadPart = 0LL;
          v49 = 4096 - (v46.LowPart & 0xFFF);
          LODWORD(v67) = v49;
          if ( v49 > v47 )
          {
            v49 = v47;
          }
          LODWORD(v67) = v49;
          v81 = 1LL << (((unsigned __int64)v46.QuadPart >> 12) & 0x3F);
          if ( (v81 & v75) == 0 )
          {
            v67 = &v76[v46.LowPart - **(_DWORD **)&Size[1]];
            v74.QuadPart = v46.LowPart - ((unsigned int)*(_QWORD *)v41 << 12);
            v79 = v74.LowPart;
            v78.QuadPart = v74.QuadPart + (*((_QWORD *)v41 + 1) << 12);
            v50 = v61;
            v57 = NtfsAcquireScbPagingResourceShared((__int64)a1, *v61);
            if ( a1 )
            {
              v68 = 0;
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v68 = j;
                if ( (unsigned int)j >= 2 )
                {
                  break;
                }
                v52 = *((_QWORD *)&a1[2].Blink + j);
                if ( !v52 || v52 == *(_QWORD *)(*v50 + 184) )
                {
                  *((_QWORD *)&a1[2].Blink + (unsigned int)j) = *(_QWORD *)(*v50 + 184);
                  break;
                }
              }
            }
            v53 = (unsigned int *)(v73 + 48);
            CcCopyReadEx(
              *(PFILE_OBJECT *)(*v61 + 280),
              &v78,
              v49,
              1u,
              v67,
              (PIO_STATUS_BLOCK)(v73 + 48),
              *(PETHREAD *)(v73 + 152));
            v54 = *v53;
            if ( (*v53 & 0x80000000) != 0 )
            {
              if ( NtfsStatusDebugFlags
                && v54 < 0xFFFFFFED
                && v54 != -1073741802
                && v54 != -1073741807
                && v54 + 2147483643 > 1
                && v54 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v54, 0x341692u);
              }
              ExRaiseStatus(*(_DWORD *)(v73 + 48));
            }
            if ( v57 )
            {
              if ( a1 )
              {
                v55 = 0;
                v69 = 0;
                while ( v55 < 2 )
                {
                  if ( *((_QWORD *)&a1[2].Blink + v55) == *(_QWORD *)(*v61 + 184) )
                  {
                    *((_QWORD *)&a1[2].Blink + v55) = 0LL;
                  }
                  v69 = ++v55;
                }
              }
              ExReleaseResourceLite(*(PERESOURCE *)(*v61 + 16));
            }
            v41 = v80;
            TxfReplaceDisplacedBytes(v67, v58, v74.LowPart & 0xFFF, v49, (__int64)v80 + 16 * (v74.LowPart >> 12) + 36);
            v75 |= v81;
          }
          v46.QuadPart += v49;
          v74 = v46;
          v47 -= v49;
          v62 = v47;
        }
        while ( v47 );
        DWORD2(v85) += MatchData - *v41;
        *(_QWORD *)&MatchData = *(_QWORD *)v41;
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v39 + 256));
      }
      ExReleaseFastMutex(*(PFAST_MUTEX *)(v39 + 256));
      if ( *(_QWORD *)(v39 + 112) )
      {
        break;
      }
      v39 = *(_QWORD *)(v39 + 40);
    }
    while ( v39 );
    v35.QuadPart = FileOffset.QuadPart + v38;
    FileOffset = v35;
    v42 = v59 == v38;
    v36 = v59 - v38;
    v59 -= v38;
    v37 = v35;
    v16 = v63;
  }
  while ( !v42 );
  v43 = v70;
  v44 = Size[0];
  v9 = v73;
  v15 = (char *)FileObject;
LABEL_90:
  v56 = (unsigned int *)(v15 + 200);
  if ( (*((_DWORD *)v15 + 50) & 0x400000) != 0 )
  {
    *((_QWORD *)v15 + 63) = 0LL;
    ClearFlagInterlocked(v56, 0x400000);
  }
  if ( v64 )
  {
    NtfsReleasePagingResourcePriv((__int64)v56, v64->IrpListLock);
  }
  if ( v77 )
  {
    TxfDereferenceBackupAttributeForTxfVscb(v77);
  }
  if ( v44 )
  {
    memset(&v76[v43], 0, v44);
  }
  *(_DWORD *)(v9 + 48) = 0;
  *(_QWORD *)(v9 + 56) = v43 + v44;
}
