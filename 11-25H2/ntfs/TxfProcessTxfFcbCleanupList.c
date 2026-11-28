/*
 * XREFs of TxfProcessTxfFcbCleanupList @ 0x14002B654
 * Callers:
 *     NtfsAbortTransaction @ 0x14025E4D0 (NtfsAbortTransaction.c)
 * Callees:
 *     TxfUndoChangesToTxfFcb @ 0x1401EA040 (TxfUndoChangesToTxfFcb.c)
 *     TxfApplyChangesToTxfFcb @ 0x1401EA37C (TxfApplyChangesToTxfFcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1401EA58C (TxfRemoveTxfFcbCleanupStruct.c)
 */

void __fastcall TxfProcessTxfFcbCleanupList(__int64 a1, char a2, __int64 a3, char a4)
{
  _QWORD *v4; // rsi
  _QWORD *v6; // rbx
  char v9; // di
  _QWORD *v10; // rcx
  int v11; // edx
  _QWORD *v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_QWORD *)(a1 + 432);
  v6 = *(_QWORD **)(a1 + 432);
  if ( v6 && v6 != v4 )
  {
    v9 = 1;
    if ( !a2 )
      v9 = a3;
    do
    {
      v10 = v6 - 7;
      v6 = (_QWORD *)*v6;
      v11 = *((_DWORD *)v10 + 4);
      v12 = v10;
      if ( (v11 & 0xF) == 5 )
      {
        if ( a4 )
        {
          *((_DWORD *)v10 + 4) = (unsigned __int8)v11;
          TxfRemoveTxfFcbCleanupStruct(v10, &v12, 0LL);
        }
      }
      else if ( !a4 )
      {
        LOBYTE(a3) = v9;
        if ( a2 )
          TxfUndoChangesToTxfFcb(a1, &v12, a3);
        else
          TxfApplyChangesToTxfFcb(v10, &v12, a3);
      }
    }
    while ( v6 != v4 );
  }
}
