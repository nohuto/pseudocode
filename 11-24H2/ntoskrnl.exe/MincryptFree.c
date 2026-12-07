/*
 * XREFs of MincryptFree
 * Callers:
 *     SymCryptCallbackFree
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall MincryptFree(void *a1)
{
  ExFreePoolWithTag(a1, 'rcIC');
}
