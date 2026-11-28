/*
 * XREFs of ?IsGenericDeviceName@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801056A8
 * Callers:
 *     ?ConstructDeviceNameRegExString@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801054CC (-ConstructDeviceNameRegExString@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

char __fastcall Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::IsGenericDeviceName(__int64 a1, __int128 *a2)
{
  char v2; // bl
  __int128 v5; // [rsp+20h] [rbp-20h] BYREF
  __int128 v6; // [rsp+30h] [rbp-10h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)a2 + 1) )
    return 1;
  v5 = *(_OWORD *)&Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::k_Microsoft;
  v6 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v6, &v5) )
    return 1;
  v6 = *(_OWORD *)&Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::k_Windows;
  v5 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v5, &v6) )
    return 1;
  v6 = *(_OWORD *)&Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::k_Xbox;
  v5 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v5, &v6) )
    return 1;
  v6 = *(_OWORD *)&Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::k_XboxOne;
  v5 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v5, &v6) )
    return 1;
  return v2;
}
