/*
 * XREFs of ?_PnpSurpriseRemoval@FxPkgPdo@@CAJPEAVFxPkgPnp@@PEAVFxIrp@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DeviceSurpriseRemoved@FxDeviceDescriptionEntry@@QEAAXXZ
 *     ?PnpSurpriseRemoval@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 *     Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall FxPkgPdo::_PnpSurpriseRemoval(FxPkgPnp *This, FxIrp *Irp, __int64 a3, unsigned __int64 a4)
{
  int IsEnabledDeviceUsageNoInline; // eax
  _FX_DRIVER_GLOBALS *m_Globals; // rcx

  IsEnabledDeviceUsageNoInline = Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline(
                                   (__int64)This,
                                   (__int64)Irp,
                                   a3,
                                   a4);
  m_Globals = This[1].m_Globals;
  if ( !IsEnabledDeviceUsageNoInline || m_Globals )
  {
    FxDeviceDescriptionEntry::DeviceSurpriseRemoved((FxDeviceDescriptionEntry *)m_Globals);
  }
  return FxPkgPnp::PnpSurpriseRemoval(This, Irp);
}
