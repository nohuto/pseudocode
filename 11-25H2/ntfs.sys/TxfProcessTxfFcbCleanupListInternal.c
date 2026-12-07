/*
 * XREFs of TxfProcessTxfFcbCleanupListInternal
 * Callers:
 *     NtfsCommitCurrentTransaction
 * Callees:
 *     TxfApplyChangesToTxfFcb
 *     TxfRemoveTxfFcbCleanupStruct
 *     TxfUndoChangesToTxfFcb
 */

void __fastcall TxfProcessTxfFcbCleanupListInternal(__int64 a1, char a2, char a3, char a4)
{
  _QWORD *v4; // rdi
  char v5; // si
  _QWORD *v6; // rbx
  _DWORD *v10; // rcx
  int v11; // edx
  _DWORD *v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_QWORD *)(a1 + 432);
  v5 = 1;
  v6 = *(_QWORD **)(a1 + 432);
  if ( !a2 )
  {
    v5 = a3;
  }
  if ( v6 )
  {
    while ( v6 != v4 )
    {
      v10 = v6 - 7;
      v6 = (_QWORD *)*v6;
      v11 = v10[4];
      v12 = v10;
      if ( (v11 & 0xF) == 5 )
      {
        if ( a4 )
        {
          v10[4] = (unsigned __int8)v11;
          TxfRemoveTxfFcbCleanupStruct((__int64)v10, (__int64 *)&v12, 0);
        }
      }
      else if ( !a4 )
      {
        if ( a2 )
        {
          TxfUndoChangesToTxfFcb((_DWORD *)a1, (__int64 *)&v12, v5);
        }
        else
        {
          TxfApplyChangesToTxfFcb(v10, (__int64 *)&v12, v5);
        }
      }
    }
  }
}
