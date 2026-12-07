/*
 * XREFs of TxfDeleteReparsePoint
 * Callers:
 *     NtfsDeleteReparsePoint
 *     NtfsRemoveReparsePoint
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCheckpointCurrentTransaction
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsReleaseFcbEx
 *     TxfClearTxnVisibleReparseIsoEntry
 *     TxfGetBackupFcb
 *     TxfInsertReparseIsoEntry
 *     TxfMoveReparsePoint
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteMoveAttrLogRecord
 */

void __fastcall TxfDeleteReparsePoint(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 BackupFcb; // rsi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  int v12; // [rsp+20h] [rbp-78h]
  int v13; // [rsp+20h] [rbp-78h]
  ULONGLONG v14; // [rsp+78h] [rbp-20h] BYREF

  BackupFcb = TxfGetBackupFcb((_LIST_ENTRY *)a1, *(_QWORD *)(a1 + 392), (_QWORD *)a2, 0, 0xC0u, 0LL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL), 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000, 0, 0LL, 0LL, 0LL);
  v14 = TxfWriteMoveAttrLogRecord(a1, *(_QWORD *)(a1 + 392), (_QWORD *)a2, (_QWORD *)(BackupFcb + 312), *a3, 0LL);
  TxfMoveReparsePoint((_LIST_ENTRY *)a1, a2, BackupFcb, (__int64)a3);
  TxfInsertReparseIsoEntry(
    a1,
    *(_QWORD *)(a2 + 96),
    2,
    *(_QWORD *)(a1 + 392),
    *(_DWORD *)(BackupFcb + 180),
    *(_QWORD *)(a2 + 8),
    1);
  TxfInsertReparseIsoEntry(
    a1,
    *(_QWORD *)(a2 + 96),
    0,
    *(_QWORD *)(a1 + 392),
    *(_DWORD *)(BackupFcb + 180),
    *(_QWORD *)(BackupFcb + 8),
    0);
  TxfUpdateTxfDataAttributeMembers(
    (_LIST_ENTRY *)a1,
    a2,
    v7,
    v8,
    v12,
    0,
    (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
    &v14,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    (_LIST_ENTRY *)a1,
    BackupFcb,
    v9,
    v10,
    v13,
    0,
    (*(_DWORD *)(BackupFcb + 4) & 0x100000) == 0,
    &v14,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL);
  if ( v11 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 184) + 104LL) + 64LL)) )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL) + 184LL), 0);
  }
  TxfClearTxnVisibleReparseIsoEntry(*(_QWORD *)(a2 + 96), *(_DWORD *)(BackupFcb + 180), *(_QWORD *)(a2 + 8), 1);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL) + 184LL), 0);
}
