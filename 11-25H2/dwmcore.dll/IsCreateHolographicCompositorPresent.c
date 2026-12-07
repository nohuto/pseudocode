/*
 * XREFs of IsCreateHolographicCompositorPresent
 * Callers:
 *     ?EnsureHolographicCompositor@CHolographicClient@@AEAAJXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsCreateHolographicCompositorPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18044C070 == 1 )
  {
    return 1;
  }
  if ( dword_18044C070 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_180333828, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18044C070 = 2 - (Present != 0);
  return result;
}
