/*
 * XREFs of FlpIsServiceChainDeleted
 * Callers:
 *     FlFlsProviderDetachFromInterface
 *     FlpCreateServiceChainNode
 * Callees:
 *     <none>
 */

char __fastcall FlpIsServiceChainDeleted(__int64 a1)
{
  char result; // al

  result = 0;
  if ( !a1 || *(_BYTE *)(a1 + 25) )
  {
    return 1;
  }
  return result;
}
