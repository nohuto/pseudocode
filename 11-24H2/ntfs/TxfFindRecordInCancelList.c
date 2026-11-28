/*
 * XREFs of TxfFindRecordInCancelList @ 0x140042CF4
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x140115EA4 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x140263F24 (TxfTransDoNextUndo.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfFindRecordInCancelList(CLFS_LSN *a1, const CLFS_LSN *a2)
{
  CLFS_LSN *v2; // rsi
  CLFS_LSN *i; // rbx
  BOOLEAN v6; // al
  ULONGLONG ullOffset; // rcx
  CLFS_LSN **v8; // rax

  v2 = a1 + 11;
  for ( i = (CLFS_LSN *)a1[11].ullOffset; ; i = (CLFS_LSN *)i->ullOffset )
  {
    if ( i == v2 )
      return 0;
    v6 = ClfsLsnEqual(i + 2, a2);
    ullOffset = i->ullOffset;
    if ( v6 )
      break;
  }
  if ( *(CLFS_LSN **)(ullOffset + 8) != i || (v8 = (CLFS_LSN **)i[1].ullOffset, *v8 != i) )
    __fastfail(3u);
  *v8 = (CLFS_LSN *)ullOffset;
  *(_QWORD *)(ullOffset + 8) = v8;
  ExFreeToLookasideListEx(&TxfTransCancelListLookasideList, i);
  if ( (CLFS_LSN *)v2->ullOffset == v2 )
    a1[9].ullOffset = CLFS_LSN_NULL_EXT;
  else
    a1[9] = *(CLFS_LSN *)(a1[12].ullOffset + 24);
  return 1;
}
