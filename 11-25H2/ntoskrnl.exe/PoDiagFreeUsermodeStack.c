/*
 * XREFs of PoDiagFreeUsermodeStack
 * Callers:
 *     ExCleanTimerResolutionRequest
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PoDiagFreeUsermodeStack(void *a1)
{
  ExFreePoolWithTag(a1, 'PEVT');
}
