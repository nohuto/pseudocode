/*
 * XREFs of IsGetSysColorPresent
 * Callers:
 *     ?LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@MEAAXXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsGetSysColorPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1804CE888 == 1 )
  {
    return 1;
  }
  if ( dword_1804CE888 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1803D6F30, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1804CE888 = 2 - (Present != 0);
  return result;
}
