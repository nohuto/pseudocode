/*
 * XREFs of MIDL_user_free
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 */

void __stdcall MIDL_user_free(void *a1)
{
  ExFreePoolWithTag(a1, 'cprk');
}
