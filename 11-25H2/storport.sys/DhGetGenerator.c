/*
 * XREFs of DhGetGenerator
 * Callers:
 *     NvmeFabricControllerQueueComputeSharedDHValue
 *     NvmeFabricControllerQueueGenerateHostDHKey
 * Callees:
 *     <none>
 */

void *__fastcall DhGetGenerator(int a1)
{
  int v1; // ecx
  int v2; // ecx

  v1 = a1 - 1;
  if ( !v1 )
  {
    return &unk_14015F820;
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return &unk_14015F920;
  }
  if ( v2 == 1 )
  {
    return &unk_14015F290;
  }
  return 0LL;
}
