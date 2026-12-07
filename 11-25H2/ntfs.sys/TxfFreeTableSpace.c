/*
 * XREFs of TxfFreeTableSpace
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TxfFreeTableSpace(_RTL_AVL_TABLE *Table, PVOID Buffer)
{
  ExFreePoolWithTag(Buffer, 0);
}
