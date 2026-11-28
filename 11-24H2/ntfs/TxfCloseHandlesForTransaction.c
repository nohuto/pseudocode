/*
 * XREFs of TxfCloseHandlesForTransaction @ 0x140286448
 * Callers:
 *     TxfTransMgrRebuildIsolation @ 0x14010F450 (TxfTransMgrRebuildIsolation.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     TxfRollbackToSavepoint @ 0x14011C500 (TxfRollbackToSavepoint.c)
 *     TxfTransCleanupOnTransEnd @ 0x1401EB918 (TxfTransCleanupOnTransEnd.c)
 *     TxfTransDoNextRedo @ 0x1401F0670 (TxfTransDoNextRedo.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 *     TxfTransDoNextUndo @ 0x140263F24 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 */

void __fastcall TxfCloseHandlesForTransaction(__int64 a1, __int64 a2, char a3)
{
  BOOLEAN i; // dl
  HANDLE *v7; // rsi

  if ( *(_QWORD *)(a2 + 216) )
  {
    NtfsPurgeFileRecordCache(a1);
    for ( i = 1; ; i = 0 )
    {
      v7 = (HANDLE *)RtlEnumerateGenericTableAvl(*(PRTL_AVL_TABLE *)(a2 + 216), i);
      if ( !v7 )
        break;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      ZwClose(v7[1]);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      RtlDeleteElementGenericTableAvl(*(PRTL_AVL_TABLE *)(a2 + 216), v7);
    }
    if ( a3 )
    {
      ExFreePoolWithTag(*(PVOID *)(a2 + 216), 0);
      *(_QWORD *)(a2 + 216) = 0LL;
    }
  }
}
