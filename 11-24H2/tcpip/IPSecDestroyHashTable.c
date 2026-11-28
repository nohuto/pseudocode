/*
 * XREFs of IPSecDestroyHashTable @ 0x14026A18C
 * Callers:
 *     IPSecShutdownNsConnectionModule @ 0x14018B7A0 (IPSecShutdownNsConnectionModule.c)
 *     IPSecCreateHashTable @ 0x14026A0EC (IPSecCreateHashTable.c)
 *     IPSecShutDownSaStoreModule @ 0x14026A6C0 (IPSecShutDownSaStoreModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1400E6320 (WfpNamedPoolFree.c)
 */

void *__fastcall IPSecDestroyHashTable(void **a1)
{
  void *result; // rax
  PVOID v3; // [rsp+30h] [rbp+8h] BYREF

  result = *a1;
  v3 = result;
  if ( result )
    result = (void *)WfpNamedPoolFree(0x74687449u, &v3);
  *a1 = 0LL;
  return result;
}
