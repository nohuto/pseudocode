/*
 * XREFs of IsGetColorFromPreferencePresent @ 0x180117944
 * Callers:
 *     ?LoadTransparentColor@CSplashScreenConfiguration@SplashScreen@@MEAA_NXZ @ 0x180395A60 (-LoadTransparentColor@CSplashScreenConfiguration@SplashScreen@@MEAA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18011A557 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetColorFromPreferencePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1804CE678 == 1 )
    return 1;
  if ( dword_1804CE678 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_1804CE678 = 2 - (v1 != 0);
  return result;
}
