/*
 * XREFs of NtfsTelemetryFailedMountDataFree
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsTelemetryFailedMountDataFree(_RTL_AVL_TABLE *Table, PVOID Buffer)
{
  ExFreePoolWithTag(Buffer, 0);
}
