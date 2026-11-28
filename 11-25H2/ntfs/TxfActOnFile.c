/*
 * XREFs of TxfActOnFile @ 0x1401EA664
 * Callers:
 *     TxfActOnAllStreamsForTransaction @ 0x1401E9430 (TxfActOnAllStreamsForTransaction.c)
 *     NtfsCheckScbForLinkRemoval @ 0x14024E85C (NtfsCheckScbForLinkRemoval.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x140288F0C (TxfActOnAllDirtyFilesInRm.c)
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsReleaseSharedResources @ 0x140012370 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     TxfCompleteRequest @ 0x14001C150 (TxfCompleteRequest.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsConditionallyFixupQuota @ 0x14002B600 (NtfsConditionallyFixupQuota.c)
 *     TxfCurrentWritableVersion @ 0x140034980 (TxfCurrentWritableVersion.c)
 *     TxfReleaseTxfFcbCheckDelete @ 0x140039BA0 (TxfReleaseTxfFcbCheckDelete.c)
 *     TxfActOnFileExceptionFilter @ 0x1400544C0 (TxfActOnFileExceptionFilter.c)
 *     TxfFloatNonpagedScb @ 0x14010FD08 (TxfFloatNonpagedScb.c)
 *     NtfsFlushUserStream @ 0x140154090 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     TxfDeleteTxfRmcb @ 0x140184A24 (TxfDeleteTxfRmcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B69C4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecrementFcbCloseCount @ 0x1401EB7B0 (NtfsDecrementFcbCloseCount.c)
 *     TxfDereferenceTxfScb @ 0x1401EC22C (TxfDereferenceTxfScb.c)
 */

__int64 __fastcall TxfActOnFile(__int64 a1, PERESOURCE *a2, int a3, int a4, int a5, CLFS_LSN *plsn1, __int64 a7)
{
  PERESOURCE *v7; // r13
  const CLFS_LSN *v9; // rbx
  BOOLEAN v10; // r12
  char v11; // r15
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  _QWORD *v17; // rax
  char v18; // dl
  unsigned int v19; // eax
  PERESOURCE ii; // rcx
  __int64 jj; // rcx
  __int64 v22; // rdx
  __int64 v23; // r15
  _LIST_ENTRY *v24; // rax
  PERESOURCE v25; // rdx
  unsigned int kk; // eax
  BOOLEAN v27; // r15
  __int64 j; // rcx
  __int64 v29; // rcx
  unsigned int i; // eax
  __int64 v31; // r15
  CLFS_LSN *v32; // r12
  __int64 v33; // r8
  __int64 v34; // r9
  char v35; // dl
  CLFS_LSN v36; // rcx
  unsigned int v37; // eax
  __int16 *Scb; // rax
  char v39; // r13
  char v40; // r12
  __int64 v41; // rbx
  char v42; // r15
  void *v43; // rcx
  unsigned int k; // eax
  __int64 m; // rcx
  unsigned int n; // eax
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // r15
  int v52; // ecx
  unsigned __int64 v53; // rax
  __int64 v54; // rdx
  int v55; // edx
  PERESOURCE *v56; // r15
  unsigned int v57; // edx
  _QWORD *v58; // rax
  char **v59; // rbx
  __int64 v60; // rdx
  _QWORD *v61; // rcx
  unsigned int v62; // edx
  _QWORD *v63; // rcx
  int v64; // ebx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-118h]
  char v67; // [rsp+71h] [rbp-C7h]
  char v68; // [rsp+72h] [rbp-C6h]
  char v69; // [rsp+73h] [rbp-C5h]
  char v70; // [rsp+74h] [rbp-C4h]
  char v71; // [rsp+75h] [rbp-C3h]
  NTSTATUS Status; // [rsp+78h] [rbp-C0h]
  __int64 v73; // [rsp+80h] [rbp-B8h]
  __int64 v74; // [rsp+98h] [rbp-A0h]
  __int64 v75; // [rsp+C0h] [rbp-78h]
  __int64 v76; // [rsp+C8h] [rbp-70h]
  PERESOURCE *v77; // [rsp+148h] [rbp+10h] BYREF
  int v78; // [rsp+150h] [rbp+18h]
  int v79; // [rsp+158h] [rbp+20h]

  v79 = a4;
  v78 = a3;
  v77 = a2;
  v7 = a2;
  v9 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v68 = 0;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  v10 = 0;
  v71 = 0;
  Status = 0;
  v67 = 0;
  v11 = 1;
  v70 = 1;
  ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
  v12 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 1344LL);
  v69 = 0;
  if ( v12 )
  {
    while ( 1 )
    {
      v13 = (unsigned __int64)v7[1];
      v14 = *(v12 - 2);
      if ( (v13 & 0xFFFFFFFFFFFFLL) >= (v14 & 0xFFFFFFFFFFFFLL) )
      {
        if ( (v13 & 0xFFFFFFFFFFFFLL) > (v14 & 0xFFFFFFFFFFFFLL) )
          goto LABEL_6;
        v15 = HIWORD(v13);
        v16 = HIWORD(v14);
        if ( (unsigned __int16)v15 >= (unsigned __int16)v16 )
          break;
      }
      v17 = (_QWORD *)*v12;
LABEL_8:
      if ( !v17 )
        goto LABEL_11;
      v12 = v17;
    }
    if ( (unsigned __int16)v15 <= (unsigned __int16)v16 )
    {
      v69 = 1;
      goto LABEL_11;
    }
LABEL_6:
    v17 = (_QWORD *)v12[1];
    goto LABEL_8;
  }
