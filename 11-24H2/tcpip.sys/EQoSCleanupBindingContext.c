/*
 * XREFs of EQoSCleanupBindingContext
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EQoSCleanupBindingContext(void *a1)
{
  ExFreePoolWithTag(a1, 'cSQE');
}
