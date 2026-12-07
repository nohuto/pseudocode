/*
 * XREFs of RtlpCtFreeMemory
 * Callers:
 *     RtlRaiseCustomSystemEventTrigger
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall RtlpCtFreeMemory(void *a1)
{
  ExFreePoolWithTag(a1, 'gtCd');
}
