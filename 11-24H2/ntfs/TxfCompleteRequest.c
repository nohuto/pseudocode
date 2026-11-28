/*
 * XREFs of TxfCompleteRequest @ 0x14001C150
 * Callers:
 *     NtfsUpdateAllInformation @ 0x1401A45BC (NtfsUpdateAllInformation.c)
 *     TxfActOnFile @ 0x1401EA744 (TxfActOnFile.c)
 * Callees:
 *     TxfProcessCancelList @ 0x14000EED0 (TxfProcessCancelList.c)
 *     TxfDereferenceTransaction @ 0x140190424 (TxfDereferenceTransaction.c)
 *     TxfUndoChangesToTxfFcb @ 0x1401EA120 (TxfUndoChangesToTxfFcb.c)
 *     TxfApplyChangesToTxfFcb @ 0x1401EA45C (TxfApplyChangesToTxfFcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1401EA66C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfCleanupIsoSnapshots @ 0x1401EBFFC (TxfCleanupIsoSnapshots.c)
 *     TxfRestoreIsoSnapshots @ 0x1402A702C (TxfRestoreIsoSnapshots.c)
 */

void __fastcall TxfCompleteRequest(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  char v3; // di
  void *v6; // rcx
  _QWORD **v7; // rsi
  _QWORD *v8; // r14
  _QWORD *v9; // rdi
  void *v10; // rcx
  _QWORD *v11; // rcx
  unsigned __int8 v12; // r15
  _QWORD *v13; // rax
  _QWORD *v14; // [rsp+40h] [rbp+8h] BYREF

  v3 = a2;
  if ( a1[51] )
  {
    LOBYTE(a2) = (_BYTE)a2 == 0;
    TxfProcessCancelList((__int64)a1, a2);
  }
  v6 = (void *)a1[52];
  if ( v6 && !v3 )
  {
    TxfRestoreIsoSnapshots(v6);
    a1[52] = 0LL;
  }
  v7 = (_QWORD **)(a1 + 54);
  v8 = (_QWORD *)a1[54];
  if ( v8 && v8 != v7 )
  {
    v12 = 1;
    if ( v3 )
      v12 = a3;
    do
    {
      v13 = v8 - 7;
      v8 = (_QWORD *)*v8;
      v14 = v13;
      if ( (v13[2] & 0xF) != 5 )
      {
        if ( v3 )
          TxfApplyChangesToTxfFcb(v6, &v14, v12);
        else
          TxfUndoChangesToTxfFcb(a1, &v14, v12);
      }
    }
    while ( v8 != v7 );
  }
  if ( v3 )
  {
    if ( !a3 )
      return;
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
        a2 = *((unsigned int *)v9 - 10);
        v11 = v9 - 7;
        v9 = (_QWORD *)*v9;
        v14 = v11;
        if ( (a2 & 0xF) == 5 )
        {
          *((_DWORD *)v11 + 4) = (unsigned __int8)a2;
          TxfRemoveTxfFcbCleanupStruct(v11, &v14, 0LL);
        }
      }
      while ( v9 != v7 );
    }
  }
  v10 = (void *)a1[52];
  if ( v10 )
  {
    TxfCleanupIsoSnapshots(v10);
    a1[52] = 0LL;
  }
  if ( a1[49] )
  {
    LOBYTE(a2) = 1;
    TxfDereferenceTransaction(a1 + 49, a2);
  }
}
