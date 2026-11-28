/*
 * XREFs of ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x1800C6484
 * Callers:
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x1800C62B0 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 *     ?Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x1803484D0 (-Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

char __fastcall CallerIdentity::IsShellExperienceAppId(LPCWCH lpString2, const unsigned __int16 *a2)
{
  char result; // al
  __int64 i; // rbx
  LPCWCH lpString1[10]; // [rsp+30h] [rbp-68h]

  lpString1[0] = L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App";
  lpString1[1] = (LPCWCH)L"Microsoft.Windows.StartMenuExperienceHost_cw5n1h2txyewy!App";
  lpString1[2] = (LPCWCH)L"Microsoft.Windows.StartMenuExperienceHost_cw5n1h2txyewy!FullTrustApp";
  lpString1[3] = (LPCWCH)L"5b04b775-356b-4aa0-aaf8-6491ffea5602_6f5w9sgpe6vgt!WP";
  lpString1[4] = (LPCWCH)L"StartAppVS_xbqbv2ksdy6ng!App";
  lpString1[5] = (LPCWCH)L"Microsoft.Windows.Cortana_cw5n1h2txyewy!ppleae38af2e007f4358a809ac99a64a67c1";
  lpString1[6] = (LPCWCH)L"Microsoft.Cortana_8wekyb3d8bbwe!ppleae38af2e007f4358a809ac99a64a67c1";
  lpString1[7] = (LPCWCH)L"MicrosoftWindows.Client.CBS_cw5n1h2txyewy!CortanaUIFullTrustApp";
  lpString1[8] = (LPCWCH)L"MicrosoftWindows.Search_cw5n1h2txyewy!CortanaUIFullTrustApp";
  lpString1[9] = (LPCWCH)L"HoloShell_cw5n1h2txyewy!HoloShell";
  result = 0;
  for ( i = 0LL; (unsigned int)i < 0xA; i = (unsigned int)(i + 1) )
  {
    if ( CompareStringOrdinal(lpString1[i], -1, lpString2, -1, 1) == 2 )
      return 1;
    result = 0;
  }
  return result;
}
