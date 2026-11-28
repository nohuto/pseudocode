/*
 * XREFs of TxfAlreadyWroteClr @ 0x14003C288
 * Callers:
 *     TxfCLRAndUndoWriteFile @ 0x140112CC8 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     TxfUndoCreateBackupFile @ 0x14011D4BC (TxfUndoCreateBackupFile.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1401EDF5C (TxfUndoModifySecurityFile.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1401EE7AC (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF3B4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoRenameStream @ 0x1401F0FD8 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401F1E40 (TxfUndoCreateAttr.c)
 *     TxfRedoUndoFileRename @ 0x14027E0B8 (TxfRedoUndoFileRename.c)
 *     TxfTransSetAttrSizes @ 0x1402A1390 (TxfTransSetAttrSizes.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfAlreadyWroteClr(__int64 a1, const CLFS_LSN *a2, int a3, char a4)
{
  const CLFS_LSN *v4; // r14
  _OWORD *v9; // rax

  v4 = a2 + 37;
  if ( ClfsLsnNull(a2 + 37) )
    return 0;
  if ( a4 )
  {
    v9 = ExAllocateFromLookasideListEx(&TxfCancelLsnLookasideList);
    *v9 = 0LL;
    v9[1] = 0LL;
    *(CLFS_LSN *)v9 = *v4;
    *((_WORD *)v9 + 14) = 65;
    *((_QWORD *)v9 + 1) = a2;
    *((_DWORD *)v9 + 6) = a3;
    if ( a3 != 6 )
    {
      *((_BYTE *)v9 + 30) |= 1u;
      *(_DWORD *)(a1 + 428) |= 0x400u;
    }
    *((_QWORD *)v9 + 2) = *(_QWORD *)(a1 + 408);
    *(_QWORD *)(a1 + 408) = v9;
  }
  return 1;
}
