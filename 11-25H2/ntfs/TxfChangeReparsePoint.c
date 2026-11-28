/*
 * XREFs of TxfChangeReparsePoint @ 0x140256DE4
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x140255AA8 (NtfsSetReparsePointInternal.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfDoLogOldReparsePoint @ 0x1400BCB4C (TxfDoLogOldReparsePoint.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddStructToRollbackList @ 0x14015C400 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateReparsePointInternal @ 0x1401603C8 (NtfsCreateReparsePointInternal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1401DC660 (TxfWriteMoveAttrLogRecord.c)
 *     TxfGetBackupFcb @ 0x1401DCA30 (TxfGetBackupFcb.c)
 *     TxfMoveReparsePoint @ 0x1401DCDC0 (TxfMoveReparsePoint.c)
 *     TxfInsertReparseIsoEntry @ 0x1401DCF24 (TxfInsertReparseIsoEntry.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 *     TxfWriteAttributeLogRecord @ 0x140257288 (TxfWriteAttributeLogRecord.c)
 */

void __fastcall TxfChangeReparsePoint(__int64 a1, __int64 a2, void *a3, unsigned int a4, int a5, __int64 *a6)
{
  char v10; // r12
  UNICODE_STRING *v11; // r8
  __int64 BackupFcb; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  _DWORD *v18; // rax
  int v19; // r8d
  _WORD *v20; // rax
  int v21; // edx
  __int64 v22; // r8
  __int64 v23; // r9
  SIZE_T Lengtha; // [rsp+20h] [rbp-98h]
  SIZE_T Lengthb; // [rsp+20h] [rbp-98h]
  SIZE_T Length; // [rsp+20h] [rbp-98h]
  SIZE_T Lengthc; // [rsp+20h] [rbp-98h]
  _QWORD v28[8]; // [rsp+78h] [rbp-40h] BYREF

  v10 = 0;
  if ( TxfDoLogOldReparsePoint(a2) )
  {
    BackupFcb = TxfGetBackupFcb(a1, *(_QWORD *)(a1 + 392), a2, 0, 192, v11);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL), 0);
    v10 = 1;
    v28[0] = TxfWriteMoveAttrLogRecord(a1, *(_QWORD *)(a1 + 392), (_QWORD *)a2, (_QWORD *)(BackupFcb + 312), *a6, 0LL).ullOffset;
    TxfMoveReparsePoint((_DWORD *)a1, a2, BackupFcb, (LARGE_INTEGER)a6);
    TxfInsertReparseIsoEntry(
      a1,
      *(_QWORD *)(a2 + 96),
      3,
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
    v28[0] = TxfWriteAttributeLogRecord(a1, a2, 192, (unsigned int)&NtfsEmptyString, (__int64)a3, a4, 1, 1, 17);
    NtfsCleanupAttributeContext(v13, a6);
    memset(a6, 0, 0x58uLL);
    NtfsCreateReparsePointInternal(a1, a2, a3, a4, a5, 1, (char *)a6);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a2,
      v14,
      v15,
      Lengtha,
      0,
      ((*(_DWORD *)(a2 + 4) >> 20) & 1) == 0,
      v28,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      BackupFcb,
      v16,
      v17,
      Lengthb,
      0,
      ((*(_DWORD *)(BackupFcb + 4) >> 20) & 1) == 0,
      v28,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000u, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 328) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
  }
  else
  {
    TxfWriteAttributeLogRecord(
      a1,
      a2,
      192,
      (unsigned int)&NtfsEmptyString,
      (__int64)v11,
      (_DWORD)v11,
      (_DWORD)v11,
      (_DWORD)v11,
      16);
    v28[0] = TxfWriteAttributeLogRecord(a1, a2, 192, (unsigned int)&NtfsEmptyString, (__int64)a3, a4, 1, 1, 17);
    v18 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v19 = ~(unsigned __int16)v18[11] & 0x400;
    v18[11] |= v19;
    v18[10] |= v19 & *(_DWORD *)(a2 + 176);
    v18[1] |= 0x10u;
    v20 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v21 = *((_DWORD *)v20 + 1);
    if ( (v21 & 0x40) == 0 )
    {
      *((_DWORD *)v20 + 22) = *(_DWORD *)(a2 + 180);
      *((_DWORD *)v20 + 1) = v21 | 0x40;
    }
    LODWORD(Length) = a4;
    NtfsChangeAttributeValue((_DWORD *)a1, a2, 0, a3, Length, 1, 1, 0, 0, a6);
    TxfInsertReparseIsoEntry(
      a1,
      *(_QWORD *)(a2 + 96),
      1,
      *(_QWORD *)(a1 + 392),
      *(_DWORD *)(a2 + 180),
      *(_QWORD *)(a2 + 8),
      0);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a2,
      v22,
      v23,
      Lengthc,
      0,
      ((*(_DWORD *)(a2 + 4) >> 20) & 1) == 0,
      v28,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000u, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( v10 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL) + 184LL), 0);
}
