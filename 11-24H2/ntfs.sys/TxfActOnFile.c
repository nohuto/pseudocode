/*
 * XREFs of TxfActOnFile
 * Callers:
 *     NtfsCheckScbForLinkRemoval
 *     TxfActOnAllDirtyFilesInRm
 *     TxfActOnAllStreamsForTransaction
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointForLogFileFull
 *     NtfsConditionallyFixupQuota
 *     NtfsCreateScb
 *     NtfsDecrementFcbCloseCount
 *     NtfsFlushUserStream
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseSharedResources
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsWriteFileSizes
 *     TxfActOnFileExceptionFilter
 *     TxfCompleteRequest
 *     TxfCurrentWritableVersion
 *     TxfDeleteTxfRmcb
 *     TxfDereferenceTxfScb
 *     TxfFloatNonpagedScb
 *     TxfReleaseTxfFcbCheckDelete
 *     TxfUpdateTxfDataAttributeMembers
 */

__int64 __fastcall TxfActOnFile(__int64 a1, char *a2, int a3, int a4, int a5, CLFS_LSN *plsn1, __int64 a7)
{
  PERESOURCE *v7; // r13
  __int64 v9; // rbx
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
  __int64 v22; // r15
  _LIST_ENTRY *v23; // rax
  PERESOURCE v24; // rdx
  unsigned int kk; // eax
  BOOLEAN v26; // r15
  __int64 j; // rcx
  __int64 v28; // rcx
  unsigned int i; // eax
  __int64 v30; // r15
  CLFS_LSN *v31; // r12
  __int64 v32; // r8
  __int64 v33; // r9
  char v34; // dl
  __int64 v35; // rcx
  unsigned int v36; // eax
  __int16 *Scb; // rax
  char v38; // r13
  char v39; // r12
  __int64 v40; // rbx
  char v41; // r15
  _QWORD *v42; // rcx
  unsigned int k; // eax
  __int64 m; // rcx
  unsigned int n; // eax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // r15
  int v51; // ecx
  unsigned __int64 v52; // rax
  __int64 v53; // rdx
  int v54; // edx
  PERESOURCE *v55; // r15
  unsigned int v56; // edx
  _QWORD *v57; // rax
  char **v58; // rbx
  __int64 v59; // rdx
  _QWORD *v60; // rcx
  unsigned int v61; // edx
  _QWORD *v62; // rcx
  int v63; // ebx
  int Timeout; // [rsp+20h] [rbp-118h]
  char v66; // [rsp+71h] [rbp-C7h]
  char v67; // [rsp+72h] [rbp-C6h]
  char v68; // [rsp+73h] [rbp-C5h]
  char v69; // [rsp+74h] [rbp-C4h]
  char v70; // [rsp+75h] [rbp-C3h]
  NTSTATUS Status; // [rsp+78h] [rbp-C0h]
  __int64 v72; // [rsp+80h] [rbp-B8h]
  __int64 v73; // [rsp+98h] [rbp-A0h]
  __int64 v74; // [rsp+C0h] [rbp-78h]
  __int64 v75; // [rsp+C8h] [rbp-70h]
  PERESOURCE *v76; // [rsp+148h] [rbp+10h] BYREF
  int v77; // [rsp+150h] [rbp+18h]
  int v78; // [rsp+158h] [rbp+20h]

  v78 = a4;
  v77 = a3;
  v76 = (PERESOURCE *)a2;
  v7 = (PERESOURCE *)a2;
  v9 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v67 = 0;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  v10 = 0;
  v70 = 0;
  Status = 0;
  v66 = 0;
  v11 = 1;
  v69 = 1;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(a1 + 96) + 656LL), 0);
  v12 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 1344LL);
  v68 = 0;
  if ( v12 )
  {
    while ( 1 )
    {
      v13 = (unsigned __int64)v7[1];
      v14 = *(v12 - 2);
      if ( (v13 & 0xFFFFFFFFFFFFLL) >= (v14 & 0xFFFFFFFFFFFFLL) )
      {
        if ( (v13 & 0xFFFFFFFFFFFFLL) > (v14 & 0xFFFFFFFFFFFFLL) )
        {
          goto LABEL_6;
        }
        v15 = HIWORD(v13);
        v16 = HIWORD(v14);
        if ( (unsigned __int16)v15 >= (unsigned __int16)v16 )
        {
          break;
        }
      }
      v17 = (_QWORD *)*v12;
LABEL_8:
      if ( !v17 )
      {
        goto LABEL_11;
      }
      v12 = v17;
    }
    if ( (unsigned __int16)v15 <= (unsigned __int16)v16 )
    {
      v68 = 1;
      goto LABEL_11;
    }
LABEL_6:
    v17 = (_QWORD *)v12[1];
    goto LABEL_8;
  }
