/*
 * XREFs of IsWPDeveloperAppAllowedPresent
 * Callers:
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsWPDeveloperAppAllowedPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180944720 == 1 )
  {
    return 1;
  }
  if ( dword_180944720 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_180792D08, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_180944720 = 2 - (Present != 0);
  return result;
}
