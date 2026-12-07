/*
 * XREFs of IPSecDestroyHashTable
 * Callers:
 *     IPSecCreateHashTable
 *     IPSecShutdownNsConnectionModule
 *     IPSecShutDownSaStoreModule
 * Callees:
 *     WfpNamedPoolFree
 */

void *__fastcall IPSecDestroyHashTable(void **a1)
{
  void *result; // rax
  PVOID v3; // [rsp+30h] [rbp+8h] BYREF

  result = *a1;
  v3 = result;
  if ( result )
  {
    result = (void *)WfpNamedPoolFree('thtI', &v3);
  }
  *a1 = 0LL;
  return result;
}