LABEL_11:
  if ( !v68 )
  {
    goto LABEL_12;
  }
  v9 = *(v12 - 1);
  v72 = v9;
  if ( (v77 & 0x8000) == 0 )
  {
    if ( !v77 && !v78 && a5 == 4 )
    {
      if ( *(PERESOURCE **)(v9 + 328) == v7 )
      {
        ExAcquireResourceExclusiveLite(v7[17], 1u);
        *((_DWORD *)v7 + 1) &= ~0x4000u;
        ExReleaseResourceLite(v7[17]);
      }
LABEL_35:
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      goto LABEL_223;
    }
    while ( !v66 )
    {
      v26 = 1;
      if ( v10 )
      {
        NtfsPurgeFileRecordCache(a1);
      }
      if ( *(_QWORD *)(v9 + 112) )
      {
        v26 = NtfsAcquirePagingResourceExclusive(0LL, v9, v10);
        if ( v26 )
        {
          if ( NtfsAcquirePagingResourceExclusive(a1, v9, 1u) )
          {
            for ( i = 0; i < 2; ++i )
            {
              v28 = *(_QWORD *)(a1 + 8LL * i + 40);
              if ( !v28 || v28 == v9 )
              {
                *(_QWORD *)(a1 + 8LL * i + 40) = v9;
                break;
              }
            }
          }
          NtfsReleasePagingResourcePriv(v28, v9);
        }
      }
      if ( v26 && NtfsAcquireExclusiveFcb(a1, v9, 0LL, v10 != 0 ? 5 : 3) )
      {
        *(_DWORD *)(v9 + 4) |= 0x80000000;
        v10 = v70;
        if ( v70 )
        {
          ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(a1 + 96) + 656LL), 0);
          _InterlockedDecrement((volatile signed __int32 *)(v72 + 28));
          v67 = 0;
          v10 = v70;
        }
        v66 = 1;
      }
      else
      {
        for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
        {
          if ( *(_QWORD *)(a1 + 8LL * (unsigned int)j + 40) == v9 )
          {
            NtfsReleasePagingResourcePriv(j, v9);
            if ( a1 )
            {
              for ( k = 0; k < 2; ++k )
              {
                if ( *(_QWORD *)(a1 + 8LL * k + 40) == v9 )
                {
                  *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
                }
              }
            }
            break;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)(v9 + 28), 1u);
        v67 = 1;
        v10 = 1;
        v70 = 1;
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      }
      v7 = v76;
      v9 = v72;
      v11 = 1;
    }
  }
  if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    if ( v66 )
    {
      for ( m = 0LL; (unsigned int)m < 2; m = (unsigned int)(m + 1) )
      {
        if ( *(_QWORD *)(a1 + 8LL * (unsigned int)m + 40) == v9 )
        {
          NtfsReleasePagingResourcePriv(m, v9);
          if ( a1 )
          {
            for ( n = 0; n < 2; ++n )
            {
              if ( *(_QWORD *)(a1 + 8LL * n + 40) == v9 )
              {
                *(_QWORD *)(a1 + 8LL * n + 40) = 0LL;
              }
            }
          }
          break;
        }
      }
      NtfsReleaseFcbEx(a1, v9, 0);
    }
    v68 = 0;
  }
  if ( !v68 )
  {
LABEL_12:
    v18 = a5;
    if ( (a5 & 1) != 0 )
    {
      *((_DWORD *)v7 + 1) |= 0x80u;
    }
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
        {
          *(_DWORD *)&ii->ActiveCount &= 0xFFFFF3FF;
        }
        goto LABEL_19;
      }
      v19 = *((_DWORD *)v7 + 1) & 0xFFFFBFFF;
    }
    *((_DWORD *)v7 + 1) = v19;
    goto LABEL_17;
  }
  ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
  _InterlockedAdd((volatile signed __int32 *)(v9 + 24), 1u);
  v9 = v72;
  v73 = v72;
  if ( (*(_DWORD *)(v72 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v72, 0LL, 0LL);
    NtfsConditionallyFixupQuota((_LIST_ENTRY *)a1, (__int64 *)v72);
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  v7 = v76;
  ExAcquireResourceExclusiveLite(v76[17], 1u);
  v30 = (__int64)v7[4];
  v74 = v30;
  if ( v30 )
  {
    ++*(_DWORD *)(v30 + 28);
    while ( v30 )
    {
      if ( *(_DWORD *)(v30 + 4) == 128 )
      {
        Scb = NtfsCreateScb(a1, v9, 128, (const UNICODE_STRING *)(v30 + 8), 1, v30, 0LL);
        v75 = (__int64)Scb;
        if ( Scb && *((_DWORD *)Scb + 64) == 128 )
        {
          v38 = 0;
          v39 = 0;
          _InterlockedAdd((volatile signed __int32 *)Scb + 53, 1u);
          v40 = (__int64)Scb;
          v41 = v78;
          if ( (v78 & 1) != 0 && *((_WORD *)v76 + 72)
            || (v78 & 2) != 0
            && (Scb[2] & 0x20) != 0
            && (v46 = *((_QWORD *)Scb + 66)) != 0
            && (*(_DWORD *)(v46 + 24) & 0x800) != 0
            || (v78 & 8) != 0 && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v75 + 288) + 16LL), 0LL)
            || (v41 & 4) != 0 && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v75 + 288) + 16LL), 0LL) )
          {
            v38 = 1;
          }
          if ( (v77 & 1) != 0
            || (v77 & 0x20) != 0 && v38
            || (v77 & 4) != 0 && (*((_DWORD *)v76 + 1) & 0x2000) != 0
            || (v77 & 8) != 0
            && (*(_BYTE *)(v75 + 4) & 0x20) != 0
            && (v47 = *(_QWORD *)(v75 + 528)) != 0
            && (*(_DWORD *)(v47 + 24) & 0x800) != 0
            || (v77 & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v75 + 528) + 24LL) & 0x400) != 0 && v38
            || (v77 & 0x10) != 0
            && (*(_BYTE *)(v75 + 4) & 0x20) != 0
            && (v48 = *(_QWORD *)(v75 + 528)) != 0
            && (*(_DWORD *)(v48 + 24) & 0x800) != 0
            && !v38 )
          {
            v39 = 1;
          }
          if ( v39 )
          {
            goto LABEL_153;
          }
          if ( (v77 & 0x40) != 0 )
          {
            v49 = TxfCurrentWritableVersion(v74, 1, 0);
            v50 = v49;
            if ( v49 )
            {
              if ( !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v49 + 152)) || *(_QWORD *)(v50 + 288) )
              {
                v39 = 1;
              }
            }
          }
          if ( v39 )
          {
LABEL_153:
            *(_DWORD *)(v75 + 512) |= 0x40000000u;
            *(_DWORD *)(*(_QWORD *)(v75 + 528) + 24LL) |= 0x20000000u;
            ExReleaseResourceLite(v76[17]);
            Status = NtfsFlushUserStream(a1, v75, 0LL, 0, 0);
            *(_DWORD *)(v75 + 512) &= ~0x40000000u;
            v51 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
            if ( v51 == -1072037841
              || v51 == -1072037845
              || v51 == -1073741202
              || v51 == -1073741432
              || v51 == -1073741435
              || v51 == -1073741496
              || (v52 = (unsigned int)(v51 + 1073741670), (unsigned int)v52 <= 0x3E)
              && (v53 = 0x4000004000000289LL, _bittest64(&v53, v52))
              || v51 == -1073741697
              || (unsigned int)(v51 + 1073741811) <= 0x15 && (v54 = 2098243, _bittest(&v54, v51 + 1073741811))
              || v51 == -2147483626 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) & 0x20) == 0 )
              {
                goto LABEL_199;
              }
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFE2, 0x34115Cu);
              }
              *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = -30;
              *(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) &= ~0x20u;
              v57 = *(_QWORD **)(a1 + 432);
              v58 = (char **)(v57 - 7);
              v59 = *v57;
              v60 = (_QWORD *)v57[1];
              if ( *(_QWORD **)(*v57 + 8LL) == v57 && (_QWORD *)*v60 == v57 )
              {
                *v60 = v59;
                *(_QWORD *)(v59 + 8) = v60;
                _InterlockedDecrement((volatile signed __int32 *)v58[4] + 12);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v58[4] + 16, 0xFFFFFFFF) == 1 )
                {
                  TxfDeleteTxfRmcb(v58[4]);
                }
                ExFreeToLookasideListEx(&TxfFcbCleanupLookasideList, v58);
