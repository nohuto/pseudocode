/*
 * XREFs of ?PnpEventSurpriseRemovePendingOverload@FxPkgPdo@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DeviceSurpriseRemoved@FxDeviceDescriptionEntry@@QEAAXXZ
 *     ?PnpEventSurpriseRemovePendingOverload@FxPkgPnp@@MEAAXXZ
 */

void __fastcall FxPkgPdo::PnpEventSurpriseRemovePendingOverload(FxPkgPdo *this)
{
  FxDeviceDescriptionEntry *m_Description; // rcx

  m_Description = this->m_Description;
  if ( m_Description )
  {
    FxDeviceDescriptionEntry::DeviceSurpriseRemoved(m_Description);
  }
  FxPkgPnp::PnpEventSurpriseRemovePendingOverload(this);
}
