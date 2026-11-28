/*
 * XREFs of ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x1804CEAD4
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1801E77EC (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x1804CDD98 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1804CAF8C (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 */

void __fastcall CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized(HWND *this, float a2)
{
  __int64 v3; // rbx
  Windows::Internal::DeviceCapabilitiesW *v4; // rcx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 1LL;
  if ( GetSystemMetrics(80) != 1
    || (v5 = 0, (int)RtlQueryResourcePolicy(0LL, 0LL, &v5, 4LL) < 0)
    || v5 > 10
    || !Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(v4, a2) )
  {
    v3 = 2LL;
  }
  SetPropW(this[18], (LPCWSTR)0x464, (HANDLE)v3);
}
