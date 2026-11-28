/*
 * XREFs of ??0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F29C4
 * Callers:
 *     ??$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VProxySourceRegistry@Diagnostics@Microsoft@@U?$default_delete@VProxySourceRegistry@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801F298C (--$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VProxy.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x18025E22C (-CreateRegistryConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::ProxySourceRegistry *__fastcall Microsoft::Diagnostics::ProxySourceRegistry::ProxySourceRegistry(
        Microsoft::Diagnostics::ProxySourceRegistry *this)
{
  const WCHAR *v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h]
  __int128 v5; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::ProxySourceRegistry::`vftable';
  v5 = *(_OWORD *)&off_1803A9D50;
  v3 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
  v4 = std::_WChar_traits<wchar_t>::length((__int64)L"Software\\Policies\\Microsoft\\Windows\\DataCollection");
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
    (char *)this + 8,
    &qword_1804877E8,
    &v3,
    &v5);
  v5 = *(_OWORD *)&off_1803A9D40;
  v3 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
  v4 = std::_WChar_traits<wchar_t>::length((__int64)L"Software\\Policies\\Microsoft\\Windows\\DataCollection");
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
    (char *)this + 320,
    &qword_1804877E8,
    &v3,
    &v5);
  return this;
}
