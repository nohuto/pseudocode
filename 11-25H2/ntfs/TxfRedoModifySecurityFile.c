/*
 * XREFs of TxfRedoModifySecurityFile @ 0x14011844C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401F0590 (TxfTransDoNextRedo.c)
 * Callees:
 *     TxfRaiseBoundsCheckFailure @ 0x140105C68 (TxfRaiseBoundsCheckFailure.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDoModifySecurityWork @ 0x1401EE3FC (TxfDoModifySecurityWork.c)
 *     TxfOpenFileCheckId @ 0x1401EFE14 (TxfOpenFileCheckId.c)
 */

char __fastcall TxfRedoModifySecurityFile(__int64 a1, int a2, __int64 a3, const CLFS_LSN *a4)
{
  int v6; // eax
  const CLFS_LSN *v7; // rsi
  _QWORD v9[2]; // [rsp+70h] [rbp-28h] BYREF
  __int64 v10; // [rsp+B0h] [rbp+18h] BYREF

  v9[0] = 0LL;
  v10 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x94u )
    TxfRaiseBoundsCheckFailure();
  v6 = TxfOpenFileCheckId(a1, a2, a3, (int)a3 + 80, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, (__int64)v9, (__int64)&v10);
  if ( v6 >= 0 )
  {
    v7 = *(const CLFS_LSN **)(*(_QWORD *)(v10 + 24) + 184LL);
    LOBYTE(v6) = ClfsLsnLess(v7 + 30, a4);
    if ( (_BYTE)v6 )
    {
      v9[1] = a4->ullOffset;
      TxfDoModifySecurityWork(a1, 0LL);
      TxfUpdateTxfDataAttributeMembers(a1, (_DWORD)v7);
      LOBYTE(v6) = NtfsCheckpointCurrentTransaction(a1);
    }
  }
  return v6;
}
