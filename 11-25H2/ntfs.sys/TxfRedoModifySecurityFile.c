/*
 * XREFs of TxfRedoModifySecurityFile
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     NtfsCheckpointCurrentTransaction
 *     TxfDoModifySecurityWork
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfRedoModifySecurityFile(_LIST_ENTRY *a1, PRTL_AVL_TABLE *a2, __int64 a3, const CLFS_LSN *a4)
{
  __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // [rsp+20h] [rbp-78h]
  __int64 v12; // [rsp+70h] [rbp-28h] BYREF
  CLFS_LSN v13; // [rsp+78h] [rbp-20h] BYREF
  __int64 v14; // [rsp+B0h] [rbp+18h] BYREF

  v12 = 0LL;
  v14 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x94u )
  {
    TxfRaiseBoundsCheckFailure(a1);
  }
  if ( (int)TxfOpenFileCheckId(
              a1,
              a2,
              a3,
              (unsigned __int64 *)(a3 + 80),
              0LL,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              &v12,
              &v14) >= 0 )
  {
    v7 = v14;
    v8 = *(_QWORD *)(*(_QWORD *)(v14 + 24) + 184LL);
    if ( ClfsLsnLess((const CLFS_LSN *)(v8 + 240), a4) )
    {
      v13.Internal = a4->Internal;
      TxfDoModifySecurityWork((__int64)a1, v7, a3, 1, 0LL);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        v8,
        v9,
        v10,
        v11,
        0,
        (*(_DWORD *)(v8 + 4) & 0x100000) == 0,
        &v13,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction((__int64)a1);
    }
  }
}
