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
    return &unk_14015F190;
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return &unk_14015F6A0;
  }
  if ( v2 == 1 )
  {
    return &unk_14015F4A0;
  }
  return 0LL;
}
