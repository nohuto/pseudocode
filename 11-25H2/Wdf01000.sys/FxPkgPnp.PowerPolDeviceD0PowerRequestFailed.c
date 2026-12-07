/*
 * XREFs of ?PowerPolDeviceD0PowerRequestFailed@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PnpProcessEvent@FxPkgPnp@@QEAAXW4FxPnpEvent@@E@Z
 *     ?SetInternalFailure@FxPkgPnp@@IEAAXXZ
 */

__int64 __fastcall FxPkgPnp::PowerPolDeviceD0PowerRequestFailed(FxPkgPnp *This)
{
  unsigned __int8 v2; // r8

  FxPkgPnp::SetInternalFailure(This);
  if ( !This->m_ReleaseHardwareAfterDescendantsOnFailure )
  {
    FxPkgPnp::PnpProcessEvent(This, PnpEventPowerUpFailed, v2);
  }
  return 1390LL;
}
