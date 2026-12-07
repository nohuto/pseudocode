/*
 * XREFs of DhGetPrime
 * Callers:
 *     NvmeFabricControllerQueueComputeSharedDHValue
 *     NvmeFabricControllerQueueGenerateHostDHKey
 * Callees:
 *     <none>
 */

void *__fastcall DhGetPrime(int a1)
{
  int v1; // ecx
  int v2; // ecx

  v1 = a1 - 1;
  if ( !v1 )
  {
    return &unk_14015F3C0;
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return &unk_14015F6D0;
  }
  if ( v2 == 1 )
  {
    return &unk_14015F4D0;
  }
  return 0LL;
}
