/*
 * XREFs of TxfMakeTxfFcbLarge @ 0x14019C83C
 * Callers:
 *     TxfRemoveLink @ 0x14019B3B0 (TxfRemoveLink.c)
 *     TxfModifySecurity @ 0x1401DA778 (TxfModifySecurity.c)
 *     TxfCreateBackupFile @ 0x1401DD0CC (TxfCreateBackupFile.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x14020581C (TxfTransCleanupTxfWriterInformation.c)
 *     TxfSavepointProcessing @ 0x14025AEF4 (TxfSavepointProcessing.c)
 * Callees:
 *     memset @ 0x14005AF40 (memset.c)
 */

void __fastcall TxfMakeTxfFcbLarge(__int64 a1)
{
  PVOID v2; // rax
  _QWORD *v3; // rax

  if ( !*(_QWORD *)(a1 + 48) )
  {
    v2 = ExAllocateFromLookasideListEx(&TxfFcbExtensionLookasideList);
    *(_QWORD *)(a1 + 48) = v2;
    memset(v2, 0, 0x50uLL);
    **(_DWORD **)(a1 + 48) = 0;
    *(CLFS_LSN *)(*(_QWORD *)(a1 + 48) + 40LL) = CLFS_LSN_INVALID_EXT;
    v3 = (_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
    v3[1] = v3;
    *v3 = v3;
  }
}
