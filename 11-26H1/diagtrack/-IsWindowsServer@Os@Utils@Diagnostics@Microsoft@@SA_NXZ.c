/*
 * XREFs of ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180163CF4
 * Callers:
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800218D8 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800B2730 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180163D7C (-GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool Microsoft::Diagnostics::Utils::Os::IsWindowsServer(void)
{
  bool v0; // bl
  __int64 v2; // rax
  const wchar_t *v3; // r8
  const wchar_t *v4; // rcx
  _QWORD v5[4]; // [rsp+20h] [rbp-38h] BYREF

  std::wstring::wstring(v5);
  v0 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Os::GetDeviceClass(v5) >= 0 )
  {
    v2 = std::_WChar_traits<wchar_t>::length((__int64)L"Windows.Server");
    v4 = (const wchar_t *)v5;
    if ( v5[3] > 7uLL )
      v4 = (const wchar_t *)v5[0];
    v0 = std::_Traits_equal<std::char_traits<wchar_t>>(v4, v5[2], v3, v2);
  }
  std::wstring::_Tidy_deallocate((__int64)v5);
  return v0;
}
