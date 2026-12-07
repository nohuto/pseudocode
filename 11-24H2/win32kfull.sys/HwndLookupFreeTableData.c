/*
 * XREFs of ?HwndLookupFreeTableData@@YAXPEAU_RTL_GENERIC_TABLE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HwndLookupFreeTableData(_RTL_GENERIC_TABLE *Table, PVOID Buffer)
{
  Win32FreePool(Buffer);
}
