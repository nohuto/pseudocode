/*
 * XREFs of PopDirectedDripsUmTestDeviceFree
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PopDirectedDripsUmTestDeviceFree(_RTL_AVL_TABLE *Table, PVOID Buffer)
{
  ExFreePoolWithTag(Buffer, 'MUDD');
}
