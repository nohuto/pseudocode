/*
 * XREFs of ??0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E9118
 * Callers:
 *     ??$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VProxySourceRegistry@Diagnostics@Microsoft@@U?$default_delete@VProxySourceRegistry@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801EA4E4 (--$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VProxy.c)
 * Callees:
 *     ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x18021502C (-CreateRegistryConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::ProxySourceRegistry *__fastcall Microsoft::Diagnostics::ProxySourceRegistry::ProxySourceRegistry(
        Microsoft::Diagnostics::ProxySourceRegistry *this)
{
  const WCHAR *v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h]
  __int128 v5; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::ProxySourceRegistry::`vftable';
  v3 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
  v4 = 50LL;
  v5 = *(_OWORD *)&off_18039B520;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
    (char *)this + 8,
    &qword_1804727D8,
    &v3,
    &v5);
  v3 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
  v4 = 50LL;
  v5 = *(_OWORD *)&off_18039B510;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
    (char *)this + 272,
    &qword_1804727D8,
    &v3,
    &v5);
  return this;
}
