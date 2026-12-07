/*
 * XREFs of ?SetState@FxDeviceInterface@@QEAAXE@Z
 * Callers:
 *     ?PnpCleanupForRemove@FxPkgPnp@@AEAAXE@Z
 *     ?PnpEnableInterfacesAndRegisterWmi@FxPkgPnp@@IEAAJXZ
 *     WdfDeviceSetDeviceInterfaceStateWorker
 * Callees:
 *     <none>
 */

void __fastcall FxDeviceInterface::SetState(FxDeviceInterface *this, unsigned __int8 State)
{
  _UNICODE_STRING *p_m_SymbolicLinkName; // rcx

  this->m_State = State;
  p_m_SymbolicLinkName = &this->m_SymbolicLinkName;
  if ( p_m_SymbolicLinkName->Buffer )
  {
    IoSetDeviceInterfaceState(p_m_SymbolicLinkName, State);
  }
}
