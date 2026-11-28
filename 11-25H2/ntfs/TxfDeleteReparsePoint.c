/*
 * XREFs of TxfDeleteReparsePoint @ 0x1401DC410
 * Callers:
 *     NtfsRemoveReparsePoint @ 0x1400CD6A0 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x14026E304 (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1401DC660 (TxfWriteMoveAttrLogRecord.c)
 *     TxfGetBackupFcb @ 0x1401DCA30 (TxfGetBackupFcb.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1401DCD1C (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfMoveReparsePoint @ 0x1401DCDC0 (TxfMoveReparsePoint.c)
 *     TxfInsertReparseIsoEntry @ 0x1401DCF24 (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfDeleteReparsePoint(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 BackupFcb; // rsi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // [rsp+20h] [rbp-78h]
  __int64 v14; // [rsp+20h] [rbp-78h]
  __int64 v15; // [rsp+78h] [rbp-20h] BYREF

  BackupFcb = TxfGetBackupFcb(a1, *(_QWORD *)(a1 + 392), a2, 0, 192, 0LL);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL), 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000u, 0, 0LL, 0LL, 0LL);
  v15 = TxfWriteMoveAttrLogRecord(a1, *(_QWORD *)(a1 + 392), a2, (int)BackupFcb + 312, *a3, 0LL);
  TxfMoveReparsePoint(a1);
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
    a1,
    a2,
    v7,
    v8,
    v13,
    0,
    (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
    &v15,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    BackupFcb,
    v9,
    v10,
    v14,
    0,
    (*(_DWORD *)(BackupFcb + 4) & 0x100000) == 0,
    &v15,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
  v12 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL);
  if ( v12 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 184) + 104LL) + 64LL)) )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL) + 184LL), 0);
  LOBYTE(v11) = 1;
  TxfClearTxnVisibleReparseIsoEntry(*(_QWORD *)(a2 + 96), *(unsigned int *)(BackupFcb + 180), *(_QWORD *)(a2 + 8), v11);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL) + 184LL), 0);
}
