/*
 * XREFs of ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1804BF60C
 * Callers:
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x1804C30E8 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18012D594 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_OPERATION@@@Z @ 0x1804BF578 (-IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_.c)
 */

bool __fastcall Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(
        Windows::Internal::DeviceCapabilitiesW *a1,
        float a2)
{
  int v2; // ebx
  int i; // eax
  const wchar_t *v4; // r8
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  for ( i = 0; !i; i = 1 )
  {
    if ( !`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::c_rgCapabilityToInchMap )
    {
      v6 = 0;
      v4 = L"SmallScreenEnhancements";
      if ( L"SmallScreenEnhancements"
        && !`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist
        && SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities",
             L"SmallScreenEnhancements",
             &v6) >= 0
        && v6 )
      {
        LOBYTE(v2) = (float)((float)(int)v6 / 1000.0) <= 11.01;
        v2 = (v2 ^ 1) + 1;
      }
      else
      {
        `Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist = 1;
        v2 = 2
           - (Windows::Internal::DeviceCapabilitiesW::IsScreenPresentMatchingSizeCondition(
                a1,
                a2,
                (enum tagCONDITION_OPERATION)v4) != 0);
      }
      return v2 == 1;
    }
  }
  return v2 == 1;
}
