/*
 * XREFs of ??1ProxySourceRegistry@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E9224
 * Callers:
 *     ??_GProxySourceRegistry@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E92E0 (--_GProxySourceRegistry@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18018CE28 (--1-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 */

void __fastcall Microsoft::Diagnostics::ProxySourceRegistry::~ProxySourceRegistry(
        Microsoft::Diagnostics::ProxySourceRegistry *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9

  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(
    (Microsoft::Diagnostics::ProxySourceRegistry *)((char *)this + 272),
    a2,
    a3,
    a4);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(
    (Microsoft::Diagnostics::ProxySourceRegistry *)((char *)this + 8),
    v5,
    v6,
    v7);
  *(_QWORD *)this = &Microsoft::Diagnostics::IProxySource::`vftable';
}
