/*
 * XREFs of TxfCompleteRequest
 * Callers:
 *     NtfsUpdateAllInformation
 *     TxfActOnFile
 * Callees:
 *     TxfApplyChangesToTxfFcb
 *     TxfCleanupIsoSnapshots
 *     TxfDereferenceTransaction
 *     TxfProcessCancelList
 *     TxfRemoveTxfFcbCleanupStruct
 *     TxfRestoreIsoSnapshots
 *     TxfUndoChangesToTxfFcb
 */

void __fastcall TxfCompleteRequest(__int64 a1, char a2, char a3)
{
  _QWORD *v6; // rcx
  _QWORD **v7; // rsi
  _QWORD *v8; // r14
  _QWORD *v9; // rdi
  _QWORD *v10; // rcx
  int v11; // edx
  __int64 v12; // rcx
  char v13; // r15
  __int64 v14; // rax
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 408) )
  {
    TxfProcessCancelList(a1, a2 == 0);
  }
  v6 = *(_QWORD **)(a1 + 416);
  if ( v6 && !a2 )
  {
    TxfRestoreIsoSnapshots(v6);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  v7 = (_QWORD **)(a1 + 432);
  v8 = *(_QWORD **)(a1 + 432);
  if ( v8 && v8 != v7 )
  {
    v13 = 1;
    if ( a2 )
    {
      v13 = a3;
    }
    do
    {
      v14 = (__int64)(v8 - 7);
      v8 = (_QWORD *)*v8;
      v15 = v14;
      if ( (*(_BYTE *)(v14 + 16) & 0xF) != 5 )
      {
        if ( a2 )
        {
          TxfApplyChangesToTxfFcb(v6, &v15, v13);
        }
        else
        {
          TxfUndoChangesToTxfFcb((_DWORD *)a1, &v15, v13);
        }
      }
    }
    while ( v8 != v7 );
  }
  if ( a2 )
  {
    if ( !a3 )
    {
      return;
    }
    goto LABEL_7;
  }
  if ( a3 )
  {
LABEL_7:
    v9 = *v7;
    if ( *v7 && v9 != v7 )
    {
      do
      {
        v11 = *((_DWORD *)v9 - 10);
        v12 = (__int64)(v9 - 7);
        v9 = (_QWORD *)*v9;
        v15 = v12;
        if ( (v11 & 0xF) == 5 )
        {
          *(_DWORD *)(v12 + 16) = (unsigned __int8)v11;
          TxfRemoveTxfFcbCleanupStruct(v12, &v15, 0);
        }
      }
      while ( v9 != v7 );
    }
  }
  v10 = *(_QWORD **)(a1 + 416);
  if ( v10 )
  {
    TxfCleanupIsoSnapshots(v10);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 392) )
  {
    TxfDereferenceTransaction((CLFS_WRITE_ENTRY *)(a1 + 392), 1);
  }
}
