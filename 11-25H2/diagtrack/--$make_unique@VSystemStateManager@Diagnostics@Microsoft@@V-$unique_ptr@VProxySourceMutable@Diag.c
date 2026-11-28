/*
 * XREFs of ??$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VSystemStateManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1801E9D24
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F0A60 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F1554 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801F4798 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801F5054 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801FE72C (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIProxySource@Diagnostics@Micros.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::SystemStateManager,std::unique_ptr<Microsoft::Diagnostics::ProxySourceMutable>,0>(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::Diagnostics::SystemStateManager *v4; // rax
  _QWORD *v5; // r8
  _QWORD *v7; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::Diagnostics::SystemStateManager *v8; // [rsp+50h] [rbp+18h]

  v7 = a1;
  v4 = (Microsoft::Diagnostics::SystemStateManager *)operator new(0x3A8uLL);
  v8 = v4;
  v5 = (_QWORD *)*a2;
  *a2 = 0LL;
  v7 = v5;
  *a1 = Microsoft::Diagnostics::SystemStateManager::SystemStateManager(v4, &v7);
  return a1;
}
