/*
 * XREFs of TxfReadVersion @ 0x14026F6C0
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsMapUserBuffer @ 0x140026370 (NtfsMapUserBuffer.c)
 *     TxfReferenceBackupAttributeForTxfVscb @ 0x140039C40 (TxfReferenceBackupAttributeForTxfVscb.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x140042C8C (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     TxfDereferenceBackupAttributeForTxfVscb @ 0x1400545CC (TxfDereferenceBackupAttributeForTxfVscb.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1400BBF74 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfReplaceDisplacedBytes @ 0x140111404 (TxfReplaceDisplacedBytes.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBB40 (NtfsAcquirePagingResourceExclusive.c)
 */

void __fastcall TxfReadVersion(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, unsigned int a6, int a7)
{
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // r14
  unsigned int v11; // r12d
  _QWORD *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // r15
  __int64 v15; // r10
  __int64 v16; // r11
  __int64 v17; // r8
  unsigned __int64 v18; // rcx
  signed __int64 v19; // rdx
  unsigned int v20; // edi
  unsigned __int64 v21; // rdx
  int v22; // r11d
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rbx
  __int16 v25; // r9
  __int16 v26; // si
  unsigned __int64 v27; // r10
  __int64 v28; // rsi
  _DWORD *v29; // rbx
  __int64 v30; // r9
  unsigned int v31; // esi
  __int64 v32; // rbx
  struct _ERESOURCE *v33; // rcx
  __int64 v34; // rcx
  signed int v35; // edx
  unsigned __int64 v36; // rcx
  unsigned int v37; // edi
  unsigned __int64 v38; // rdx
  unsigned int v39; // r15d
  __int64 v40; // r14
  ULONG i; // r9d
  _DWORD *v42; // rbx
  bool v43; // zf
  unsigned int v44; // r12d
  unsigned int v45; // edi
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // rsi
  unsigned int v48; // edi
  unsigned __int64 v49; // r8
  unsigned int v50; // r12d
  __int64 *v51; // rbx
  __int64 v52; // r9
  __int64 j; // rcx
  __int64 v54; // rdx
  unsigned int *v55; // rbx
  unsigned int v56; // edx
  unsigned int v57; // edx
  unsigned int *v58; // rcx
  BOOLEAN v59; // [rsp+40h] [rbp-138h]
  char v60; // [rsp+41h] [rbp-137h]
  unsigned int v61; // [rsp+44h] [rbp-134h]
  unsigned __int64 v62; // [rsp+48h] [rbp-130h] BYREF
  __int64 *v63; // [rsp+50h] [rbp-128h]
  unsigned int v64; // [rsp+58h] [rbp-120h]
  __int64 v65; // [rsp+60h] [rbp-118h]
  __int64 v66; // [rsp+68h] [rbp-110h]
  __int64 v67; // [rsp+70h] [rbp-108h] BYREF
  ULONG DeleteCount; // [rsp+78h] [rbp-100h] BYREF
  char *v69; // [rsp+80h] [rbp-F8h]
  int v70; // [rsp+88h] [rbp-F0h]
  unsigned int v71; // [rsp+8Ch] [rbp-ECh]
  unsigned int v72; // [rsp+90h] [rbp-E8h]
  _DWORD Size[3]; // [rsp+94h] [rbp-E4h]
  PVOID RestartKey; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v75; // [rsp+A8h] [rbp-D0h]
  unsigned __int64 v76; // [rsp+B0h] [rbp-C8h]
  __int64 v77; // [rsp+B8h] [rbp-C0h]
  char *v78; // [rsp+C0h] [rbp-B8h]
  __int64 v79; // [rsp+C8h] [rbp-B0h]
  unsigned __int64 v80; // [rsp+D0h] [rbp-A8h] BYREF
  int v81; // [rsp+D8h] [rbp-A0h]
  _DWORD *v82; // [rsp+E0h] [rbp-98h]
  __int64 v83; // [rsp+E8h] [rbp-90h]
  __int64 v84; // [rsp+F0h] [rbp-88h]
  __int64 v85; // [rsp+F8h] [rbp-80h]
  __int128 MatchData; // [rsp+100h] [rbp-78h] BYREF
  __int128 v87; // [rsp+110h] [rbp-68h]
  __int128 v88; // [rsp+120h] [rbp-58h]
  int v89; // [rsp+130h] [rbp-48h]

  v7 = a4;
  v8 = a3;
  v9 = a2;
  v75 = a2;
  v85 = a1;
  *(_QWORD *)&Size[1] = a5;
  v11 = a6;
  v72 = a6;
  DeleteCount = 0;
  MatchData = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v89 = 0;
  RestartKey = 0LL;
  v62 = 0LL;
  Size[0] = 0;
  v12 = *(_QWORD **)(a3 + 24);
  v13 = *(_QWORD *)(v12[23] + 320LL);
  v65 = a4;
  v63 = (__int64 *)(v13 + 280);
  v66 = 0LL;
  v79 = 0LL;
  v78 = (char *)NtfsMapUserBuffer(a2, 1073741840);
  if ( *(_QWORD *)(v9 + 8) )
    v60 = 0;
  else
    v60 = *(_BYTE *)(v9 + 64);
  if ( (*(_DWORD *)(v12[66] + 24LL) & 0x1000) != 0 )
    TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(a1, (__int64)v12);
  if ( !a7 )
    v8 = v12[35];
  v67 = v8;
  while ( !TxfReferenceBackupAttributeForTxfVscb(v7, &v67) )
  {
    v7 = *(_QWORD *)(v7 + 40);
    if ( !v7 )
      goto LABEL_10;
  }
  a7 = 0;
  v79 = v7;
LABEL_10:
  v14 = v67;
  v15 = *(_QWORD *)(v67 + 24);
  v67 = v15;
  v84 = v15;
  v16 = v65;
  v17 = *(_QWORD *)(v65 + 264);
  v18 = **(_QWORD **)&Size[1];
  v19 = *(_QWORD *)(v17 + 16);
  if ( **(_QWORD **)&Size[1] >= v19 )
  {
    v45 = a6;
    v44 = 0;
    goto LABEL_90;
  }
  if ( (__int64)(v18 + a6) > v19 )
  {
    Size[0] = a6 + **(_DWORD **)&Size[1] - *(_DWORD *)(v17 + 16);
    v11 = a6 - Size[0];
    v72 = a6 - Size[0];
    v9 = v75;
  }
  if ( a7 )
    goto LABEL_29;
  v62 = v18;
  v20 = v11;
  v21 = v18;
  v22 = v18;
  v23 = v18;
  v24 = v18;
  v25 = v18;
  v26 = v18;
  do
  {
    v27 = *(_QWORD *)(v15 + 32);
    if ( v18 + v20 <= v27 )
      goto LABEL_16;
    if ( v21 >= v27 )
      break;
    v20 = v27 - v22;
    v23 = v24;
    v25 = v26;
LABEL_16:
    *(_QWORD *)&MatchData = v23 >> 12;
    DWORD2(v87) = ((v25 & 0xFFF) + 4095LL + (unsigned __int64)v20) >> 12;
    RestartKey = 0LL;
    v28 = v65;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v65 + 256));
    if ( (*(_DWORD *)(v28 + 8) & 0x800) != 0 )
      v29 = 0LL;
    else
      v29 = RtlEnumerateGenericTableLikeADirectory(
              (PRTL_AVL_TABLE)(v28 + 152),
              (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
              &MatchData,
              0,
              &RestartKey,
              &DeleteCount,
              &MatchData);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v28 + 256));
    v31 = v20;
    if ( !v29 )
      goto LABEL_19;
    if ( *(_QWORD *)v29 > (unsigned __int64)MatchData )
    {
      v31 = (*v29 << 12) - v62;
LABEL_19:
      if ( !v66 )
      {
        v32 = v67;
        v33 = *(struct _ERESOURCE **)(*(_QWORD *)(v67 + 184) + 112LL);
        if ( v33 )
        {
          if ( !ExIsResourceAcquiredSharedLite(v33) )
          {
            NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v32 + 184), 1u);
            v66 = v32;
          }
        }
      }
      LOBYTE(v30) = 1;
      CcCopyReadEx(
        v14,
        &v62,
        v31,
        v30,
        &v78[(unsigned int)(v62 - **(_DWORD **)&Size[1])],
        v9 + 48,
        *(_QWORD *)(v9 + 152));
      v35 = *(_DWORD *)(v9 + 48);
      if ( v35 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v35 < 0xFFFFFFED
          && v35 != -1073741802
          && v35 != -1073741807
          && (unsigned int)(v35 + 2147483643) > 1
          && v35 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v35, 0x341531u);
        }
        ExRaiseStatus(*(_DWORD *)(v9 + 48));
      }
      if ( v66 )
      {
        NtfsReleasePagingResourcePriv(v34, *(_QWORD *)(v66 + 184));
        v66 = 0LL;
      }
      v18 = v62 + v31;
      v62 = v18;
      v20 -= v31;
      goto LABEL_27;
    }
    v46 = (unsigned int)v29[6] + *(_QWORD *)v29;
    if ( v46 >= (unsigned __int64)MatchData + DWORD2(v87) )
      break;
    v18 = v46 << 12;
    v62 = v18;
    v20 = v11 + **(_DWORD **)&Size[1] - v18;
