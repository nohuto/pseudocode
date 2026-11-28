/*
 * XREFs of TxfExtendTopsStream @ 0x140054664
 * Callers:
 *     TxfTryToGrowTops @ 0x1401119D0 (TxfTryToGrowTops.c)
 *     TxfRedoWriteFile @ 0x14011AD54 (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1401966D0 (NtfsAddAllocation.c)
 *     LfsQueryLastLsn @ 0x1401D83C0 (LfsQueryLastLsn.c)
 *     NtfsSetCcFileSizes @ 0x140224770 (NtfsSetCcFileSizes.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x140254100 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x140290E88 (NtfsAcquireScbPagingResourceExclusive.c)
 */

void __fastcall TxfExtendTopsStream(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r12
  __int64 v8; // r8
  SIZE_T v9; // rbx
  char *PoolWithTag; // rsi
  char *v11; // rdi
  char *v12; // rbx
  signed __int64 *v13; // rbx
  signed __int64 v14; // r9
  int v15; // edx
  signed __int64 v16; // rcx
  signed __int64 v17; // rax
  int v18; // edx
  signed __int64 v19; // r8
  LARGE_INTEGER v20; // rax
  LARGE_INTEGER v21; // rbx
  DWORD v22; // ebx
  int v23; // edx
  signed __int64 v24; // r8
  signed __int64 v25; // rcx
  unsigned __int64 v26; // rax
  int v27; // r9d
  NTSTATUS Status; // edx
  LARGE_INTEGER StartOffset; // [rsp+40h] [rbp-88h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+48h] [rbp-80h] BYREF
  char *v31; // [rsp+50h] [rbp-78h]
  char *v32; // [rsp+58h] [rbp-70h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+60h] [rbp-68h] BYREF
  __int64 v34; // [rsp+70h] [rbp-58h]
  char *v35; // [rsp+78h] [rbp-50h]
  char *v36; // [rsp+80h] [rbp-48h]
  char *v37; // [rsp+88h] [rbp-40h]
  LARGE_INTEGER EndOffset; // [rsp+E8h] [rbp+20h] BYREF

  v34 = *(_QWORD *)(a2 + 280);
  v5 = v34;
  FileOffset.QuadPart = 0LL;
  StartOffset.QuadPart = 0LL;
  IoStatus = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v6 = a3;
  v7 = (unsigned __int64)a3 << 12;
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v34 + 184) + 112LL)) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v34 + 16));
    LOBYTE(v8) = 1;
    NtfsAcquireScbPagingResourceExclusive(a1, v34, v8);
  }
  NtfsAcquireExclusiveScbEx(a1, v34, 0);
  if ( v7 > *(_QWORD *)(v34 + 24) )
  {
    v9 = v6 >> 3;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 0x62547854u);
    v35 = PoolWithTag;
    v31 = PoolWithTag;
    v11 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 0x62547854u);
    v36 = v11;
    v32 = v11;
    v12 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 0x62547854u);
    v37 = v12;
    memmove(PoolWithTag, *(const void **)(a2 + 312), (unsigned __int64)*(unsigned int *)(a2 + 304) >> 3);
    *(_QWORD *)&PoolWithTag[(unsigned __int64)*(unsigned int *)(a2 + 304) >> 3] = 0LL;
    memmove(v11, *(const void **)(a2 + 328), (unsigned __int64)*(unsigned int *)(a2 + 320) >> 3);
    *(_QWORD *)&v11[(unsigned __int64)*(unsigned int *)(a2 + 320) >> 3] = 0LL;
    memmove(v12, *(const void **)(a2 + 344), (unsigned __int64)*(unsigned int *)(a2 + 336) >> 3);
    *(_QWORD *)&v12[(unsigned __int64)*(unsigned int *)(a2 + 336) >> 3] = 0LL;
    ExFreePoolWithTag(*(PVOID *)(a2 + 312), 0);
    *(_QWORD *)(a2 + 312) = PoolWithTag;
    v31 = 0LL;
    ExFreePoolWithTag(*(PVOID *)(a2 + 328), 0);
    *(_QWORD *)(a2 + 328) = v11;
    v32 = 0LL;
    ExFreePoolWithTag(*(PVOID *)(a2 + 344), 0);
    *(_QWORD *)(a2 + 344) = v12;
    v13 = (signed __int64 *)(v5 + 24);
    NtfsAddAllocation(
      a1,
      ((__int64)(*(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL) + v7) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL))
    - ((__int64)(*(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL) + *(_QWORD *)(v5 + 24)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL)),
      0,
      0LL);
    v15 = *(_DWORD *)(v5 + 200);
    if ( (v15 & 0x20000) == 0 )
      goto LABEL_22;
    v16 = *v13;
    if ( *(_QWORD *)(v5 + 32) >= *v13 )
      goto LABEL_22;
    if ( v16 >= *(_QWORD *)(v5 + 464) )
      v16 = *(_QWORD *)(v5 + 464);
    v17 = *(_QWORD *)(v5 + 40);
    if ( v16 <= v17 )
    {
LABEL_22:
      *(_QWORD *)(v5 + 32) = *v13;
      LOBYTE(v14) = 1;
      NtfsWriteFileSizes(a1, v5, 0, v14, 1, 1);
      NtfsSetCcFileSizes(*(_QWORD *)(v5 + 280), v5, v5 + 24);
      v20 = *(LARGE_INTEGER *)(v5 + 40);
      FileOffset = v20;
      v21.QuadPart = *(_QWORD *)(v5 + 32) - 1LL;
      StartOffset = v20;
      while ( v20.QuadPart <= v21.QuadPart )
      {
        EndOffset.QuadPart = v20.QuadPart + 4095;
        if ( v20.QuadPart + 4095 > v21.QuadPart )
          EndOffset = v21;
        CcZeroData(*(PFILE_OBJECT *)(v5 + 280), &StartOffset, &EndOffset, 1u);
        v20.QuadPart = EndOffset.QuadPart + 1;
        StartOffset.QuadPart = EndOffset.QuadPart + 1;
      }
      v22 = v21.LowPart + 1;
      FsRtlAcquireHeaderMutex(v5 + 120, v5 + 160);
      v23 = *(_DWORD *)(v5 + 200);
      if ( (v23 & 0x20000) == 0 )
        goto LABEL_36;
      v24 = *(_QWORD *)(v5 + 464);
      v25 = *(_QWORD *)(v5 + 32);
      if ( v24 >= v25 )
      {
        if ( *(_QWORD *)(v5 + 40) <= v25 )
          goto LABEL_36;
        if ( *(_QWORD *)(*(_QWORD *)(v5 + 288) + 16LL) && v25 != 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (__int64)((v25 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v24 )
          {
            v26 = (*(_QWORD *)(v5 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_35:
            *(_QWORD *)(v5 + 464) = v26;
          }
LABEL_36:
          *(_QWORD *)(v5 + 40) = *(_QWORD *)(v5 + 32);
          FsRtlReleaseHeaderMutex(v5 + 120, v5 + 160);
          CcFlushCache(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v5 + 288) + 16LL),
            &FileOffset,
            v22 - FileOffset.LowPart,
            &IoStatus);
          if ( IoStatus.Status < 0 )
          {
            Status = IoStatus.Status;
            if ( NtfsStatusDebugFlags
              && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
              && IoStatus.Status < 0xFFFFFFED
              && IoStatus.Status != -1073741608
              && IoStatus.Status != -1073741802
              && IoStatus.Status != -1073741807
              && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
            {
              NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 0x34207Bu);
              Status = IoStatus.Status;
            }
            NtfsRaiseStatusInternal(a1, Status, *(_QWORD *)(v5 + 184) + 8, *(_QWORD *)(v5 + 184), 3416187LL);
          }
          LOBYTE(v27) = 1;
          NtfsWriteFileSizes(a1, v5, 0, v27, 1, 1);
          NtfsCheckpointCurrentTransaction(a1);
          *(_QWORD *)(a2 + 360) = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL));
          NtfsPurgeFileRecordCache(a1);
          NtfsReleaseQuotaControlIfOwned(a1);
          *(_DWORD *)(a2 + 300) += a3 - *(_DWORD *)(a2 + 304);
          *(_DWORD *)(a2 + 304) = a3;
          *(_DWORD *)(a2 + 320) = a3;
          *(_DWORD *)(a2 + 336) = a3;
          goto LABEL_4;
        }
      }
      v26 = *(_QWORD *)(v5 + 32);
      goto LABEL_35;
    }
    if ( (v15 & 0x200) != 0 )
      v17 = *(_QWORD *)(v5 + 40);
    v18 = *(_DWORD *)(v5 + 200);
    if ( (v18 & 0x20000) != 0 )
    {
      v19 = *(_QWORD *)(v5 + 464);
      if ( v19 < v16 )
      {
LABEL_20:
        *(_QWORD *)(v5 + 464) = v16;
        goto LABEL_21;
      }
      if ( v17 > v16 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v5 + 288) + 16LL) )
        {
          if ( v16 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(v5 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v14 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v14 < v19 )
              *(_QWORD *)(v5 + 464) = v14;
          }
          goto LABEL_21;
        }
        goto LABEL_20;
      }
    }
LABEL_21:
    *(_QWORD *)(v5 + 40) = v16;
    goto LABEL_22;
  }
LABEL_4:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
}