LABEL_11:
  if ( !v69 )
    goto LABEL_12;
  v9 = (const CLFS_LSN *)*(v12 - 1);
  v73 = (__int64)v9;
  if ( (v78 & 0x8000) == 0 )
  {
    if ( !v78 && !v79 && a5 == 4 )
    {
      if ( (PERESOURCE *)v9[41].ullOffset == v7 )
      {
        ExAcquireResourceExclusiveLite(v7[17], 1u);
        *((_DWORD *)v7 + 1) &= ~0x4000u;
        ExReleaseResourceLite(v7[17]);
      }
LABEL_35:
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      goto LABEL_223;
    }
    while ( !v67 )
    {
      v27 = 1;
      if ( v10 )
        NtfsPurgeFileRecordCache(a1);
      if ( v9[14].ullOffset )
      {
        v27 = NtfsAcquirePagingResourceExclusive(0LL, (__int64)v9, v10);
        if ( v27 )
        {
          if ( NtfsAcquirePagingResourceExclusive(a1, (__int64)v9, 1u) )
          {
            for ( i = 0; i < 2; ++i )
            {
              v29 = *(_QWORD *)(a1 + 8LL * i + 40);
              if ( !v29 || (const CLFS_LSN *)v29 == v9 )
              {
                *(_QWORD *)(a1 + 8LL * i + 40) = v9;
                break;
              }
            }
          }
          NtfsReleasePagingResourcePriv(v29, (__int64)v9);
        }
      }
      if ( v27 && NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, v10 != 0 ? 5 : 3) )
      {
        v9->offset.cidContainer |= 0x80000000;
        v10 = v71;
        if ( v71 )
        {
          ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v73 + 28));
          v68 = 0;
          v10 = v71;
        }
        v67 = 1;
      }
      else
      {
        for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
        {
          if ( *(const CLFS_LSN **)(a1 + 8LL * (unsigned int)j + 40) == v9 )
          {
            NtfsReleasePagingResourcePriv(j, (__int64)v9);
            if ( a1 )
            {
              for ( k = 0; k < 2; ++k )
              {
                if ( *(const CLFS_LSN **)(a1 + 8LL * k + 40) == v9 )
                  *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
              }
            }
            break;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)&v9[3].offset.cidContainer, 1u);
        v68 = 1;
        v10 = 1;
        v71 = 1;
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      }
      v7 = v77;
      v9 = (const CLFS_LSN *)v73;
      v11 = 1;
    }
  }
  if ( (v9->offset.cidContainer & 1) != 0 )
  {
    if ( v67 )
    {
      for ( m = 0LL; (unsigned int)m < 2; m = (unsigned int)(m + 1) )
      {
        if ( *(const CLFS_LSN **)(a1 + 8LL * (unsigned int)m + 40) == v9 )
        {
          NtfsReleasePagingResourcePriv(m, (__int64)v9);
          if ( a1 )
          {
            for ( n = 0; n < 2; ++n )
            {
              if ( *(const CLFS_LSN **)(a1 + 8LL * n + 40) == v9 )
                *(_QWORD *)(a1 + 8LL * n + 40) = 0LL;
            }
          }
          break;
        }
      }
      NtfsReleaseFcbEx(a1, (__int64)v9, 0);
    }
    v69 = 0;
  }
  if ( !v69 )
  {
LABEL_12:
    v18 = a5;
    if ( (a5 & 1) != 0 )
      *((_DWORD *)v7 + 1) |= 0x80u;
    if ( (v18 & 2) != 0 )
    {
      v19 = *((_DWORD *)v7 + 1) | 0x4000;
    }
    else
    {
      if ( (v18 & 4) == 0 )
      {
LABEL_17:
        for ( ii = v7[4]; ii; ii = *(PERESOURCE *)&ii->NumberOfSharedWaiters )
          *(_DWORD *)&ii->ActiveCount &= 0xFFFFF3FF;
        goto LABEL_19;
      }
      v19 = *((_DWORD *)v7 + 1) & 0xFFFFBFFF;
    }
    *((_DWORD *)v7 + 1) = v19;
    goto LABEL_17;
  }
  ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
  _InterlockedAdd((volatile signed __int32 *)&v9[3], 1u);
  v9 = (const CLFS_LSN *)v73;
  v74 = v73;
  if ( (*(_DWORD *)(v73 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v73, 0LL, 0LL);
    NtfsConditionallyFixupQuota(a1, v73);
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  v7 = v77;
  ExAcquireResourceExclusiveLite(v77[17], 1u);
  v31 = (__int64)v7[4];
  v75 = v31;
  if ( v31 )
  {
    ++*(_DWORD *)(v31 + 28);
    while ( v31 )
    {
      if ( *(_DWORD *)(v31 + 4) == 128 )
      {
        Scb = NtfsCreateScb(a1, (__int64)v9, 128, (const UNICODE_STRING *)(v31 + 8), 1, v31, 0LL);
        v76 = (__int64)Scb;
        if ( Scb && *((_DWORD *)Scb + 64) == 128 )
        {
          v39 = 0;
          v40 = 0;
          _InterlockedAdd((volatile signed __int32 *)Scb + 53, 1u);
          v41 = (__int64)Scb;
          v42 = v79;
          if ( (v79 & 1) != 0 && *((_WORD *)v77 + 72)
            || (v79 & 2) != 0
            && (Scb[2] & 0x20) != 0
            && (v47 = *((_QWORD *)Scb + 66)) != 0
            && (*(_DWORD *)(v47 + 24) & 0x800) != 0
            || (v79 & 8) != 0 && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v76 + 288) + 16LL), 0LL)
            || (v42 & 4) != 0 && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v76 + 288) + 16LL), 0LL) )
          {
            v39 = 1;
          }
          if ( (v78 & 1) != 0
            || (v78 & 0x20) != 0 && v39
            || (v78 & 4) != 0 && (*((_DWORD *)v77 + 1) & 0x2000) != 0
            || (v78 & 8) != 0
            && (*(_BYTE *)(v76 + 4) & 0x20) != 0
            && (v48 = *(_QWORD *)(v76 + 528)) != 0
            && (*(_DWORD *)(v48 + 24) & 0x800) != 0
            || (v78 & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v76 + 528) + 24LL) & 0x400) != 0 && v39
            || (v78 & 0x10) != 0
            && (*(_BYTE *)(v76 + 4) & 0x20) != 0
            && (v49 = *(_QWORD *)(v76 + 528)) != 0
            && (*(_DWORD *)(v49 + 24) & 0x800) != 0
            && !v39 )
          {
            v40 = 1;
          }
          if ( v40 )
            goto LABEL_153;
          if ( (v78 & 0x40) != 0 )
          {
            v50 = TxfCurrentWritableVersion(v75, 1, 0);
            v51 = v50;
            if ( v50 )
            {
              if ( !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v50 + 152)) || *(_QWORD *)(v51 + 288) )
                v40 = 1;
            }
          }
          if ( v40 )
          {
LABEL_153:
            *(_DWORD *)(v76 + 512) |= 0x40000000u;
            *(_DWORD *)(*(_QWORD *)(v76 + 528) + 24LL) |= 0x20000000u;
            ExReleaseResourceLite(v77[17]);
            Status = NtfsFlushUserStream(a1, v76, 0LL, 0, 0);
            *(_DWORD *)(v76 + 512) &= ~0x40000000u;
            v52 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
            if ( v52 == -1072037841
              || v52 == -1072037845
              || v52 == -1073741202
              || v52 == -1073741432
              || v52 == -1073741435
              || v52 == -1073741496
              || (v53 = (unsigned int)(v52 + 1073741670), (unsigned int)v53 <= 0x3E)
              && (v54 = 0x4000004000000289LL, _bittest64(&v54, v53))
              || v52 == -1073741697
              || (unsigned int)(v52 + 1073741811) <= 0x15 && (v55 = 2098243, _bittest(&v55, v52 + 1073741811))
              || v52 == -2147483626 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) & 0x20) == 0 )
                goto LABEL_199;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFE2, 0x34115Cu);
              *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = -30;
              *(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) &= ~0x20u;
              v58 = *(_QWORD **)(a1 + 432);
              v59 = (char **)(v58 - 7);
              v60 = *v58;
              v61 = (_QWORD *)v58[1];
              if ( *(_QWORD **)(*v58 + 8LL) == v58 && (_QWORD *)*v61 == v58 )
              {
                *v61 = v60;
                *(_QWORD *)(v60 + 8) = v61;
                _InterlockedDecrement((volatile signed __int32 *)v59[4] + 12);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v59[4] + 16, 0xFFFFFFFF) == 1 )
                  TxfDeleteTxfRmcb(v59[4]);
                ExFreeToLookasideListEx(&TxfFcbCleanupLookasideList, v59);
