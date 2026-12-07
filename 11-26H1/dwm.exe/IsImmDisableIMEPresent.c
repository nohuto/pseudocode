/*
 * XREFs of IsImmDisableIMEPresent
 * Callers:
 *     wWinMain
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsImmDisableIMEPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400184E0 == 1 )
  {
    return 1;
  }
  if ( dword_1400184E0 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1400111B8, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1400184E0 = 2 - (Present != 0);
  return result;
}