LABEL_27:
    v21 = v18;
    v22 = v18;
    v23 = v18;
    v24 = v18;
    v25 = v18;
    v26 = v18;
    v15 = v67;
  }
  while ( v20 );
  v16 = v65;
LABEL_29:
  v36 = **(_QWORD **)&Size[1];
  v62 = v36;
  v37 = v11;
  v61 = v11;
  v38 = v36;
  do
  {
    v39 = v37;
    if ( ((v38 ^ (v37 + v36 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
      v39 = 0x40000 - (v62 & 0x3FFFF);
    v77 = 0LL;
    v40 = v16;
    do
    {
      *(_QWORD *)&MatchData = v62 >> 12;
      DWORD2(v87) = (v39 + 4095LL + (v62 & 0xFFF)) >> 12;
      RestartKey = 0LL;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(v40 + 256));
      for ( i = 0; (*(_DWORD *)(v40 + 8) & 0x800) == 0; i = 1 )
      {
        v42 = RtlEnumerateGenericTableLikeADirectory(
                (PRTL_AVL_TABLE)(v40 + 152),
                (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                &MatchData,
                i,
                &RestartKey,
                &DeleteCount,
                &MatchData);
        v82 = v42;
        if ( !v42 )
          break;
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v40 + 256));
        v47 = *(_QWORD *)v42 << 12;
        v76 = v47;
        v48 = v42[6] << 12;
        v64 = v48;
        v49 = v47;
        if ( v62 > v47 )
        {
          v48 += v47 - v62;
          v64 = v48;
          v47 = v62;
          v76 = v62;
          v49 = v62;
        }
        if ( v62 + v39 < v49 + v48 )
        {
          v48 = v39 + v62 - v49;
          v64 = v48;
        }
        do
        {
          v80 = 0LL;
          v50 = 4096 - (v47 & 0xFFF);
          LODWORD(v69) = v50;
          if ( v50 > v48 )
            v50 = v48;
          LODWORD(v69) = v50;
          v83 = 1LL << ((v47 >> 12) & 0x3F);
          if ( (v83 & v77) == 0 )
          {
            v69 = &v78[(unsigned int)(v47 - **(_DWORD **)&Size[1])];
            v76 = (unsigned int)v47 - ((unsigned int)*(_QWORD *)v42 << 12);
            v81 = v76;
            v80 = v76 + (*((_QWORD *)v42 + 1) << 12);
            v51 = v63;
            v59 = NtfsAcquireScbPagingResourceShared(a1, *v63);
            if ( a1 )
            {
              v70 = 0;
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v70 = j;
                if ( (unsigned int)j >= 2 )
                  break;
                v54 = *(_QWORD *)(a1 + 8 * j + 40);
                if ( !v54 || v54 == *(_QWORD *)(*v51 + 184) )
                {
                  *(_QWORD *)(a1 + 8LL * (unsigned int)j + 40) = *(_QWORD *)(*v51 + 184);
                  break;
                }
              }
            }
            v55 = (unsigned int *)(v75 + 48);
            LOBYTE(v52) = 1;
            CcCopyReadEx(*(_QWORD *)(*v63 + 280), &v80, v50, v52, v69, v75 + 48, *(_QWORD *)(v75 + 152));
            v56 = *v55;
            if ( (*v55 & 0x80000000) != 0 )
            {
              if ( NtfsStatusDebugFlags
                && v56 < 0xFFFFFFED
                && v56 != -1073741802
                && v56 != -1073741807
                && v56 + 2147483643 > 1
                && v56 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v56, 0x341692u);
              }
              ExRaiseStatus(*(_DWORD *)(v75 + 48));
            }
            if ( v59 )
            {
              if ( a1 )
              {
                v57 = 0;
                v71 = 0;
                while ( v57 < 2 )
                {
                  if ( *(_QWORD *)(a1 + 8LL * v57 + 40) == *(_QWORD *)(*v63 + 184) )
                    *(_QWORD *)(a1 + 8LL * v57 + 40) = 0LL;
                  v71 = ++v57;
                }
              }
              ExReleaseResourceLite(*(PERESOURCE *)(*v63 + 16));
            }
            v42 = v82;
            TxfReplaceDisplacedBytes(v69, v60, v76 & 0xFFF, v50, (__int64)&v82[4 * ((unsigned int)v76 >> 12) + 9]);
            v77 |= v83;
          }
          v47 += v50;
          v76 = v47;
          v48 -= v50;
          v64 = v48;
        }
        while ( v48 );
        DWORD2(v87) += MatchData - *v42;
        *(_QWORD *)&MatchData = *(_QWORD *)v42;
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v40 + 256));
      }
      ExReleaseFastMutex(*(PFAST_MUTEX *)(v40 + 256));
      if ( *(_QWORD *)(v40 + 112) )
        break;
      v40 = *(_QWORD *)(v40 + 40);
    }
    while ( v40 );
    v36 = v62 + v39;
    v62 = v36;
    v43 = v61 == v39;
    v37 = v61 - v39;
    v61 -= v39;
    v38 = v36;
    v16 = v65;
  }
  while ( !v43 );
  v44 = v72;
  v45 = Size[0];
  v9 = v75;
  v15 = v67;
LABEL_90:
  v58 = (unsigned int *)(v15 + 200);
  if ( (*(_DWORD *)(v15 + 200) & 0x400000) != 0 )
  {
    *(_QWORD *)(v15 + 504) = 0LL;
    ClearFlagInterlocked(v58, 0x400000);
  }
  if ( v66 )
    NtfsReleasePagingResourcePriv((__int64)v58, *(_QWORD *)(v66 + 184));
  if ( v79 )
    TxfDereferenceBackupAttributeForTxfVscb(v79);
  if ( v45 )
    memset(&v78[v44], 0, v45);
  *(_DWORD *)(v9 + 48) = 0;
  *(_QWORD *)(v9 + 56) = v44 + v45;
}
