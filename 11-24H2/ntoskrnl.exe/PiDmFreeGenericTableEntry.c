/*
 * XREFs of PiDmFreeGenericTableEntry
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PiDmFreeGenericTableEntry(_RTL_AVL_TABLE *Table, PVOID Buffer)
{
  ExFreePoolWithTag(Buffer, 'ZpnP');
}
