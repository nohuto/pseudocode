/*
 * XREFs of TxfFlushUndoPriorToDiskWrite @ 0x14027ED70
 * Callers:
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     TxfRedoWriteFile @ 0x14011AD54 (TxfRedoWriteFile.c)
 *     NtfsZeroRangeInStream @ 0x1401316B0 (NtfsZeroRangeInStream.c)
 *     TxfSetAttrSize @ 0x140290468 (TxfSetAttrSize.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTryEnterFlushSyncRegion @ 0x14002D48C (TxfTryEnterFlushSyncRegion.c)
 *     TxfLeaveFlushSyncRegion @ 0x14002D4F4 (TxfLeaveFlushSyncRegion.c)
 *     TxfCurrentWritableVersion @ 0x140034980 (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1400BBF74 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfDereferenceTxfVscb @ 0x14016E818 (TxfDereferenceTxfVscb.c)
 *     LfsFlushToLsn @ 0x1401F9630 (LfsFlushToLsn.c)
 *     TxfFlushToLsn @ 0x140231368 (TxfFlushToLsn.c)
 */

void __fastcall TxfFlushUndoPriorToDiskWrite(_DWORD *a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v7; // rax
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
  __int64 ullOffset; // rbx
  ULONGLONG v21; // rax
  __int64 j; // rcx
  __int64 v23; // rdx
  __int64 k; // rdx
  NTSTATUS Status; // ecx
  NTSTATUS v26; // eax
  NTSTATUS v27; // ecx
  NTSTATUS v28; // eax
  int v29; // [rsp+4Ch] [rbp-ECh]
  __int64 v30; // [rsp+50h] [rbp-E8h]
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

  v42[1] = a1;
  v7 = *(_QWORD *)(a2 + 24);
  v30 = v7;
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
  v9 = TxfCurrentWritableVersion(*(_QWORD *)(v7 + 528), 0, 1);
  v11 = v9;
  v39 = v9;
  if ( v9 && (*(_DWORD *)(v9 + 8) & 1) == 0 )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(v30 + 184) + 320LL);
    v38 = v12;
    v13 = (__int64 *)(v12 + 280);
    v37 = v12 + 280;
    LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 232LL), *(_QWORD *)(v12 + 360));
    if ( *(_BYTE *)(v30 + 460) )
    {
      v14 = a3;
      v15 = *(_DWORD *)(v30 + 452);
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
        break;
      if ( !ClfsLsnInvalid(v18 + 2) )
      {
        ullOffset = v19[2].ullOffset;
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v11 + 256));
        v21 = v19[1].ullOffset >> 4;
        v31 = v21;
        if ( (_DWORD)v21 != v29 )
        {
          FileOffset.QuadPart = (unsigned int)((_DWORD)v21 << 16);
          if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*v13 + 16)) )
          {
            v8 = NtfsAcquireScbPagingResourceShared((__int64)a1, *v13);
            for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
            {
              v23 = *(_QWORD *)&a1[2 * j + 10];
              if ( !v23 || v23 == *(_QWORD *)(*v13 + 184) )
              {
                *(_QWORD *)&a1[2 * (unsigned int)j + 10] = *(_QWORD *)(*v13 + 184);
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
                if ( *(_QWORD *)&a1[2 * k + 10] == *(_QWORD *)(*v13 + 184) )
                  *(_QWORD *)&a1[2 * k + 10] = 0LL;
              }
            }
            ExReleaseResourceLite(*(PERESOURCE *)(*v13 + 16));
            v8 = 0;
          }
          if ( IoStatus.Status < 0 )
          {
            a1[5] = IoStatus.Status;
            Status = IoStatus.Status;
            if ( NtfsStatusDebugFlags
              && (((IoStatus.Status - 294) & 0xFFFFFFFA) != 0 || IoStatus.Status == 295)
              && IoStatus.Status < 0xFFFFFFED
              && IoStatus.Status != -1073741608
              && IoStatus.Status != -1073741802
              && IoStatus.Status != -1073741807
              && (unsigned int)(IoStatus.Status + 2147483643) > 1
              && IoStatus.Status != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)a1, IoStatus.Status, 0x340D74u);
              Status = IoStatus.Status;
            }
            v26 = FsRtlNormalizeNtstatus(Status, -1073741591);
            ExRaiseStatus(v26);
          }
          v29 = v31;
          v40 = v31;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 16) + 64LL) + 4LL) & 0x1000) == 0
          && TxfTryEnterFlushSyncRegion(v12) )
        {
          TxfFlushToLsn(v12, ullOffset);
          TxfLeaveFlushSyncRegion(v12);
        }
        if ( IoStatus.Status < 0 )
        {
          a1[5] = IoStatus.Status;
          v27 = IoStatus.Status;
          if ( NtfsStatusDebugFlags
            && (((IoStatus.Status - 294) & 0xFFFFFFFA) != 0 || IoStatus.Status == 295)
            && IoStatus.Status < 0xFFFFFFED
            && IoStatus.Status != -1073741608
            && IoStatus.Status != -1073741802
            && IoStatus.Status != -1073741807
            && (unsigned int)(IoStatus.Status + 2147483643) > 1
            && IoStatus.Status != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, IoStatus.Status, 0x340D92u);
            v27 = IoStatus.Status;
          }
          v28 = FsRtlNormalizeNtstatus(v27, -1073741591);
          ExRaiseStatus(v28);
        }
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v11 + 256));
        BYTE6(v19[3].ullOffset) |= 0x20u;
        v19[2] = CLFS_LSN_INVALID_EXT;
      }
      DWORD2(v44) += MatchData - v19->offset.idxRecord;
      *(CLFS_LSN *)&MatchData = *v19;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v11 + 256));
  }
  if ( v11 )
    TxfDereferenceTxfVscb((volatile signed __int32 *)v11, 0, v10, 0);
}
