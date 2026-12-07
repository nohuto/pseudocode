/*
 * XREFs of ViFilterYieldInitialization
 * Callers:
 *     ViFilterDispatchGeneric
 *     ViFilterDispatchPnp
 *     ViFilterDispatchPower
 * Callees:
 *     <none>
 */

__int64 __fastcall ViFilterYieldInitialization(__int64 a1)
{
  __int64 result; // rax

  for ( result = *(unsigned int *)(a1 + 100); (result & 1) == 0; result = *(unsigned int *)(a1 + 100) )
  {
    _mm_pause();
  }
  return result;
}
