/*
 * XREFs of TxfCreateBackupFile
 * Callers:
 *     TxfGetBackupFcb
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDeleteFcb
 *     NtfsGetNextChildScb
 *     NtfsReleaseExclusiveScbIfOwned
 *     NtfsReleaseFcbEx
 *     TxfCreateBackupFileInternal
 *     TxfCreateTxfFcb
 *     TxfDereferenceTxfFcb
 *     TxfGenerateTxfFileId
 *     TxfMakeTxfFcbLarge
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteBackupFileLogRecord
 */

void __fastcall TxfCreateBackupFile(_LIST_ENTRY *a1, LONGLONG a2, _QWORD *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  _OWORD *v11; // rbx
  __int64 v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // [rsp+20h] [rbp-A8h]
  __int64 v17; // [rsp+80h] [rbp-48h] BYREF
  __int64 v18; // [rsp+88h] [rbp-40h] BYREF
  _OWORD *v19; // [rsp+90h] [rbp-38h]
  ULONGLONG v20[6]; // [rsp+98h] [rbp-30h] BYREF
  __int64 v21; // [rsp+E8h] [rbp+20h] BYREF

  v21 = 0LL;
  v17 = 0LL;
  v19 = 0LL;
  v20[0] = 0LL;
  v18 = 0LL;
  v6 = a3[41];
  if ( !*(_QWORD *)(v6 + 48) )
  {
    TxfMakeTxfFcbLarge(v6);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 208) + 80LL), 0);
  TxfGenerateTxfFileId(*(_QWORD *)(a2 + 208), &v21);
  v20[0] = TxfWriteBackupFileLogRecord((__int64)a1, a2, a3, &v21, 0LL);
  TxfCreateBackupFileInternal(a1, *(_QWORD *)(a2 + 208), &v21, (__int64)a3, &v18, &v17);
  v7 = v17;
  TxfUpdateTxfDataAttributeMembers(
    a1,
    v17,
    v8,
    v9,
    v16,
    0,
    ((*(_DWORD *)(v17 + 4) >> 20) & 1) == 0,
    (CLFS_LSN *)v20,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  v10 = *(_QWORD *)(v7 + 328);
  if ( v10 )
  {
    if ( !*(_QWORD *)(v10 + 48) )
    {
      TxfMakeTxfFcbLarge(v10);
    }
  }
  else
  {
    *(_QWORD *)(v7 + 328) = TxfCreateTxfFcb(
                              *(_QWORD *)(v7 + 96),
                              *(_QWORD *)(v7 + 320),
                              (_QWORD *)(v7 + 8),
                              *(_WORD *)(v7 + 4) & 0x400,
                              1,
                              0);
  }
  v11 = ExAllocateFromLookasideListEx(&TxfDeletedLinkLookasideList);
  v19 = v11;
  *v11 = 0LL;
  v11[1] = 0LL;
  *((_QWORD *)v11 + 4) = 0LL;
  v12 = v21;
  *((_QWORD *)v11 + 3) = v21;
  v13 = *(_QWORD *)(v7 + 328);
  *((_QWORD *)v11 + 4) = v13;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 16LL) + 6176LL));
  ++*(_WORD *)(*((_QWORD *)v11 + 4) + 16LL);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 4) + 40LL) + 16LL) + 6176LL));
  NtfsCheckpointCurrentTransaction((__int64)a1);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 80LL) + 184LL), 0);
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 328) + 48LL) + 32LL) = v11;
  v19 = 0LL;
  NtfsReleaseExclusiveScbIfOwned((__int64)a1, (__int64)a1[6].Flink[3].Flink);
  v14 = *(_QWORD *)(a3[41] + 48LL);
  v15 = *(_QWORD *)(v14 + 8);
  if ( v15 )
  {
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 328) + 48LL) + 8LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 328) + 48LL)
                                                                             + 8LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 328) + 48LL) + 16LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3[41] + 48LL) + 8LL) + 328LL)
                                                                                          + 48LL)
                                                                              + 16LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 328) + 48LL) + 24LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3[41] + 48LL) + 8LL) + 328LL)
                                                                                          + 48LL)
                                                                              + 24LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3[41] + 48LL) + 8LL) + 328LL) + 48LL) + 8LL) = v7;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3[41] + 48LL) + 8LL) + 328LL) + 48LL) + 16LL) = v18;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3[41] + 48LL) + 8LL) + 328LL) + 48LL) + 24LL) = v12;
  }
  else
  {
    *(_QWORD *)(v14 + 8) = v7;
    *(_QWORD *)(*(_QWORD *)(a3[41] + 48LL) + 16LL) = v18;
    *(_QWORD *)(*(_QWORD *)(a3[41] + 48LL) + 24LL) = v12;
  }
  NtfsReleaseFcbEx((__int64)a1, v7, 0);
}
