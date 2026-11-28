/*
 * XREFs of TxfInsertReparseIsoEntry @ 0x1401DD004
 * Callers:
 *     TxfRedoUndoMoveReparsePoint @ 0x14011A830 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfDoAddRemoveNameWork @ 0x1401672F8 (TxfDoAddRemoveNameWork.c)
 *     TxfDeleteFile @ 0x14019C988 (TxfDeleteFile.c)
 *     TxfDeleteReparsePoint @ 0x1401DC4F0 (TxfDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x140255B88 (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x140256EC4 (TxfChangeReparsePoint.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfInsertViewIsoEntry @ 0x1401DD0EC (TxfInsertViewIsoEntry.c)
 *     TxfReferenceTransactionForIsolation @ 0x1401DD758 (TxfReferenceTransactionForIsolation.c)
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
