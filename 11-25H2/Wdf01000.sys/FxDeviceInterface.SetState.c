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
  bool v2; // zf

  v2 = this->m_SymbolicLinkName.Buffer == 0LL;
  this->m_State = State;
  if ( !v2 )
  {
    IoSetDeviceInterfaceState(&this->m_SymbolicLinkName, State);
  }
}
