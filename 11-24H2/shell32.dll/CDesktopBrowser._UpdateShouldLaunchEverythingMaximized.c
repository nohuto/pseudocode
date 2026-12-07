/*
 * XREFs of ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ
 * Callers:
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 * Callees:
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z
 *     __security_check_cookie
 */

void __fastcall CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized(HWND *this, float a2)
{
  __int64 v3; // rbx
  Windows::Internal::DeviceCapabilitiesW *v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 1LL;
  if ( GetSystemMetrics(80) != 1
    || (LODWORD(v5) = 0, (int)RtlQueryResourcePolicy(0LL, 0LL, (__int64)&v5, 4LL, v5) < 0)
    || (int)v5 > 10
    || !Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(v4, a2) )
  {
    v3 = 2LL;
  }
  SetPropW(this[18], (LPCWSTR)0x464, (HANDLE)v3);
}
