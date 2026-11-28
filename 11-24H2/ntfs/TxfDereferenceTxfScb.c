/*
 * XREFs of TxfDereferenceTxfScb @ 0x1401EC30C
 * Callers:
 *     NtfsStreamRename @ 0x1400D2DF4 (NtfsStreamRename.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1401EA66C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfActOnFile @ 0x1401EA744 (TxfActOnFile.c)
 *     TxfTransCleanupOnTransEnd @ 0x1401EB918 (TxfTransCleanupOnTransEnd.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4C10 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     TxfDeleteTxfScb @ 0x1401EC374 (TxfDeleteTxfScb.c)
 */

void __fastcall TxfDereferenceTxfScb(_QWORD *P, char a2)
{
  __int64 v2; // rdi
  bool v4; // zf

  v2 = P[8];
  if ( !a2 )
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v2 + 136), 1u);
  v4 = (*((_DWORD *)P + 7))-- == 1;
  if ( !v4 || P[7] )
    ExReleaseResourceLite(*(PERESOURCE *)(v2 + 136));
  else
    TxfDeleteTxfScb(P);
}
