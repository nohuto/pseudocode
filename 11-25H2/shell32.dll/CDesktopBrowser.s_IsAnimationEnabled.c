/*
 * XREFs of ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ
 * Callers:
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?IsHighContrast@@YAHXZ
 *     __security_check_cookie
 */

bool CDesktopBrowser::s_IsAnimationEnabled(void)
{
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  pvParam = 0;
  if ( !(unsigned int)IsHighContrast() )
  {
    SystemParametersInfoW(0x1042u, 0, &pvParam, 0);
  }
  return pvParam != 0;
}
