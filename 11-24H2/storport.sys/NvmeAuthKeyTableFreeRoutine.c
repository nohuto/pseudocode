/*
 * XREFs of NvmeAuthKeyTableFreeRoutine
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NvmeAuthKeyTableFreeRoutine(_RTL_GENERIC_TABLE *Table, PVOID Buffer)
{
  ExFreePoolWithTag(Buffer, 'ANaR');
}
