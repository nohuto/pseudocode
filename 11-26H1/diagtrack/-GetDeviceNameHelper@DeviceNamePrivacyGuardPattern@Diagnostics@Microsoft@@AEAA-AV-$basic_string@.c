/*
 * XREFs of ?GetDeviceNameHelper@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180105778
 * Callers:
 *     ?ConstructDeviceNameRegExString@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801054CC (-ConstructDeviceNameRegExString@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180046EB8 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetComputerNameW@SystemStateManager@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180104DD8 (-GetComputerNameW@SystemStateManager@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::GetDeviceNameHelper(__int64 a1, __int64 a2)
{
  __int64 *v3; // rcx
  _QWORD v5[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v6[4]; // [rsp+40h] [rbp-38h] BYREF

  v5[0] = a2;
  Microsoft::Diagnostics::SystemStateManager::GetComputerNameW(v6);
  v3 = v6;
  if ( v6[3] > 7uLL )
    v3 = (__int64 *)v6[0];
  v5[0] = v3;
  v5[1] = v6[2];
  Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(a2, (__int64)v5);
  std::wstring::_Tidy_deallocate((__int64)v6);
  return a2;
}
