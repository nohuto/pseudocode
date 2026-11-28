/*
 * XREFs of EQoSCleanupBindingContext @ 0x140172960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EQoSCleanupBindingContext(void *a1)
{
  ExFreePoolWithTag(a1, 0x63535145u);
}
