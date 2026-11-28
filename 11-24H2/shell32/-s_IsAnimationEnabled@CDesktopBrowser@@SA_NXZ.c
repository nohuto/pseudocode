/*
 * XREFs of ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ @ 0x1804C3888
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804C2204 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x1800A5178 (-IsHighContrast@@YAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

bool CDesktopBrowser::s_IsAnimationEnabled(void)
{
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  pvParam = 0;
  if ( !(unsigned int)IsHighContrast() )
    SystemParametersInfoW(0x1042u, 0, &pvParam, 0);
  return pvParam != 0;
}
