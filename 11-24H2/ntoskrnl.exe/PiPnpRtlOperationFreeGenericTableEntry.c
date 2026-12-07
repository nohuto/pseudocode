/*
 * XREFs of PiPnpRtlOperationFreeGenericTableEntry
 * Callers:
 *     RtlDeleteElementGenericTableAvl
 *     RtlDeleteElementGenericTableAvlEx
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PiPnpRtlOperationFreeGenericTableEntry(_RTL_AVL_TABLE *Table, PVOID Buffer)
{
  ExFreePoolWithTag(Buffer, 'ApnP');
}