LABEL_199:
                v61 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
                if ( NtfsStatusDebugFlags
                  && v61 != 294
                  && v61
                  && v61 - 298 > 1
                  && v61 < 0xFFFFFFED
                  && v61 != -1073741608
                  && v61 != -1073741802
                  && v61 != -1073741807
                  && v61 + 2147483643 > 1
                  && v61 != 259 )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v61, 0x34117Bu);
                }
                ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL));
              }
LABEL_222:
              __fastfail(3u);
            }
            if ( Status < 0 )
            {
              ++*((_DWORD *)TxfData + 3);
              if ( Status == STATUS_FILE_LOCK_CONFLICT )
              {
                v56 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
                if ( NtfsStatusDebugFlags )
                {
                  if ( v56 != 294
                    && v56
                    && v56 - 298 > 1
                    && v56 < 0xFFFFFFED
                    && v56 != -1073741608
                    && v56 != -1073741802
                    && v56 != -1073741807
                    && v56 + 2147483643 > 1
                    && v56 != 259 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v56, 0x3411D3u);
                  }
                }
              }
              if ( NtfsStatusDebugFlags
                && (unsigned int)Status < 0xFFFFFFED
                && Status != STATUS_MORE_PROCESSING_REQUIRED
                && Status != STATUS_END_OF_FILE
                && (unsigned int)(Status + 2147483643) > 1
                && Status != STATUS_CANT_WAIT )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0x3411D6u);
              }
              ExRaiseStatus(Status);
            }
            v55 = v76;
            ExAcquireResourceExclusiveLite(v76[17], 1u);
            v40 = v75;
            *(_DWORD *)(*(_QWORD *)(v75 + 528) + 24LL) |= 0x40000000u;
            if ( MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v75 + 288) + 16LL), 0LL) )
            {
              *(_DWORD *)(*(_QWORD *)(v75 + 528) + 24LL) &= ~0x800u;
            }
            *(_DWORD *)(*(_QWORD *)(v75 + 528) + 24LL) &= ~0x400u;
            ExReleaseResourceLite(v55[17]);
            NtfsWriteFileSizes(a1, v75, 0LL, 1, 1, 1);
            if ( *(_DWORD *)(a1 + 24) )
            {
              NtfsCheckpointCurrentTransaction(a1);
            }
            NtfsPurgeFileRecordCache(a1);
            ExAcquireResourceExclusiveLite(v55[17], 1u);
          }
          else
          {
            v69 = 0;
          }
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
          if ( v38 )
          {
            TxfFloatNonpagedScb(a1, (_QWORD *)v40);
            *(_DWORD *)(*(_QWORD *)(v40 + 528) + 24LL) &= ~0x800u;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v40 + 212));
          v7 = v76;
          v30 = v74;
          v9 = v72;
        }
        else
        {
          *(_DWORD *)(v30 + 24) &= 0xFFFFF3FF;
        }
      }
      v42 = (_QWORD *)v30;
      v30 = *(_QWORD *)(v30 + 72);
      v74 = v30;
      if ( v30 )
      {
        ++*(_DWORD *)(v30 + 28);
      }
      TxfDereferenceTxfScb(v42, 1);
      ExAcquireResourceExclusiveLite(v7[17], 1u);
    }
  }
  ExReleaseResourceLite(v7[17]);
  v11 = v69;
  if ( v69 )
  {
    v31 = plsn1;
    if ( plsn1 )
    {
      if ( ClfsLsnGreater(plsn1, (const CLFS_LSN *)(v9 + 256)) )
      {
        TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, v9, v32, v33, Timeout, 0, 0, 0LL, v31, 0LL, 0LL, 0LL, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
      }
    }
  }
  v34 = a5;
  if ( (a5 & 1) != 0 && v69 )
  {
    *(_DWORD *)(*(_QWORD *)(v9 + 328) + 4LL) |= 0x80u;
  }
  if ( (v34 & 2) != 0 )
  {
    v35 = *(_QWORD *)(v9 + 328);
    v36 = *(_DWORD *)(v35 + 4) | 0x4000;
LABEL_77:
    *(_DWORD *)(v35 + 4) = v36;
    goto LABEL_19;
  }
  if ( (v34 & 4) != 0 )
  {
    v35 = *(_QWORD *)(v9 + 328);
    v36 = *(_DWORD *)(v35 + 4) & 0xFFFFBFFF;
    goto LABEL_77;
  }
