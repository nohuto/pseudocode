/*
 * XREFs of TxfCreateGenericCCORCTable
 * Callers:
 *     TxfCreateCCORCTableForDoAddNameWork
 *     TxfCreateCCORCTableForDoRemoveNameWork
 *     TxfCreateCCORCTableForRedoAddTxfId
 *     TxfCreateCCORCTableForRedoCreateNewFile
 *     TxfCreateCCORCTableForSetShortNameWork
 * Callees:
 *     TxfSortedArrayAddItem
 */

char __fastcall TxfCreateGenericCCORCTable(__int64 a1, char *a2)
{
  __int64 v4; // rdi
  char result; // al

  v4 = 24LL;
  do
  {
    result = TxfSortedArrayAddItem(
               a1,
               0xCu,
               a2,
               -1,
               1,
               (__int64 (__fastcall *)(_QWORD, __int64))TxfCompareULONGCallback);
    a2 += 12;
    --v4;
  }
  while ( v4 );
  return result;
}
