/*
 * XREFs of TxfChangeReparsePoint
 * Callers:
 *     NtfsSetReparsePointInternal
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddStructToRollbackList
 *     NtfsChangeAttributeValue
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateReparsePointInternal
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsReleaseFcbEx
 *     TxfDoLogOldReparsePoint
 *     TxfGetBackupFcb
 *     TxfInsertReparseIsoEntry
 *     TxfMoveReparsePoint
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteAttributeLogRecord
 *     TxfWriteMoveAttrLogRecord
 */

void __fastcall TxfChangeReparsePoint(__int64 a1, __int64 a2, void *a3, ULONG a4, int a5, __int64 *a6)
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
  int Lengtha; // [rsp+20h] [rbp-98h]
  int Lengthb; // [rsp+20h] [rbp-98h]
  SIZE_T Length; // [rsp+20h] [rbp-98h]
  int Lengthc; // [rsp+20h] [rbp-98h]
  _QWORD v28[8]; // [rsp+78h] [rbp-40h] BYREF

  v10 = 0;
  if ( TxfDoLogOldReparsePoint(a2) )
  {
    BackupFcb = TxfGetBackupFcb((_LIST_ENTRY *)a1, *(_QWORD *)(a1 + 392), (_QWORD *)a2, 0, 0xC0u, v11);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL), 0);
    v10 = 1;
    v28[0] = TxfWriteMoveAttrLogRecord(a1, *(_QWORD *)(a1 + 392), (_QWORD *)a2, (_QWORD *)(BackupFcb + 312), *a6, 0LL);
    TxfMoveReparsePoint((_LIST_ENTRY *)a1, a2, BackupFcb, (__int64)a6);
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
    v28[0] = TxfWriteAttributeLogRecord(a1, (_QWORD *)a2, 192, &NtfsEmptyString.Length, a3, a4, 1, 1, 17);
    NtfsCleanupAttributeContext(v13, a6);
    memset(a6, 0, 0x58uLL);
    NtfsCreateReparsePointInternal(a1, a2, a3, a4, a5, 1, (char *)a6);
    TxfUpdateTxfDataAttributeMembers(
      (_LIST_ENTRY *)a1,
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
      (_LIST_ENTRY *)a1,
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
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 328) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
  }
  else
  {
    TxfWriteAttributeLogRecord(a1, (_QWORD *)a2, 192, &NtfsEmptyString.Length, v11, (ULONG)v11, (int)v11, (int)v11, 16);
    v28[0] = TxfWriteAttributeLogRecord(a1, (_QWORD *)a2, 192, &NtfsEmptyString.Length, a3, a4, 1, 1, 17);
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
    NtfsChangeAttributeValue(a1, a2, 0, a3, Length, 1, 1, 0, 0, a6);
    TxfInsertReparseIsoEntry(
      a1,
      *(_QWORD *)(a2 + 96),
      1,
      *(_QWORD *)(a1 + 392),
      *(_DWORD *)(a2 + 180),
      *(_QWORD *)(a2 + 8),
      0);
    TxfUpdateTxfDataAttributeMembers(
      (_LIST_ENTRY *)a1,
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
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( v10 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL) + 184LL), 0);
  }
}
