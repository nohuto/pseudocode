/*
 * XREFs of TxfCreateGenericCCORCTable @ 0x14010C4F0
 * Callers:
 *     TxfCreateCCORCTableForRedoAddTxfId @ 0x14010C304 (TxfCreateCCORCTableForRedoAddTxfId.c)
 *     TxfCreateCCORCTableForDoAddNameWork @ 0x140113DA8 (TxfCreateCCORCTableForDoAddNameWork.c)
 *     TxfCreateCCORCTableForDoRemoveNameWork @ 0x140113FC4 (TxfCreateCCORCTableForDoRemoveNameWork.c)
 *     TxfCreateCCORCTableForRedoCreateNewFile @ 0x1401141DC (TxfCreateCCORCTableForRedoCreateNewFile.c)
 *     TxfCreateCCORCTableForSetShortNameWork @ 0x1401143C8 (TxfCreateCCORCTableForSetShortNameWork.c)
 * Callees:
 *     TxfSortedArrayAddItem @ 0x140270418 (TxfSortedArrayAddItem.c)
 */

__int64 __fastcall TxfCreateGenericCCORCTable(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-18h]

  v4 = 24LL;
  do
  {
    LOBYTE(v6) = 1;
    result = TxfSortedArrayAddItem(a1, 12LL, a2, 0xFFFFFFFFLL, v6, TxfCompareULONGCallback);
    a2 += 12LL;
    --v4;
  }
  while ( v4 );
  return result;
}
