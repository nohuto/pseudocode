/*
 * XREFs of IsPolicyManager_GetPolicyIntPresent
 * Callers:
 *     ?IsPeopleBarDisabled@PeopleBarPolicy@@YA_NXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsPolicyManager_GetPolicyIntPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803A0790 == 1 )
  {
    return 1;
  }
  if ( dword_1803A0790 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&Namespace, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1803A0790 = 2 - (Present != 0);
  return result;
}
