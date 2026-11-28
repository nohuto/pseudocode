/*
 * XREFs of TxfDeleteSavedDeletedLink @ 0x140036508
 * Callers:
 *     TxfAddSavedDeletedLink @ 0x140036058 (TxfAddSavedDeletedLink.c)
 *     TxfDeleteSavedDeletedLinkList @ 0x1400364B4 (TxfDeleteSavedDeletedLinkList.c)
 *     TxfRestoreIsoSnapshots @ 0x1402A702C (TxfRestoreIsoSnapshots.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfDeleteSavedDeletedLink(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[3];
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  ExFreePoolWithTag(P, 0);
}
