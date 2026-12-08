/*
 * XREFs of TxfFlushUndoPriorToDiskWrite
 * Callers:
 *     NtfsCommonWrite
 *     NtfsZeroRangeInStream
 *     TxfRedoWriteFile
 *     TxfSetAttrSize
 * Callees:
 *     __security_check_cookie
 *     LfsFlushToLsn
 *     NtfsAcquireScbPagingResourceShared
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTxfVscb
 *     TxfFlushToLsn
 *     TxfLeaveFlushSyncRegion
 *     TxfTryEnterFlushSyncRegion
 */

void __fastcall TxfFlushUndoPriorToDiskWrite(__int64 a1, PFILE_OBJECT a2, unsigned __int64 a3, unsigned __int64 a4)
{
  _QWORD *FsContext; // rax
  BOOLEAN v8; // r12
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rsi
  __int64 v12; // r13
  __int64 *v13; // r14
  unsigned __int64 v14; // r8
  int v15; // ecx
  __int64 v16; // rdx
  ULONG i; // eax
  const CLFS_LSN *v18; // rax
  const CLFS_LSN *v19; // r15
  __int64 Internal; // rbx
  ULONGLONG v21; // rax
  __int64 j; // rcx
  __int64 v23; // rdx
  __int64 k; // rdx
  NTSTATUS Status; // ecx
  NTSTATUS v26; // eax
  NTSTATUS v27; // ecx
  NTSTATUS v28; // eax
  int v29; // [rsp+4Ch] [rbp-ECh]
  _QWORD *v30; // [rsp+50h] [rbp-E8h]
  int v31; // [rsp+50h] [rbp-E8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+58h] [rbp-E0h] BYREF
  ULONG NextFlag; // [rsp+68h] [rbp-D0h]
  ULONG DeleteCount; // [rsp+6Ch] [rbp-CCh] BYREF
  LARGE_INTEGER FileOffset; // [rsp+70h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+80h] [rbp-B8h]
  __int64 v38; // [rsp+88h] [rbp-B0h]
  __int64 v39; // [rsp+90h] [rbp-A8h]
  int v40; // [rsp+98h] [rbp-A0h]
  PVOID RestartKey; // [rsp+A0h] [rbp-98h] BYREF
  PVOID v42[2]; // [rsp+A8h] [rbp-90h] BYREF
  __int128 MatchData; // [rsp+B8h] [rbp-80h] BYREF
  __int128 v44; // [rsp+C8h] [rbp-70h]
  __int128 v45; // [rsp+D8h] [rbp-60h]
  int v46; // [rsp+E8h] [rbp-50h]

  v42[1] = (PVOID)a1;
  FsContext = a2->FsContext;
  v30 = FsContext;
  MatchData = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0;
  FileOffset.QuadPart = 0LL;
  DeleteCount = 0;
  IoStatus = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  v29 = -1;
  RestartKey = 0LL;
  NextFlag = 0;
  Bcb = 0LL;
  v42[0] = 0LL;
  v8 = 0;
  v37 = 0LL;
  v9 = TxfCurrentWritableVersion(FsContext[66], 0, 1);
  v11 = v9;
  v39 = v9;
  if ( v9 && (*(_DWORD *)(v9 + 8) & 1) == 0 )
  {
    v12 = *(_QWORD *)(v30[23] + 320LL);
    v38 = v12;
    v13 = (__int64 *)(v12 + 280);
    v37 = v12 + 280;
    LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 232LL), *(_QWORD *)(v12 + 360));
    if ( *((_BYTE *)v30 + 460) )
    {
      v14 = a3;
      v15 = *((_DWORD *)v30 + 113);
      v16 = -v15;
      a3 &= v16;
      a4 = (v16 & (v14 + v15 - 1 + a4)) - a3;
    }
    *(_QWORD *)&MatchData = a3 >> 12;
    DWORD2(v44) = (a4 + 4095) >> 12;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v11 + 256));
    for ( i = NextFlag; ; i = 1 )
    {
      v18 = (const CLFS_LSN *)RtlEnumerateGenericTableLikeADirectory(
                                (PRTL_AVL_TABLE)(v11 + 152),
                                (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                                &MatchData,
                                i,
                                &RestartKey,
                                &DeleteCount,
                                &MatchData);
      v19 = v18;
      if ( !v18 )
      {
        break;
      }
      if ( !ClfsLsnInvalid(v18 + 2) )
      {
        Internal = v19[2].Internal;
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v11 + 256));
        v21 = v19[1].Internal >> 4;
        v31 = v21;
        if ( (_DWORD)v21 != v29 )
        {
          FileOffset.QuadPart = (unsigned int)((_DWORD)v21 << 16);
          if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*v13 + 16)) )
          {
            v8 = NtfsAcquireScbPagingResourceShared(a1, *v13);
            for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
            {
              v23 = *(_QWORD *)(a1 + 8 * j + 40);
              if ( !v23 || v23 == *(_QWORD *)(*v13 + 184) )
              {
                *(_QWORD *)(a1 + 8LL * (unsigned int)j + 40) = *(_QWORD *)(*v13 + 184);
                break;
              }
            }
          }
          CcPinRead(*(PFILE_OBJECT *)(*v13 + 280), &FileOffset, 0x10000u, 5u, &Bcb, v42);
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*v13 + 288) + 16LL), &FileOffset, 0x10000u, &IoStatus);
          CcUnpinData(Bcb);
          Bcb = 0LL;
          if ( v8 )
          {
            if ( a1 )
            {
              for ( k = 0LL; (unsigned int)k < 2; k = (unsigned int)(k + 1) )
              {
                if ( *(_QWORD *)(a1 + 8 * k + 40) == *(_QWORD *)(*v13 + 184) )
                {
                  *(_QWORD *)(a1 + 8 * k + 40) = 0LL;
                }
              }
            }
            ExReleaseResourceLite(*(PERESOURCE *)(*v13 + 16));
            v8 = 0;
          }
          if ( IoStatus.Status < 0 )
          {
            *(_DWORD *)(a1 + 20) = IoStatus.Status;
            Status = IoStatus.Status;
            if ( NtfsStatusDebugFlags
              && (((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
               || IoStatus.Status == STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED)
              && IoStatus.Status < 0xFFFFFFED
              && IoStatus.Status != STATUS_CANT_WAIT
              && IoStatus.Status != STATUS_MORE_PROCESSING_REQUIRED
              && IoStatus.Status != STATUS_END_OF_FILE
              && (unsigned int)(IoStatus.Status + 2147483643) > 1
              && IoStatus.Status != STATUS_PENDING )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, IoStatus.Status, 0x340D74u);
              Status = IoStatus.Status;
            }
            v26 = FsRtlNormalizeNtstatus(Status, STATUS_UNEXPECTED_IO_ERROR);
            ExRaiseStatus(v26);
          }
          v29 = v31;
          v40 = v31;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 16) + 64LL) + 4LL) & 0x1000) == 0
          && TxfTryEnterFlushSyncRegion(v12) )
        {
          TxfFlushToLsn(v12, Internal);
          TxfLeaveFlushSyncRegion(v12);
        }
        if ( IoStatus.Status < 0 )
        {
          *(_DWORD *)(a1 + 20) = IoStatus.Status;
          v27 = IoStatus.Status;
          if ( NtfsStatusDebugFlags
            && (((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
             || IoStatus.Status == STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED)
            && IoStatus.Status < 0xFFFFFFED
            && IoStatus.Status != STATUS_CANT_WAIT
            && IoStatus.Status != STATUS_MORE_PROCESSING_REQUIRED
            && IoStatus.Status != STATUS_END_OF_FILE
            && (unsigned int)(IoStatus.Status + 2147483643) > 1
            && IoStatus.Status != STATUS_PENDING )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, IoStatus.Status, 0x340D92u);
            v27 = IoStatus.Status;
          }
          v28 = FsRtlNormalizeNtstatus(v27, STATUS_UNEXPECTED_IO_ERROR);
          ExRaiseStatus(v28);
        }
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v11 + 256));
        BYTE6(v19[3].Internal) |= 0x20u;
        v19[2].Internal = CLFS_LSN_INVALID_EXT.Internal;
      }
      DWORD2(v44) += MatchData - LODWORD(v19->Internal);
      *(CLFS_LSN *)&MatchData = (CLFS_LSN)v19->Internal;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v11 + 256));
  }
  if ( v11 )
  {
    TxfDereferenceTxfVscb((volatile signed __int32 *)v11, 0, v10, 0);
  }
}
