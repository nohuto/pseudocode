/*
 * XREFs of ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x18035A490
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AB468 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x18035A650 (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x18035A708 (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 */

__int64 __fastcall TabletModeController::GetShellModePreference(
        TabletModeController *this,
        enum SHELLMODE_PREFERENCE *a2)
{
  int v2; // ebx
  unsigned int i; // edi
  HKEY v6[2]; // [rsp+20h] [rbp-18h]
  unsigned int v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  *(__m128i *)v6 = _mm_load_si128((const __m128i *)&_xmm_ffffffff80000002ffffffff80000001);
  for ( i = 0; i < 2; ++i )
  {
    v7 = 0;
    if ( SHRegGetDWORD(
           v6[i],
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
           (const WCHAR *)L"SignInMode",
           &v7) >= 0
      && v7 <= 2 )
    {
      *(_DWORD *)a2 = v7;
      return 0LL;
    }
  }
  if ( i == 2 )
  {
    if ( !(unsigned __int8)Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(0LL)
      || !(unsigned __int8)Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(1LL) )
    {
      v2 = 2;
    }
    *(_DWORD *)a2 = v2;
  }
  return 0LL;
}