LABEL_19:
  if ( v11 )
  {
    v22 = a7;
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(a7 + 24) + 856LL), Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(v7[17], 1u);
    v23 = (_LIST_ENTRY *)(v7 + 13);
    v24 = v7[13];
    if ( v24 != (PERESOURCE)(v7 + 13) )
    {
      v62 = v7[14];
      if ( v24->SystemResourcesList.Blink != v23 || (_LIST_ENTRY *)*v62 != v23 )
      {
        goto LABEL_222;
      }
      *v62 = v24;
      v24->SystemResourcesList.Blink = (_LIST_ENTRY *)v62;
      v7[14] = (PERESOURCE)(v7 + 13);
      v23->Flink = v23;
      v7[15] = (PERESOURCE)CLFS_LSN_INVALID_EXT.Internal;
    }
    TxfReleaseTxfFcbCheckDelete((char **)&v76);
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v22 + 24) + 856LL), 0);
  }
  if ( !v68 )
  {
    goto LABEL_35;
  }
  if ( v66 )
  {
    for ( jj = 0LL; (unsigned int)jj < 2; jj = (unsigned int)(jj + 1) )
    {
      if ( *(_QWORD *)(a1 + 8LL * (unsigned int)jj + 40) == v9 )
      {
        NtfsReleasePagingResourcePriv(jj, v9);
        if ( a1 )
        {
          for ( kk = 0; kk < 2; ++kk )
          {
            if ( *(_QWORD *)(a1 + 8LL * kk + 40) == v9 )
            {
              *(_QWORD *)(a1 + 8LL * kk + 40) = 0LL;
            }
          }
        }
        break;
      }
    }
  }
  NtfsDecrementFcbCloseCount(v9);
  v73 = 0LL;
  *(_DWORD *)(v9 + 4) &= ~0x80000000;
  v9 = v72;
  if ( v66 )
  {
    NtfsReleaseFcbEx(a1, v72, 0);
    v66 = 0;
  }
LABEL_223:
  if ( v73 )
  {
    NtfsDecrementFcbCloseCount(v9);
  }
  if ( v67 )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 96) + 656LL), 0);
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    v9 = v72;
  }
  if ( v66 )
  {
    *(_DWORD *)(v9 + 4) &= ~0x80000000;
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = Status;
  v63 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 12) = v63 | 0x10000;
  TxfCompleteRequest(a1, Status >= 0, 0);
  *(_DWORD *)(a1 + 12) &= v63 | 0xFFFEFFFF;
  return (unsigned int)Status;
}
