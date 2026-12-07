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

  if ( dword_140018910 == 1 )
  {
    return 1;
  }
  if ( dword_140018910 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1400111C8, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_140018910 = 2 - (Present != 0);
  return result;
}
