/*
 * XREFs of ?IsBatteryCapable@Personalization@SystemSettings@@YA_NXZ @ 0x180120E98
 * Callers:
 *     ?get_IsApplicable@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18012A010 (-get_IsApplicable@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004FC04 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

char __fastcall SystemSettings::Personalization::IsBatteryCapable(SystemSettings::Personalization *this)
{
  char v1; // bl
  unsigned int v3[4]; // [rsp+20h] [rbp-78h] BYREF
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+30h] [rbp-68h] BYREF

  v1 = 0;
  memset_0(&spc, 0, sizeof(spc));
  v3[0] = 0;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\explorer\\ControlPanel\\NameSpace\\{025A5937-A6BE-"
                         "4686-A844-36FE4BEC8B6D}\\HardwareOverride",
         (const WCHAR *)L"BatteryEnabled",
         v3) >= 0 )
    return v3[0] != 0;
  if ( GetPwrCapabilities(&spc) && (spc.SystemBatteriesPresent || spc.UpsPresent) )
    return 1;
  return v1;
}
