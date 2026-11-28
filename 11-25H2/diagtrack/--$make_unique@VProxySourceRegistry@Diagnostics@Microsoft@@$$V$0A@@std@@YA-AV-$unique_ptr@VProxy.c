/*
 * XREFs of ??$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VProxySourceRegistry@Diagnostics@Microsoft@@U?$default_delete@VProxySourceRegistry@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E9954
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F0A60 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F1554 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E8588 (--0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ProxySourceRegistry **__fastcall std::make_unique<Microsoft::Diagnostics::ProxySourceRegistry,,0>(
        Microsoft::Diagnostics::ProxySourceRegistry **a1)
{
  Microsoft::Diagnostics::ProxySourceRegistry *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::ProxySourceRegistry *)operator new(0x218uLL);
  *a1 = Microsoft::Diagnostics::ProxySourceRegistry::ProxySourceRegistry(v3);
  return a1;
}
