/*
 * XREFs of IsGetColorFromPreferencePresent
 * Callers:
 *     ?LoadTransparentColor@CSplashScreenConfiguration@SplashScreen@@MEAA_NXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsGetColorFromPreferencePresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1804CD678 == 1 )
  {
    return 1;
  }
  if ( dword_1804CD678 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1803D6E90, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1804CD678 = 2 - (Present != 0);
  return result;
}
