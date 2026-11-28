/*
 * XREFs of TxfInsertReparseIsoEntry @ 0x1401DCF24
 * Callers:
 *     TxfRedoUndoMoveReparsePoint @ 0x14011A830 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfDoAddRemoveNameWork @ 0x140167218 (TxfDoAddRemoveNameWork.c)
 *     TxfDeleteFile @ 0x14019C8A8 (TxfDeleteFile.c)
 *     TxfDeleteReparsePoint @ 0x1401DC410 (TxfDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x140255AA8 (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x140256DE4 (TxfChangeReparsePoint.c)
 * Callees:
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfInsertViewIsoEntry @ 0x1401DD00C (TxfInsertViewIsoEntry.c)
 *     TxfReferenceTransactionForIsolation @ 0x1401DD678 (TxfReferenceTransactionForIsolation.c)
 */

__int64 __fastcall TxfInsertReparseIsoEntry(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, __int64 a6, int a7)
{
  __int64 result; // rax
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  _DWORD v15[24]; // [rsp+30h] [rbp-78h] BYREF

  memset(v15, 0, 0x54uLL);
  v15[4] = a5;
  *(_QWORD *)&v15[5] = a6;
  result = TxfInsertViewIsoEntry(a1, a2 + 5864, v15);
  v12 = result;
  v13 = *(_QWORD *)(result + 8);
  if ( v13 != a4 )
  {
    if ( a4 )
      v14 = *(_QWORD *)(a4 + 232);
    else
      v14 = 0LL;
    result = TxfReferenceTransactionForIsolation(a1, v13, v14);
  }
  if ( !a7 )
  {
    *(_DWORD *)v12 |= a3;
    *(_QWORD *)(v12 + 8) = a4;
  }
  return result;
}
