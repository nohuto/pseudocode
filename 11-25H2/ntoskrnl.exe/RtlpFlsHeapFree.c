/*
 * XREFs of RtlpFlsHeapFree
 * Callers:
 *     RtlpFlsDataCleanup
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall RtlpFlsHeapFree(void *a1)
{
  ExFreePoolWithTag(a1, 'kSLF');
}
