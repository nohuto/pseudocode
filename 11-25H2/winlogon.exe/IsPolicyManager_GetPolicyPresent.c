/*
 * XREFs of IsPolicyManager_GetPolicyPresent
 * Callers:
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsPolicyManager_GetPolicyPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E34A4 == 1 )
  {
    return 1;
  }
  if ( dword_1400E34A4 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1400B2690, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1400E34A4 = 2 - (Present != 0);
  return result;
}
