/*
 * XREFs of ?LoadTransparentColor@CSplashScreenConfiguration@SplashScreen@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IsGetColorFromPreferencePresent
 */

char __fastcall SplashScreen::CSplashScreenConfiguration::LoadTransparentColor(
        SplashScreen::CSplashScreenConfiguration *this)
{
  char v2; // bl
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]

  v2 = 0;
  if ( IsGetColorFromPreferencePresent() )
  {
    if ( IsGetColorFromPreferencePresent() )
    {
      v4 = 0LL;
      v5 = 0;
      if ( (int)GetUserColorPreference((__int64)&v4, 0LL) >= 0 )
      {
        v2 = 1;
        *((_DWORD *)this + 20) = GetColorFromPreference((__int64)&v4, 4LL, 0LL, 1LL) | 0xFF000000;
      }
    }
  }
  return v2;
}