LABEL_199:
                v62 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
                if ( NtfsStatusDebugFlags
                  && v62 != 294
                  && v62
                  && v62 - 298 > 1
                  && v62 < 0xFFFFFFED
                  && v62 != -1073741608
                  && v62 != -1073741802
                  && v62 != -1073741807
                  && v62 + 2147483643 > 1
                  && v62 != 259 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v62, 0x34117Bu);
                }
                ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL));
              }
LABEL_222:
              __fastfail(3u);
            }
            if ( Status < 0 )
            {
              ++*((_DWORD *)TxfData + 3);
              if ( Status == -1073741740 )
              {
                v57 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
                if ( NtfsStatusDebugFlags )
                {
                  if ( v57 != 294
                    && v57
                    && v57 - 298 > 1
                    && v57 < 0xFFFFFFED
                    && v57 != -1073741608
                    && v57 != -1073741802
                    && v57 != -1073741807
                    && v57 + 2147483643 > 1
                    && v57 != 259 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v57, 0x3411D3u);
                  }
                }
              }
              if ( NtfsStatusDebugFlags
                && (unsigned int)Status < 0xFFFFFFED
                && Status != -1073741802
                && Status != -1073741807
                && (unsigned int)(Status + 2147483643) > 1
                && Status != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, Status, 0x3411D6u);
              }
              ExRaiseStatus(Status);
            }
            v56 = v77;
            ExAcquireResourceExclusiveLite(v77[17], 1u);
            v41 = v76;
            *(_DWORD *)(*(_QWORD *)(v76 + 528) + 24LL) |= 0x40000000u;
            if ( MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v76 + 288) + 16LL), 0LL) )
              *(_DWORD *)(*(_QWORD *)(v76 + 528) + 24LL) &= ~0x800u;
            *(_DWORD *)(*(_QWORD *)(v76 + 528) + 24LL) &= ~0x400u;
            ExReleaseResourceLite(v56[17]);
            NtfsWriteFileSizes(a1, v76, 0LL, 1, 1, 1);
            if ( *(_DWORD *)(a1 + 24) )
              NtfsCheckpointCurrentTransaction(a1);
            NtfsPurgeFileRecordCache(a1);
            ExAcquireResourceExclusiveLite(v56[17], 1u);
          }
          else
          {
            v70 = 0;
          }
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
          if ( v39 )
          {
            TxfFloatNonpagedScb(a1, (_QWORD *)v41);
            *(_DWORD *)(*(_QWORD *)(v41 + 528) + 24LL) &= ~0x800u;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v41 + 212));
          v7 = v77;
          v31 = v75;
          v9 = (const CLFS_LSN *)v73;
        }
        else
        {
          *(_DWORD *)(v31 + 24) &= 0xFFFFF3FF;
        }
      }
      v43 = (void *)v31;
      v31 = *(_QWORD *)(v31 + 72);
      v75 = v31;
      if ( v31 )
        ++*(_DWORD *)(v31 + 28);
      TxfDereferenceTxfScb(v43);
      ExAcquireResourceExclusiveLite(v7[17], 1u);
    }
  }
  ExReleaseResourceLite(v7[17]);
  v11 = v70;
  if ( v70 )
  {
    v32 = plsn1;
    if ( plsn1 )
    {
      if ( ClfsLsnGreater(plsn1, v9 + 32) )
      {
        TxfUpdateTxfDataAttributeMembers(
          a1,
          (__int64)v9,
          v33,
          v34,
          (__int64)Timeout,
          0,
          0,
          0LL,
          v32,
          0LL,
          0LL,
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(a1);
      }
    }
  }
  v35 = a5;
  if ( (a5 & 1) != 0 && v70 )
    *(_DWORD *)(v9[41].ullOffset + 4) |= 0x80u;
  if ( (v35 & 2) != 0 )
  {
    v36 = v9[41];
    v37 = *(_DWORD *)(v36.ullOffset + 4) | 0x4000;
LABEL_77:
    *(_DWORD *)(v36.ullOffset + 4) = v37;
    goto LABEL_19;
  }
  if ( (v35 & 4) != 0 )
  {
    v36 = v9[41];
    v37 = *(_DWORD *)(v36.ullOffset + 4) & 0xFFFFBFFF;
    goto LABEL_77;
  }
LABEL_19:
  if ( v11 )
  {
    v23 = a7;
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(a7 + 24) + 856LL), Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(v7[17], 1u);
    v24 = (_LIST_ENTRY *)(v7 + 13);
    v25 = v7[13];
    if ( v25 != (PERESOURCE)(v7 + 13) )
    {
      v63 = v7[14];
      if ( v25->SystemResourcesList.Blink != v24 || (_LIST_ENTRY *)*v63 != v24 )
        goto LABEL_222;
      *v63 = v25;
      v25->SystemResourcesList.Blink = (_LIST_ENTRY *)v63;
      v7[14] = (PERESOURCE)(v7 + 13);
      v24->Flink = v24;
      v7[15] = (PERESOURCE)CLFS_LSN_INVALID_EXT.ullOffset;
    }
    TxfReleaseTxfFcbCheckDelete((PVOID *)&v77);
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v23 + 24) + 856LL), 0);
  }
  if ( !v69 )
    goto LABEL_35;
  if ( v67 )
  {
    for ( jj = 0LL; (unsigned int)jj < 2; jj = (unsigned int)(jj + 1) )
    {
      if ( *(const CLFS_LSN **)(a1 + 8LL * (unsigned int)jj + 40) == v9 )
      {
        NtfsReleasePagingResourcePriv(jj, (__int64)v9);
        if ( a1 )
        {
          for ( kk = 0; kk < 2; ++kk )
          {
            if ( *(const CLFS_LSN **)(a1 + 8LL * kk + 40) == v9 )
              *(_QWORD *)(a1 + 8LL * kk + 40) = 0LL;
          }
        }
        break;
      }
    }
  }
  NtfsDecrementFcbCloseCount(v9);
  v74 = 0LL;
  v9->offset.cidContainer &= ~0x80000000;
  v9 = (const CLFS_LSN *)v73;
  if ( v67 )
  {
    NtfsReleaseFcbEx(a1, v73, 0);
    v67 = 0;
  }
LABEL_223:
  if ( v74 )
    NtfsDecrementFcbCloseCount(v9);
  if ( v68 )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)&v9[3].offset.cidContainer);
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    v9 = (const CLFS_LSN *)v73;
  }
  if ( v67 )
    v9->offset.cidContainer &= ~0x80000000;
  *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = Status;
  v64 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 12) = v64 | 0x10000;
  LOBYTE(v22) = Status >= 0;
  TxfCompleteRequest((_QWORD *)a1, v22, 0);
  *(_DWORD *)(a1 + 12) &= v64 | 0xFFFEFFFF;
  return (unsigned int)Status;
}
