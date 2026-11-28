/*
 * XREFs of ?SetSessionForwarderState@SevilleTenant@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0@Z @ 0x180305144
 * Callers:
 *     ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@@Z @ 0x1801ABB6C (-SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwar.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1801116A0 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::SevilleTenant::SetSessionForwarderState(__int64 a1)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  RTL_SRWLOCK *v3; // rcx

  v2 = (struct _Mtx_internal_imp_t *)(a1 + 712);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 712));
  v3 = *(RTL_SRWLOCK **)(a1 + 792);
  if ( v3 )
    Microsoft::Diagnostics::ETWConsumer::SetSessionForwarderState(v3);
  return _Mtx_unlock(v2);
}
