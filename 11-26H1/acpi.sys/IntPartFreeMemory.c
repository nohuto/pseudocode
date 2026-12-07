/*
 * XREFs of IntPartFreeMemory
 * Callers:
 *     ProcessorpFindIdtEntriesApic
 * Callees:
 *     <none>
 */

void __fastcall IntPartFreeMemory(void *a1)
{
  ExFreePoolWithTag(a1, 0);
}
