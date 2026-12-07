/*
 * XREFs of IsPolicyManager_GetPolicyPresent
 * Callers:
 *     ?IsSearchDisabled@DisableSearchPolicy@@YA_NXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsPolicyManager_GetPolicyPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18095A65C == 1 )
  {
    return 1;
  }
  if ( dword_18095A65C == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1807A4C10, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18095A65C = 2 - (Present != 0);
  return result;
}
