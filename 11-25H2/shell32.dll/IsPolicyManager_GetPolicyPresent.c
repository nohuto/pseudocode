/*
 * XREFs of IsPolicyManager_GetPolicyPresent
 * Callers:
 *     ?IsRecentDocsEnabled@@YA_NXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsPolicyManager_GetPolicyPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18075ED04 == 1 )
  {
    return 1;
  }
  if ( dword_18075ED04 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_18062CCB0, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18075ED04 = 2 - (Present != 0);
  return result;
}
